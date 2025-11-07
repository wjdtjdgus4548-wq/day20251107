// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Test/Testactor.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef DAY20251107_Testactor_generated_h
#error "Testactor.generated.h already included, missing '#pragma once' in Testactor.h"
#endif
#define DAY20251107_Testactor_generated_h

#define FID_day20251107_Source_day20251107_Public_Test_Testactor_h_37_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void Test_NativeEventFunction_Implementation(); \
	DECLARE_FUNCTION(execTest_NativeEventFunction); \
	DECLARE_FUNCTION(execTest_UFunction);


#define FID_day20251107_Source_day20251107_Public_Test_Testactor_h_37_CALLBACK_WRAPPERS
#define FID_day20251107_Source_day20251107_Public_Test_Testactor_h_37_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesATestactor(); \
	friend struct Z_Construct_UClass_ATestactor_Statics; \
public: \
	DECLARE_CLASS(ATestactor, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/day20251107"), NO_API) \
	DECLARE_SERIALIZER(ATestactor)


#define FID_day20251107_Source_day20251107_Public_Test_Testactor_h_37_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ATestactor(ATestactor&&); \
	ATestactor(const ATestactor&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATestactor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATestactor); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ATestactor) \
	NO_API virtual ~ATestactor();


#define FID_day20251107_Source_day20251107_Public_Test_Testactor_h_34_PROLOG
#define FID_day20251107_Source_day20251107_Public_Test_Testactor_h_37_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_day20251107_Source_day20251107_Public_Test_Testactor_h_37_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_day20251107_Source_day20251107_Public_Test_Testactor_h_37_CALLBACK_WRAPPERS \
	FID_day20251107_Source_day20251107_Public_Test_Testactor_h_37_INCLASS_NO_PURE_DECLS \
	FID_day20251107_Source_day20251107_Public_Test_Testactor_h_37_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> DAY20251107_API UClass* StaticClass<class ATestactor>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_day20251107_Source_day20251107_Public_Test_Testactor_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
