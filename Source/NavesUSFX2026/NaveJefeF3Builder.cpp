// Fill out your copyright notice in the Description page of Project Settings.


#include "NaveJefeF3Builder.h"
#include "NaveJefe.h"
#include "Engine/World.h"
#include "UObject/ConstructorHelpers.h"
// Sets default values
ANaveJefeF3Builder::ANaveJefeF3Builder()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	NJefe = nullptr;
}

// Called when the game starts or when spawned
void ANaveJefeF3Builder::BeginPlay()
{
	Super::BeginPlay();
	//NJefe = GetWorld()->SpawnActor<ANaveJefe>(); // Spawn de la nave jefe en el mundo
}

// Called every frame
void ANaveJefeF3Builder::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}
void ANaveJefeF3Builder::ConstruirMovimiento()
{
	if (NJefe)
	{
		NJefe->Velocidad = 500.f;
		NJefe->TipoMovimiento = ETipoMovimiento::Teletransporte;


		// Cambiar la malla de la nave jefe
		UStaticMesh* Mesh =LoadObject<UStaticMesh>(nullptr,TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cone.Shape_Cone'"));
		if (Mesh)
		{
			NJefe->CambiarMalla(Mesh);
		}
	}
}
void ANaveJefeF3Builder::ConstruirAtaqueEspecial()
{
	if (NJefe)
	{
		NJefe->bAtaqueEspecial = true;
	}
}
void ANaveJefeF3Builder::ConstruirVida()
{
	if (NJefe)
	{
		NJefe->Vida = 5000;
	}

}
void ANaveJefeF3Builder::ConstruirArma()
{
	if (NJefe)
	{
		NJefe->TipoArma = "Cañon Plasma";
		NJefe->Danio = 100.f;
	}
}
void ANaveJefeF3Builder::SetNaveJefe(ANaveJefe* NuevaNaveJefe)
{
	NJefe = NuevaNaveJefe;
}
ANaveJefe* ANaveJefeF3Builder::ObtenerNaveJefe()
{
	return NJefe;
}

