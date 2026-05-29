// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "NaveJefe.generated.h"
class UStaticMeshComponent;
UENUM()enum class ETipoMovimiento : uint8{Persecucion,Senoidal,Teletransporte};

UCLASS()
class NAVESUSFX2026_API ANaveJefe : public AActor
{
    GENERATED_BODY()

public:
    // Sets default values for this actor's properties
    ANaveJefe();

protected:
    // Called when the game starts or when spawned
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;


public:
    // Inicialización explícita de miembros
	UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* MallaNaveJefe;

    ETipoMovimiento TipoMovimiento = ETipoMovimiento::Persecucion;

	FVector PosicionInicial;
	float TiempoTeleport = 0.f;

    //limites de movimienro en mundo
    float LimiteXMin = -2000.f;
    float LimiteXMax = 2000.f;
    float LimiteYMin = -2000.f;
    float LimiteYMax = 2000.f;
    float LimiteZMin = 0.f;
    float LimiteZMax = 1000.f;

	

	

public:
    float Velocidad;
    float Tiempo;
	float Danio;
	int32 FaseActual;
	int32 Vida;
	FString TipoArma;
	bool bAtaqueEspecial = false;

    float FrecuenciaFlotacion;
	float AmplitudFlotacion;

    void CambiarMalla(UStaticMesh* NuevaMalla);

    void MovimientoPersecucion(float DeltaTime);
    void MovimientoSenoidal(float DeltaTime);
    void MovimientoTeletransporte(float DeltaTime);
    void CambiarFase(int NuevaFase);

    void LimitarMovimiento();

};
