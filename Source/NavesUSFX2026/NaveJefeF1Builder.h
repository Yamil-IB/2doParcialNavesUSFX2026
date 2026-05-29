// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "INaveJefeBuilder.h"
#include "NaveJefeF1Builder.generated.h"
class ANaveJefe;
UCLASS()
class NAVESUSFX2026_API ANaveJefeF1Builder : public AActor, public IINaveJefeBuilder
{
	GENERATED_BODY()
	
	
public:	
	// Sets default values for this actor's properties
	ANaveJefeF1Builder();

	virtual void ConstruirArma() override;
	virtual void ConstruirMovimiento() override;
	virtual void ConstruirAtaqueEspecial() override;
	virtual void ConstruirVida() override;

	virtual void SetNaveJefe(ANaveJefe* NuevaNaveJefe) override;
	virtual ANaveJefe* ObtenerNaveJefe() override;

private:
	ANaveJefe* NJefe;


protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
