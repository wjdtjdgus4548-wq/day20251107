// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"

//generated.h 는 모든 헤더중 마지막에 있어야 한다.
#include "Testactor.generated.h"

// UCLASS()
//	- c++클래스를 언리얼 엔진의 객체 시스템에 등록(=UObject)
//  - 이 매크로가 붙은 클래스만이 언리얼엔진의 객채로 인식되고 관리된다.
//  - 주요기능
//		-가비지 콜렉팅
//		-블루프린트 연동
//		-에디터 노출

// UNFUNCTION()
//	- 블루 프린트에서 함수를 호출, 구현, 재정의 등을 할때 사용
//	- 다이나믹 델리게이트에 바인딩 할 경우 필수
//	- 블루프린트에서 사용될 경우에 반드시 필요하다
// 
// UPROPERTY()
//	- UCLASS나 USRUCT내의 멤버 변수를 언리얼 엔진의 리플렉션 시스템에 등록
//	- 주요기능 
//		- 에디터의 노출 빛 편집을 가능하게 한다.
//		- 블루프린트에서 접근
//		- 가비지 컬렉션 추적을 가능하게 함
//		- 직렬화(변수의 값이 레벨이나 에셋에 함께 저장)
//		- 네트워크 복제(Replicated)
//

UCLASS()
class DAY20251107_API ATestactor : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ATestactor();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	void Test_NormalFunction();
	// BlueprintCallable 선언만 할경우
	UFUNCTION(BlueprintCallable, Category = "내 함수") // c++로 작성한 함수를 블루프린트에서 호출할 수 있다.
	void Test_UFunction();
	// BlueprintCallable 선언과 블루프린트로 구현할 경우
	UFUNCTION(BlueprintCallable, BlueprintImplementableEvent, Category = "내함수")
	void TEST_ImplementableFunction();
	// BlueprintNaviveEvent : c++에서 구현은 했는데 
	UFUNCTION(BlueprintCallable, BlueprintNativeEvent, Category = "내함수")
	void Test_NativeEventFunction();


public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

protected:
	int32 Data1 = 10;

	UPROPERTY(VisibleAnywhere, category = "Test변수")
	int32 Data2 = 20;

	UPROPERTY(VisibleDefaultsOnly, category = "Test변수")

	int32 Data3 = 30;
	UPROPERTY(VisibleInstanceOnly, category = "Test변수")

	int32 Data4 = 40;

	UPROPERTY(BlueprintReadOnly, category = "Test변수")

	
	int32 Data5 = 50;

	UPROPERTY(BlueprintReadWrite, category = "Test변수")
	int32 Data6 = 60;

	UPROPERTY(VisibleAnywhere,BlueprintReadOnly, category = "Test변수")
	int32 Data7 = 60;
	UPROPERTY(EditInstanceOnly, category = "Test변수")
	int32 Data8 = 60;
};
