// Fill out your copyright notice in the Description page of Project Settings.


#include "Test/Testactor.h"

// Sets default values
ATestactor::ATestactor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

}

// Called when the game starts or when spawned
void ATestactor::BeginPlay()
{
	Super::BeginPlay(); // Super는 부모 클래스, 부모클래스의 BeginPlay를 실행해라.

	UE_LOG(LogTemp, Log, TEXT("Hello Unreal. 한글도됨."));
	UE_LOG(LogTemp, Warning, TEXT("Hello Unreal. 경고로그."));
	UE_LOG(LogTemp, Error, TEXT("Hello Unreal. 에러로그."));
	
}

void ATestactor::Test_NormalFunction()
{
	UE_LOG(LogTemp, Log, TEXT("Test_NormalFunction 호출"));
}

void ATestactor::Test_UFunction()
{
	UE_LOG(LogTemp, Log, TEXT("Test_UFunction 호출"));
}

void ATestactor::Test_NativeEventFunction_Implementation()
{
	UE_LOG(LogTemp, Log, TEXT("Test_NativeEventFunction 호출"));
}




// Called every frame
void ATestactor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

