// Fill out your copyright notice in the Description page of Project Settings.


#include "NaveJefe.h"
#include "Kismet/GameplayStatics.h"
#include "UObject/ConstructorHelpers.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/Engine.h"
// Sets default values
ANaveJefe::ANaveJefe()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	MallaNaveJefe = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaNaveJefe"));
	RootComponent = MallaNaveJefe;
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cylinder.Shape_Cylinder'"));
	if (MeshAsset.Succeeded())
	{
		MallaNaveJefe->SetStaticMesh(MeshAsset.Object);
	}

	Velocidad = 300.f;
	Vida = 1000;
	FaseActual = 1;
	FrecuenciaFlotacion = 2.f;
	AmplitudFlotacion = 80.f;
	TiempoTeleport = 0.f;
	TipoMovimiento = ETipoMovimiento::Persecucion;

	// LIMITES
	LimiteXMin = -2000.f;
	LimiteXMax = 2000.f;

	LimiteYMin = -2000.f;
	LimiteYMax = 2000.f;

	LimiteZMin = 100.f;
	LimiteZMax = 1000.f;
}

// Called when the game starts or when spawned
void ANaveJefe::BeginPlay()
{
	Super::BeginPlay();

	PosicionInicial = GetActorLocation();
	
}

// Called every frame
void ANaveJefe::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	// Cambiar el movimiento del jefe cada cierto tiempo
    Tiempo += DeltaTime;
    switch (TipoMovimiento)
    {
    case ETipoMovimiento::Persecucion:
        MovimientoPersecucion(DeltaTime);
        break;

    case ETipoMovimiento::Senoidal:
        MovimientoSenoidal(DeltaTime);
        break;

    case ETipoMovimiento::Teletransporte:
        if (Tiempo >= 5.f)
        {
            MovimientoTeletransporte(DeltaTime);
            Tiempo = 0.f;
        }
        break;
    }
    
    LimitarMovimiento();

	// MOSTRAR VIDA Y FASE
    
    if (GEngine)
    {
        FString Texto =FString::Printf(TEXT("Vida: %d | Fase: %d"),Vida,FaseActual);

        GEngine->AddOnScreenDebugMessage(
            1,
            0.f,
            FColor::Red,
            Texto);
    } 

}

// Movimiento de persecucion
void ANaveJefe::MovimientoPersecucion(float DeltaTime)
{
	AActor* Jugador = UGameplayStatics::GetPlayerPawn(GetWorld(), 0);

	if (!Jugador) return;

	FVector PosJugador = Jugador->GetActorLocation();

	FVector PosJefe = GetActorLocation();

	float Distancia = FVector::Dist(PosJugador, PosJefe);

	float DistanciaMinima = 300.f;

	if (Distancia > DistanciaMinima)
	{
		FVector Direccion = (PosJugador - PosJefe).GetSafeNormal();
		PosJefe += Direccion * Velocidad * DeltaTime;
		SetActorLocation(PosJefe);
	}
}


void ANaveJefe::MovimientoSenoidal(float DeltaTime)
{
    AActor* Jugador =
        UGameplayStatics::GetPlayerPawn(GetWorld(), 0);

    if (!Jugador) return;

    FVector PosJugador = Jugador->GetActorLocation();

    FVector PosJefe = GetActorLocation();

    float Distancia = FVector::Dist(PosJugador, PosJefe);

    float DistanciaMinima = 350.f;

    if (Distancia > DistanciaMinima)
    {
        FVector Direccion =
            (PosJugador - PosJefe).GetSafeNormal();

        PosJefe += Direccion * Velocidad * DeltaTime;
    }

    // SUBIR Y BAJAR
    PosJefe.Z =
        PosicionInicial.Z +
        FMath::Sin(
            GetWorld()->TimeSeconds *
            FrecuenciaFlotacion
        ) * AmplitudFlotacion;

    SetActorLocation(PosJefe);
}


void ANaveJefe::MovimientoTeletransporte(float DeltaTime)
{
    TiempoTeleport += DeltaTime;

    AActor* Jugador =
        UGameplayStatics::GetPlayerPawn(GetWorld(), 0);

    if (!Jugador) return;

    FVector PosJugador = Jugador->GetActorLocation();

    FVector PosJefe = GetActorLocation();

    // PERSEGUIR
    FVector Direccion =
        (PosJugador - PosJefe).GetSafeNormal();

    PosJefe += Direccion * Velocidad * DeltaTime;

    SetActorLocation(PosJefe);

    // TELETRANSPORTE CADA 2 SEGUNDOS
    if (TiempoTeleport >= 1.f)
    {
        float X =
            FMath::RandRange(
                LimiteXMin,
                LimiteXMax);

        float Y =
            FMath::RandRange(LimiteYMin, LimiteYMax);

        float Z =
            FMath::RandRange(
                LimiteZMin,
                LimiteZMax);

        SetActorLocation(FVector(X, Y, Z));

        TiempoTeleport = 0.f;
    }
}
void ANaveJefe::CambiarFase(int NuevaFase)
{
    FaseActual = NuevaFase;

    switch (NuevaFase)
    {
    case 1:

        Velocidad = 300.f;

        Vida = 1000;

        TipoMovimiento = ETipoMovimiento::Persecucion;

        break;

    case 2:

        Velocidad = 500.f;

        Vida = 2000;

        FrecuenciaFlotacion = 3.f;

        AmplitudFlotacion = 150.f;

        TipoMovimiento =
            ETipoMovimiento::Senoidal;

        break;

    case 3:

        Velocidad = 700.f;

        Vida = 4000;

        TipoMovimiento =
            ETipoMovimiento::Teletransporte;

        break;
    }

}
void ANaveJefe::CambiarMalla(UStaticMesh* NuevaMalla)
{
    if (NuevaMalla)
    {
        MallaNaveJefe->SetStaticMesh(NuevaMalla);
    }
}


void ANaveJefe::LimitarMovimiento()
{
    FVector Posicion = GetActorLocation();
    Posicion.X = FMath::Clamp(Posicion.X, LimiteXMin, LimiteXMax);
    Posicion.Y = FMath::Clamp(Posicion.Y, LimiteYMin, LimiteYMax);
    Posicion.Z = FMath::Clamp(Posicion.Z, LimiteZMin, LimiteZMax);
    SetActorLocation(Posicion);
}
