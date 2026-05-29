// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "INaveJefeBuilder.generated.h"
// This class does not need to be modified.
class ANaveJefe;
UINTERFACE(MinimalAPI)
class UINaveJefeBuilder : public UInterface
{
	GENERATED_BODY()
};

/**
 * 
 */
class NAVESUSFX2026_API IINaveJefeBuilder
{
	GENERATED_BODY()

	// Add interface functions to this class. This is the class that will be inherited to implement this interface.

public:
	virtual void ConstruirArma() = 0;
    virtual void ConstruirMovimiento() = 0;
    virtual void ConstruirAtaqueEspecial() = 0;
    virtual void ConstruirVida() = 0;

	virtual void SetNaveJefe(ANaveJefe* NuevaNaveJefe) = 0;

    virtual ANaveJefe* ObtenerNaveJefe() = 0;

};
