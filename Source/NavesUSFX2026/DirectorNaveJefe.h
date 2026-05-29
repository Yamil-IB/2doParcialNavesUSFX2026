// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "DirectorNaveJefe.generated.h"
class IINaveJefeBuilder;
class ANaveJefe;
UCLASS()
class NAVESUSFX2026_API ADirectorNaveJefe : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ADirectorNaveJefe();
private:
	IINaveJefeBuilder* Builder;

public:

	void SetBuilder(IINaveJefeBuilder* NuevoBuilder);
	void ConstruirNaveJefe();

	ANaveJefe* ObtenerNaveJefe();


protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
