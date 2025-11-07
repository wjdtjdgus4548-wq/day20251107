// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "FloatingActor.generated.h"

UCLASS()
class DAY20251107_API AFloatingActor : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AFloatingActor();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	

	virtual void Tick(float DeltaTime) override;

public:
	// Called every frame
	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	float Speed = 100.0f;
	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	float a = 0.0f;
	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	float SpinSpeed = 20.0f;
	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	float MoveHeight = 3.0f;

protected:
		UPROPERTY(VisibleAnywhere)
		TObjectPtr<UStaticMeshComponent> BodyMesh = nullptr;


};
