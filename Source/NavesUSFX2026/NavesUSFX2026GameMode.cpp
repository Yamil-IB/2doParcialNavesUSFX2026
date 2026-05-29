// Copyright Epic Games, Inc. All Rights Reserved.

#include "NavesUSFX2026GameMode.h"
#include "NavesUSFX2026Pawn.h"
#include "GeneradorLaberinto.h"
#include "Engine/World.h"
#include "Bloque.h"
#include "Bonus.h" // Agrega esta línea al inicio del archivo para incluir la definición completa de ABonus
#include "EnemigoAnimal.h"

#include "DirectorNaveJefe.h"
#include "NaveJefeF1Builder.h"
#include "NaveJefeF2Builder.h"
#include "NaveJefeF3Builder.h"
#include "NaveJefe.h"
#include "TimerManager.h"


ANavesUSFX2026GameMode::ANavesUSFX2026GameMode()
{
	// set default pawn class to our character class
	DefaultPawnClass = ANavesUSFX2026Pawn::StaticClass();
    GeneradorLaberintoInstancia = CreateDefaultSubobject<AGeneradorLaberinto>(TEXT("GeneradorLaberinto"));
	FaseActual = 1;
    //GeneradorLaberintoClass = AGeneradorLaberinto::StaticClass();
}

void ANavesUSFX2026GameMode::BeginPlay()
{
	Super::BeginPlay();
	//                                               Patron Builder para el jefe final
    // Crear director
    Director = GetWorld()->SpawnActor<ADirectorNaveJefe>();
	FaseActual = 1;

    // Crear UN SOLO boss
    NaveJefe = GetWorld()->SpawnActor<ANaveJefe>(ANaveJefe::StaticClass(),FVector(500.f, 0.f, 300.f), FRotator::ZeroRotator);

    // ===== FASE 1 =====

    ANaveJefeF1Builder* BuilderF1 = GetWorld()->SpawnActor<ANaveJefeF1Builder>();

    BuilderF1->SetNaveJefe(NaveJefe);
    Director->SetBuilder(BuilderF1);
    Director->ConstruirNaveJefe();

    // Cambiar de fase cada 15 segundos
    GetWorldTimerManager().SetTimer(TimerCambioFase,this,&ANavesUSFX2026GameMode::CambiarFase,15.f,true

    );
	// --------------------------------------------------------------------------------------------------




    if (!GetWorld())
    {
        UE_LOG(LogTemp, Error, TEXT("GameMode: World no valido."));
        return;
    }

    /*
    if (!GeneradorLaberintoClass)
    {
        UE_LOG(LogTemp, Warning, TEXT("GameMode: LaberintoGeneradorClass no esta asignada."));
        return;
    }*/

    FVector PosicionSpawn = FVector::ZeroVector;
    FRotator RotacionSpawn = FRotator::ZeroRotator;

    /*FActorSpawnParameters SpawnParams;
    SpawnParams.Owner = this;
    SpawnParams.SpawnCollisionHandlingOverride =
        ESpawnActorCollisionHandlingMethod::AlwaysSpawn;*/

    GeneradorLaberintoInstancia = GetWorld()->SpawnActor<AGeneradorLaberinto>(
        AGeneradorLaberinto::StaticClass(),
        PosicionSpawn,
        RotacionSpawn);

    if (GeneradorLaberintoInstancia)
    {
        UE_LOG(LogTemp, Warning, TEXT("GameMode: ALaberintoGenerador creado correctamente."));
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("GameMode: No se pudo crear ALaberintoGenerador."));
    }
    //GeneradorLaberintoInstancia->CrearBloquesEnEscena();

    //GeneradorLaberintoInstancia->ClasificarBloquesPorSector();

    for(int i = 0; i < 30; i++)
    {
        ABonus* BonusActual = ABonus::GetInstancia(GetWorld());
        UE_LOG(LogTemp, Warning, TEXT("GameMode: Bloque %d en posicion (%f, %f, %f)"), i, BonusActual->GetActorLocation().X, BonusActual->GetActorLocation().Y, BonusActual->GetActorLocation().Z);
	}

	AEnemigoAnimal* EnemigoActual = GetWorld()->SpawnActor<AEnemigoAnimal>(
        AEnemigoAnimal::StaticClass(),
        FVector::ZeroVector,
        FRotator::ZeroRotator
    );

}

void ANavesUSFX2026GameMode::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}
void ANavesUSFX2026GameMode::CambiarFase()
{
    FaseActual++;
    switch (FaseActual)
    {
    case 2:
    {
		UE_LOG(LogTemp, Warning, TEXT("CAMBIO A FASE 2"));
        ANaveJefeF2Builder* BuilderF2 = GetWorld()->SpawnActor<ANaveJefeF2Builder>();
        BuilderF2->SetNaveJefe(NaveJefe);
        Director->SetBuilder(BuilderF2);
        Director->ConstruirNaveJefe();
        UE_LOG(LogTemp, Warning,TEXT("CAMBIO A FASE 2"));
        break;
    }

    case 3:
    {
		UE_LOG(LogTemp, Warning, TEXT("CAMBIO A FASE 3"));
        ANaveJefeF3Builder* BuilderF3 =GetWorld()->SpawnActor<ANaveJefeF3Builder>();
        BuilderF3->SetNaveJefe(NaveJefe);
        Director->SetBuilder(BuilderF3);
        Director->ConstruirNaveJefe();
        UE_LOG(LogTemp, Warning,TEXT("CAMBIO A FASE 3"));
        break;
    }

    default:
        UE_LOG(LogTemp, Warning,TEXT("FIN DE FASES"));
        // Detener cambios después de fase 3
        GetWorldTimerManager().ClearTimer(TimerCambioFase);
        break;
    }
}
