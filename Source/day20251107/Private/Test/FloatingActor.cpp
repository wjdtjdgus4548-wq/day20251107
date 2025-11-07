// Fill out your copyright notice in the Description page of Project Settings.


#include "Test/FloatingActor.h"

// Sets default values
AFloatingActor::AFloatingActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	USceneComponent* root = CreateDefaultSubobject<USceneComponent>(TEXT("root"));
	SetRootComponent(root);

	BodyMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("BodyMesh"));
	BodyMesh->SetupAttachment(root);


}

// Called when the game starts or when spawned
void AFloatingActor::BeginPlay()
{
	Super::BeginPlay();
	
	//BodyMesh->SetRelativeLocation(FVector(0, 0, 100));
}

// Called every frame
void AFloatingActor::Tick(float DeltaTime)
{

	Super::Tick(DeltaTime);
	
	BodyMesh->AddRelativeLocation( DeltaTime * Speed * FVector :: UpVector);
	a = a + DeltaTime;
	if (a >= MoveHeight)
	{
		
		Speed = Speed * -1; 
		a = 0.0f;
		
	}
	AddActorLocalRotation(FRotator(0.0f, DeltaTime * SpinSpeed, 0.0f));
	
}//주석기머띠

