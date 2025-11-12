// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
//added
#include "Camera/CameraComponent.h"
#include "Components/ArrowComponent.h"
#include "Components/StaticMeshComponent.h"
#include "GameFramework/Controller.h"//contol
#include "Components/InputComponent.h"//input binds
#include "Components/CapsuleComponent.h"//hitbox
#include "Components/SplineComponent.h"
#include "CurrentPlayer.h"//yes
#include "Guard.h"//additinal shit
//ended
#include "HPawn.generated.h"


UCLASS()
class HEAVENSENT_API AHPawn : public APawn
{
	GENERATED_BODY()

public:
	AHPawn();
	//HPawn Camera
	UPROPERTY(EditAnywhere)
	UCameraComponent* Camera;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	UStaticMeshComponent* CameraMesh;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	UCapsuleComponent* Hitbox;
	//Delta Movment
	void MOVELR(float MovmentDelta);
	//Spawn Mechanic 
	UFUNCTION(BlueprintCallable)
	void Spawn();
	//Lock on mechanic 
	UFUNCTION(BlueprintCallable)
	void LockOn();
protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;	
	UPROPERTY(EditAnywhere, Category = "Character Settings")
	float MS=7.0f;
	APlayerController* InPlay;	
	//shit
	//void EndPlay(const EEndPlayReason::Type EndPlayReason)override;
public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

};
