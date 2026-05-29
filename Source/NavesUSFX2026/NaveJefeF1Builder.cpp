// Fill out your copyright notice in the Description page of Project Settings.


#include "NaveJefeF1Builder.h"
#include "NaveJefe.h"

// Sets default values
ANaveJefeF1Builder::ANaveJefeF1Builder()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;
	NJefe = nullptr;
}

// Called when the game starts or when spawned
void ANaveJefeF1Builder::BeginPlay()
{
	Super::BeginPlay();
	
	//NJefe = GetWorld()->SpawnActor<ANaveJefe>(); // Spawn de la nave jefe en el mundo
}

// Called every frame
void ANaveJefeF1Builder::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}


void ANaveJefeF1Builder::ConstruirMovimiento()
{
	if (NJefe) return;
	{
		NJefe->TipoMovimiento = ETipoMovimiento::Persecucion;
		NJefe->Velocidad = 100.f;

	}
}

void ANaveJefeF1Builder::ConstruirAtaqueEspecial()
{
	if(NJefe)
	{
		NJefe->bAtaqueEspecial = false;
	}
}

void ANaveJefeF1Builder::ConstruirVida()
{
	if (NJefe)
	{
		NJefe->Vida = 1000;
	}
}
void ANaveJefeF1Builder::ConstruirArma()
{
	if (NJefe)
	{
		NJefe->TipoArma = "Laser";
		NJefe->Danio = 10.f;
	}
}
void ANaveJefeF1Builder::SetNaveJefe(ANaveJefe* NuevaNaveJefe)
{
	NJefe = NuevaNaveJefe;
}
ANaveJefe* ANaveJefeF1Builder::ObtenerNaveJefe()
{
	return NJefe;
}
