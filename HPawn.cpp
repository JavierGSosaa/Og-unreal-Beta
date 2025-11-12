// Fill out your copyright notice in the Description page of Project Settings.


#include "HPawn.h"


// Sets default values
AHPawn::AHPawn()
{
	//this->AddComponent("Controller",true, InPlay);
	//HPawn Camera
	
	CameraMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("CameraMesh"));
	Camera = CreateDefaultSubobject<UCameraComponent>(TEXT("Camera"));
	//HitBox creation
	Hitbox = CreateDefaultSubobject<UCapsuleComponent>(TEXT("CapsuleComponent"));//set up
	Hitbox->SetupAttachment(CameraMesh); Hitbox->SetCapsuleRadius(40.f); Hitbox->SetCapsuleHalfHeight(50.f);
	Hitbox->SetRelativeLocationAndRotation(FVector(700.f, 0.0f, 0.0f), FRotator(1800.0f, -90.0f, 90.0f));
	Hitbox->SetRelativeScale3D(FVector(1.0f, 5.0f, 15.0f));
	//Camera Set up 
	Camera->FieldOfView = 120.f;
	Camera->SetupAttachment(CameraMesh);
	CameraMesh->SetWorldLocationAndRotation(FVector(-4060.0f, 840.0f, 50.f), FRotator(0.0f, -90.0f, 0.f), true, nullptr, ETeleportType::TeleportPhysics);
	Camera->SetRelativeLocation(FVector(-200.f, 0.0f, 100.f));//see if this is possible to change within c++ or BP};
 	// Set this pawn to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;
}


//Basic movment function 
void AHPawn::MOVELR(float MovmentDelta){
	FVector newLocation = GetActorLocation();
	newLocation.Y += MovmentDelta*MS;
	SetActorLocation(newLocation);
	//see if this is it 
};
//lock onto enemy 
void AHPawn::LockOn() {
	//bool islocked = false;
	//const FVector Start = GetActorLocation();//set the cords here 
	//const FRotator End = GetActorRotation();//set the cords here 
	///*UObject* line;
	//const FFrame** example;*/
	//Camera->SetRelativeRotation(End);
	////CollisionSphere->execK2_LineTraceComponent(line);
};
//Spawn this isnt fully complete yet or fully implemented,learn how to do it 
void AHPawn::Spawn() {
	TSubclassOf<AHPawn>PawntoSpawn;
	GetWorld()->SpawnActor<AHPawn>(PawntoSpawn,FVector(-4060.0f, 840.0f, 50.f), FRotator(0.0f, -90.0f, 0.f));

}

// Called when the game starts or when spawned
void AHPawn::BeginPlay()
{
	/*UWorld* World = GetWorld();
	if (World != nullptr) {*/
	Super::BeginPlay(); 
	{
		
	}
	
}


// Called every frame
void AHPawn::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void AHPawn::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
	
	check(PlayerInputComponent);
	//Spawn MC
	PlayerInputComponent->BindAction("Spawn", EInputEvent::IE_Pressed, this, &AHPawn::Spawn);
	//Lock On,case senstive apperntly 
	PlayerInputComponent->BindAction("LockOn", EInputEvent::IE_Pressed, this, &AHPawn::LockOn);
	//MOVE LEFT RIGHT 
	PlayerInputComponent->BindAxis(TEXT("MoveLR"), this, &AHPawn::MOVELR);
	
}

