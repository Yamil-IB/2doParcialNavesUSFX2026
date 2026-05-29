// Fill out your copyright notice in the Description page of Project Settings.


#include "DirectorNaveJefe.h"
#include "INaveJefeBuilder.h"
#include "NaveJefe.h"

// Sets default values
ADirectorNaveJefe::ADirectorNaveJefe()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	Builder = nullptr;
	//NJefe = nullptr;

}

// Called when the game starts or when spawned
void ADirectorNaveJefe::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ADirectorNaveJefe::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}
void ADirectorNaveJefe::SetBuilder(IINaveJefeBuilder* NuevoBuilder)
{
	Builder = NuevoBuilder;
}
void ADirectorNaveJefe::ConstruirNaveJefe()
{
	if (!Builder) return;
	{
		Builder->ConstruirArma();
		Builder->ConstruirMovimiento();
		Builder->ConstruirAtaqueEspecial();
		Builder->ConstruirVida();
	}
}
ANaveJefe* ADirectorNaveJefe::ObtenerNaveJefe()
{
	if (!Builder) return nullptr;
	return Builder->ObtenerNaveJefe();
}