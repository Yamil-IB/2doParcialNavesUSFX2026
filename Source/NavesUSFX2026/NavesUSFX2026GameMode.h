// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "NavesUSFX2026GameMode.generated.h"

class ANaveJefe;
class ADirectorNaveJefe;

class ABonus;
class AGeneradorLaberinto;

UCLASS(MinimalAPI)
class ANavesUSFX2026GameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	ANavesUSFX2026GameMode();

protected:
	virtual void BeginPlay() override;

	AGeneradorLaberinto* GeneradorLaberintoInstancia;
	ABonus* BonusInstancia;


	// Patron Builder para el jefe final
private:
	ADirectorNaveJefe* Director;
	ANaveJefe* NaveJefe;
	int32 FaseActual;
	FTimerHandle TimerCambioFase;
	void CambiarFase();
public:
	virtual void Tick(float DeltaTime) override;
};




