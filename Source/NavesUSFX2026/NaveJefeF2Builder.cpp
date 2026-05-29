// Fill out your copyright notice in the Description page of Project Settings.


#include "NaveJefeF2Builder.h"
#include "NaveJefe.h"
#include "Engine/World.h"
#include "UObject/ConstructorHelpers.h"
// Sets default values
ANaveJefeF2Builder::ANaveJefeF2Builder()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	NJefe = nullptr;
}

// Called when the game starts or when spawned
void ANaveJefeF2Builder::BeginPlay()
{
	Super::BeginPlay();

	//NJefe = GetWorld()->SpawnActor<ANaveJefe>(); // Spawn de la nave jefe en el mundo
}

// Called every frame
void ANaveJefeF2Builder::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}
void ANaveJefeF2Builder::ConstruirMovimiento()
{
	if (NJefe)
	{
		NJefe->Velocidad = 300.f;
		NJefe->TipoMovimiento = ETipoMovimiento::Senoidal;

		// Cambiar la malla de la nave jefe

		UStaticMesh* Mesh =LoadObject<UStaticMesh>(nullptr,TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_WideCapsule.Shape_WideCapsule'"));
		if (Mesh)
		{
			NJefe->CambiarMalla(Mesh);
		}
	}
}
void ANaveJefeF2Builder::ConstruirAtaqueEspecial()
{
	if (NJefe)
	{
		NJefe->bAtaqueEspecial = true;
	}

}
void ANaveJefeF2Builder::ConstruirVida()
{
	if (NJefe)
	{
		NJefe->Vida = 2500;
	}

}
void ANaveJefeF2Builder::ConstruirArma()
{
	if (NJefe)
	{
		NJefe->TipoArma = "Misiles";

		NJefe->Danio = 40.f;
	}
}
void ANaveJefeF2Builder::SetNaveJefe(ANaveJefe* NuevaNaveJefe)
{
	NJefe = NuevaNaveJefe;
}
ANaveJefe* ANaveJefeF2Builder::ObtenerNaveJefe()
{
	return NJefe;
}
