// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "day20251107/Public/Test/Testactor.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTestactor() {}

// Begin Cross Module References
DAY20251107_API UClass* Z_Construct_UClass_ATestactor();
DAY20251107_API UClass* Z_Construct_UClass_ATestactor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_AActor();
UPackage* Z_Construct_UPackage__Script_day20251107();
// End Cross Module References

// Begin Class ATestactor Function TEST_ImplementableFunction
static const FName NAME_ATestactor_TEST_ImplementableFunction = FName(TEXT("TEST_ImplementableFunction"));
void ATestactor::TEST_ImplementableFunction()
{
	UFunction* Func = FindFunctionChecked(NAME_ATestactor_TEST_ImplementableFunction);
	ProcessEvent(Func,NULL);
}
struct Z_Construct_UFunction_ATestactor_TEST_ImplementableFunction_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "\xeb\x82\xb4\xed\x95\xa8\xec\x88\x98" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// BlueprintCallable \xec\x84\xa0\xec\x96\xb8\xea\xb3\xbc \xeb\xb8\x94\xeb\xa3\xa8\xed\x94\x84\xeb\xa6\xb0\xed\x8a\xb8\xeb\xa1\x9c \xea\xb5\xac\xed\x98\x84\xed\x95\xa0 \xea\xb2\xbd\xec\x9a\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Test/Testactor.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "BlueprintCallable \xec\x84\xa0\xec\x96\xb8\xea\xb3\xbc \xeb\xb8\x94\xeb\xa3\xa8\xed\x94\x84\xeb\xa6\xb0\xed\x8a\xb8\xeb\xa1\x9c \xea\xb5\xac\xed\x98\x84\xed\x95\xa0 \xea\xb2\xbd\xec\x9a\xb0" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATestactor_TEST_ImplementableFunction_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATestactor, nullptr, "TEST_ImplementableFunction", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C080800, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATestactor_TEST_ImplementableFunction_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATestactor_TEST_ImplementableFunction_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_ATestactor_TEST_ImplementableFunction()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATestactor_TEST_ImplementableFunction_Statics::FuncParams);
	}
	return ReturnFunction;
}
// End Class ATestactor Function TEST_ImplementableFunction

// Begin Class ATestactor Function Test_NativeEventFunction
static const FName NAME_ATestactor_Test_NativeEventFunction = FName(TEXT("Test_NativeEventFunction"));
void ATestactor::Test_NativeEventFunction()
{
	UFunction* Func = FindFunctionChecked(NAME_ATestactor_Test_NativeEventFunction);
	if (!Func->GetOwnerClass()->HasAnyClassFlags(CLASS_Native))
	{
	ProcessEvent(Func,NULL);
	}
	else
	{
		Test_NativeEventFunction_Implementation();
	}
}
struct Z_Construct_UFunction_ATestactor_Test_NativeEventFunction_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "\xeb\x82\xb4\xed\x95\xa8\xec\x88\x98" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// BlueprintNaviveEvent : c++\xec\x97\x90\xec\x84\x9c \xea\xb5\xac\xed\x98\x84\xec\x9d\x80 \xed\x96\x88\xeb\x8a\x94\xeb\x8d\xb0 \n" },
#endif
		{ "ModuleRelativePath", "Public/Test/Testactor.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "BlueprintNaviveEvent : c++\xec\x97\x90\xec\x84\x9c \xea\xb5\xac\xed\x98\x84\xec\x9d\x80 \xed\x96\x88\xeb\x8a\x94\xeb\x8d\xb0" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATestactor_Test_NativeEventFunction_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATestactor, nullptr, "Test_NativeEventFunction", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C080C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATestactor_Test_NativeEventFunction_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATestactor_Test_NativeEventFunction_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_ATestactor_Test_NativeEventFunction()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATestactor_Test_NativeEventFunction_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATestactor::execTest_NativeEventFunction)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Test_NativeEventFunction_Implementation();
	P_NATIVE_END;
}
// End Class ATestactor Function Test_NativeEventFunction

// Begin Class ATestactor Function Test_UFunction
struct Z_Construct_UFunction_ATestactor_Test_UFunction_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "\xeb\x82\xb4 \xed\x95\xa8\xec\x88\x98" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// BlueprintCallable \xec\x84\xa0\xec\x96\xb8\xeb\xa7\x8c \xed\x95\xa0\xea\xb2\xbd\xec\x9a\xb0\n// c++\xeb\xa1\x9c \xec\x9e\x91\xec\x84\xb1\xed\x95\x9c \xed\x95\xa8\xec\x88\x98\xeb\xa5\xbc \xeb\xb8\x94\xeb\xa3\xa8\xed\x94\x84\xeb\xa6\xb0\xed\x8a\xb8\xec\x97\x90\xec\x84\x9c \xed\x98\xb8\xec\xb6\x9c\xed\x95\xa0 \xec\x88\x98 \xec\x9e\x88\xeb\x8b\xa4.\n" },
#endif
		{ "ModuleRelativePath", "Public/Test/Testactor.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "BlueprintCallable \xec\x84\xa0\xec\x96\xb8\xeb\xa7\x8c \xed\x95\xa0\xea\xb2\xbd\xec\x9a\xb0\nc++\xeb\xa1\x9c \xec\x9e\x91\xec\x84\xb1\xed\x95\x9c \xed\x95\xa8\xec\x88\x98\xeb\xa5\xbc \xeb\xb8\x94\xeb\xa3\xa8\xed\x94\x84\xeb\xa6\xb0\xed\x8a\xb8\xec\x97\x90\xec\x84\x9c \xed\x98\xb8\xec\xb6\x9c\xed\x95\xa0 \xec\x88\x98 \xec\x9e\x88\xeb\x8b\xa4." },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATestactor_Test_UFunction_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATestactor, nullptr, "Test_UFunction", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATestactor_Test_UFunction_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATestactor_Test_UFunction_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_ATestactor_Test_UFunction()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATestactor_Test_UFunction_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATestactor::execTest_UFunction)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Test_UFunction();
	P_NATIVE_END;
}
// End Class ATestactor Function Test_UFunction

// Begin Class ATestactor
void ATestactor::StaticRegisterNativesATestactor()
{
	UClass* Class = ATestactor::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "Test_NativeEventFunction", &ATestactor::execTest_NativeEventFunction },
		{ "Test_UFunction", &ATestactor::execTest_UFunction },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ATestactor);
UClass* Z_Construct_UClass_ATestactor_NoRegister()
{
	return ATestactor::StaticClass();
}
struct Z_Construct_UClass_ATestactor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// UNFUNCTION()\n//\x09- \xeb\xb8\x94\xeb\xa3\xa8 \xed\x94\x84\xeb\xa6\xb0\xed\x8a\xb8\xec\x97\x90\xec\x84\x9c \xed\x95\xa8\xec\x88\x98\xeb\xa5\xbc \xed\x98\xb8\xec\xb6\x9c, \xea\xb5\xac\xed\x98\x84, \xec\x9e\xac\xec\xa0\x95\xec\x9d\x98 \xeb\x93\xb1\xec\x9d\x84 \xed\x95\xa0\xeb\x95\x8c \xec\x82\xac\xec\x9a\xa9\n//\x09- \xeb\x8b\xa4\xec\x9d\xb4\xeb\x82\x98\xeb\xaf\xb9 \xeb\x8d\xb8\xeb\xa6\xac\xea\xb2\x8c\xec\x9d\xb4\xed\x8a\xb8\xec\x97\x90 \xeb\xb0\x94\xec\x9d\xb8\xeb\x94\xa9 \xed\x95\xa0 \xea\xb2\xbd\xec\x9a\xb0 \xed\x95\x84\xec\x88\x98\n//\x09- \xeb\xb8\x94\xeb\xa3\xa8\xed\x94\x84\xeb\xa6\xb0\xed\x8a\xb8\xec\x97\x90\xec\x84\x9c \xec\x82\xac\xec\x9a\xa9\xeb\x90\xa0 \xea\xb2\xbd\xec\x9a\xb0\xec\x97\x90 \xeb\xb0\x98\xeb\x93\x9c\xec\x8b\x9c \xed\x95\x84\xec\x9a\x94\xed\x95\x98\xeb\x8b\xa4\n// \n// UPROPERTY()\n//\x09- UCLASS\xeb\x82\x98 USRUCT\xeb\x82\xb4\xec\x9d\x98 \xeb\xa9\xa4\xeb\xb2\x84 \xeb\xb3\x80\xec\x88\x98\xeb\xa5\xbc \xec\x96\xb8\xeb\xa6\xac\xec\x96\xbc \xec\x97\x94\xec\xa7\x84\xec\x9d\x98 \xeb\xa6\xac\xed\x94\x8c\xeb\xa0\x89\xec\x85\x98 \xec\x8b\x9c\xec\x8a\xa4\xed\x85\x9c\xec\x97\x90 \xeb\x93\xb1\xeb\xa1\x9d\n//\x09- \xec\xa3\xbc\xec\x9a\x94\xea\xb8\xb0\xeb\x8a\xa5 \n//\x09\x09- \xec\x97\x90\xeb\x94\x94\xed\x84\xb0\xec\x9d\x98 \xeb\x85\xb8\xec\xb6\x9c \xeb\xb9\x9b \xed\x8e\xb8\xec\xa7\x91\xec\x9d\x84 \xea\xb0\x80\xeb\x8a\xa5\xed\x95\x98\xea\xb2\x8c \xed\x95\x9c\xeb\x8b\xa4.\n//\x09\x09- \xeb\xb8\x94\xeb\xa3\xa8\xed\x94\x84\xeb\xa6\xb0\xed\x8a\xb8\xec\x97\x90\xec\x84\x9c \xec\xa0\x91\xea\xb7\xbc\n//\x09\x09- \xea\xb0\x80\xeb\xb9\x84\xec\xa7\x80 \xec\xbb\xac\xeb\xa0\x89\xec\x85\x98 \xec\xb6\x94\xec\xa0\x81\xec\x9d\x84 \xea\xb0\x80\xeb\x8a\xa5\xed\x95\x98\xea\xb2\x8c \xed\x95\xa8\n//\x09\x09- \xec\xa7\x81\xeb\xa0\xac\xed\x99\x94(\xeb\xb3\x80\xec\x88\x98\xec\x9d\x98 \xea\xb0\x92\xec\x9d\xb4 \xeb\xa0\x88\xeb\xb2\xa8\xec\x9d\xb4\xeb\x82\x98 \xec\x97\x90\xec\x85\x8b\xec\x97\x90 \xed\x95\xa8\xea\xbb\x98 \xec\xa0\x80\xec\x9e\xa5)\n//\x09\x09- \xeb\x84\xa4\xed\x8a\xb8\xec\x9b\x8c\xed\x81\xac \xeb\xb3\xb5\xec\xa0\x9c(Replicated)\n//\n" },
#endif
		{ "IncludePath", "Test/Testactor.h" },
		{ "ModuleRelativePath", "Public/Test/Testactor.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "UNFUNCTION()\n      - \xeb\xb8\x94\xeb\xa3\xa8 \xed\x94\x84\xeb\xa6\xb0\xed\x8a\xb8\xec\x97\x90\xec\x84\x9c \xed\x95\xa8\xec\x88\x98\xeb\xa5\xbc \xed\x98\xb8\xec\xb6\x9c, \xea\xb5\xac\xed\x98\x84, \xec\x9e\xac\xec\xa0\x95\xec\x9d\x98 \xeb\x93\xb1\xec\x9d\x84 \xed\x95\xa0\xeb\x95\x8c \xec\x82\xac\xec\x9a\xa9\n      - \xeb\x8b\xa4\xec\x9d\xb4\xeb\x82\x98\xeb\xaf\xb9 \xeb\x8d\xb8\xeb\xa6\xac\xea\xb2\x8c\xec\x9d\xb4\xed\x8a\xb8\xec\x97\x90 \xeb\xb0\x94\xec\x9d\xb8\xeb\x94\xa9 \xed\x95\xa0 \xea\xb2\xbd\xec\x9a\xb0 \xed\x95\x84\xec\x88\x98\n      - \xeb\xb8\x94\xeb\xa3\xa8\xed\x94\x84\xeb\xa6\xb0\xed\x8a\xb8\xec\x97\x90\xec\x84\x9c \xec\x82\xac\xec\x9a\xa9\xeb\x90\xa0 \xea\xb2\xbd\xec\x9a\xb0\xec\x97\x90 \xeb\xb0\x98\xeb\x93\x9c\xec\x8b\x9c \xed\x95\x84\xec\x9a\x94\xed\x95\x98\xeb\x8b\xa4\n\nUPROPERTY()\n      - UCLASS\xeb\x82\x98 USRUCT\xeb\x82\xb4\xec\x9d\x98 \xeb\xa9\xa4\xeb\xb2\x84 \xeb\xb3\x80\xec\x88\x98\xeb\xa5\xbc \xec\x96\xb8\xeb\xa6\xac\xec\x96\xbc \xec\x97\x94\xec\xa7\x84\xec\x9d\x98 \xeb\xa6\xac\xed\x94\x8c\xeb\xa0\x89\xec\x85\x98 \xec\x8b\x9c\xec\x8a\xa4\xed\x85\x9c\xec\x97\x90 \xeb\x93\xb1\xeb\xa1\x9d\n      - \xec\xa3\xbc\xec\x9a\x94\xea\xb8\xb0\xeb\x8a\xa5\n              - \xec\x97\x90\xeb\x94\x94\xed\x84\xb0\xec\x9d\x98 \xeb\x85\xb8\xec\xb6\x9c \xeb\xb9\x9b \xed\x8e\xb8\xec\xa7\x91\xec\x9d\x84 \xea\xb0\x80\xeb\x8a\xa5\xed\x95\x98\xea\xb2\x8c \xed\x95\x9c\xeb\x8b\xa4.\n              - \xeb\xb8\x94\xeb\xa3\xa8\xed\x94\x84\xeb\xa6\xb0\xed\x8a\xb8\xec\x97\x90\xec\x84\x9c \xec\xa0\x91\xea\xb7\xbc\n              - \xea\xb0\x80\xeb\xb9\x84\xec\xa7\x80 \xec\xbb\xac\xeb\xa0\x89\xec\x85\x98 \xec\xb6\x94\xec\xa0\x81\xec\x9d\x84 \xea\xb0\x80\xeb\x8a\xa5\xed\x95\x98\xea\xb2\x8c \xed\x95\xa8\n              - \xec\xa7\x81\xeb\xa0\xac\xed\x99\x94(\xeb\xb3\x80\xec\x88\x98\xec\x9d\x98 \xea\xb0\x92\xec\x9d\xb4 \xeb\xa0\x88\xeb\xb2\xa8\xec\x9d\xb4\xeb\x82\x98 \xec\x97\x90\xec\x85\x8b\xec\x97\x90 \xed\x95\xa8\xea\xbb\x98 \xec\xa0\x80\xec\x9e\xa5)\n              - \xeb\x84\xa4\xed\x8a\xb8\xec\x9b\x8c\xed\x81\xac \xeb\xb3\xb5\xec\xa0\x9c(Replicated)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Data2_MetaData[] = {
		{ "Category", "Test\xeb\xb3\x80\xec\x88\x98" },
		{ "ModuleRelativePath", "Public/Test/Testactor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Data3_MetaData[] = {
		{ "Category", "Test\xeb\xb3\x80\xec\x88\x98" },
		{ "ModuleRelativePath", "Public/Test/Testactor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Data4_MetaData[] = {
		{ "Category", "Test\xeb\xb3\x80\xec\x88\x98" },
		{ "ModuleRelativePath", "Public/Test/Testactor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Data5_MetaData[] = {
		{ "Category", "Test\xeb\xb3\x80\xec\x88\x98" },
		{ "ModuleRelativePath", "Public/Test/Testactor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Data6_MetaData[] = {
		{ "Category", "Test\xeb\xb3\x80\xec\x88\x98" },
		{ "ModuleRelativePath", "Public/Test/Testactor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Data7_MetaData[] = {
		{ "Category", "Test\xeb\xb3\x80\xec\x88\x98" },
		{ "ModuleRelativePath", "Public/Test/Testactor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Data8_MetaData[] = {
		{ "Category", "Test\xeb\xb3\x80\xec\x88\x98" },
		{ "ModuleRelativePath", "Public/Test/Testactor.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_Data2;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Data3;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Data4;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Data5;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Data6;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Data7;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Data8;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ATestactor_TEST_ImplementableFunction, "TEST_ImplementableFunction" }, // 631484130
		{ &Z_Construct_UFunction_ATestactor_Test_NativeEventFunction, "Test_NativeEventFunction" }, // 2720177551
		{ &Z_Construct_UFunction_ATestactor_Test_UFunction, "Test_UFunction" }, // 331404751
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATestactor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATestactor_Statics::NewProp_Data2 = { "Data2", nullptr, (EPropertyFlags)0x0020080000020001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATestactor, Data2), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Data2_MetaData), NewProp_Data2_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATestactor_Statics::NewProp_Data3 = { "Data3", nullptr, (EPropertyFlags)0x0020080000030001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATestactor, Data3), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Data3_MetaData), NewProp_Data3_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATestactor_Statics::NewProp_Data4 = { "Data4", nullptr, (EPropertyFlags)0x0020080000020801, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATestactor, Data4), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Data4_MetaData), NewProp_Data4_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATestactor_Statics::NewProp_Data5 = { "Data5", nullptr, (EPropertyFlags)0x0020080000000014, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATestactor, Data5), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Data5_MetaData), NewProp_Data5_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATestactor_Statics::NewProp_Data6 = { "Data6", nullptr, (EPropertyFlags)0x0020080000000004, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATestactor, Data6), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Data6_MetaData), NewProp_Data6_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATestactor_Statics::NewProp_Data7 = { "Data7", nullptr, (EPropertyFlags)0x0020080000020015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATestactor, Data7), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Data7_MetaData), NewProp_Data7_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ATestactor_Statics::NewProp_Data8 = { "Data8", nullptr, (EPropertyFlags)0x0020080000000801, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATestactor, Data8), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Data8_MetaData), NewProp_Data8_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ATestactor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATestactor_Statics::NewProp_Data2,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATestactor_Statics::NewProp_Data3,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATestactor_Statics::NewProp_Data4,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATestactor_Statics::NewProp_Data5,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATestactor_Statics::NewProp_Data6,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATestactor_Statics::NewProp_Data7,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATestactor_Statics::NewProp_Data8,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATestactor_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ATestactor_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_day20251107,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATestactor_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ATestactor_Statics::ClassParams = {
	&ATestactor::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ATestactor_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ATestactor_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATestactor_Statics::Class_MetaDataParams), Z_Construct_UClass_ATestactor_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ATestactor()
{
	if (!Z_Registration_Info_UClass_ATestactor.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATestactor.OuterSingleton, Z_Construct_UClass_ATestactor_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ATestactor.OuterSingleton;
}
template<> DAY20251107_API UClass* StaticClass<ATestactor>()
{
	return ATestactor::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ATestactor);
ATestactor::~ATestactor() {}
// End Class ATestactor

// Begin Registration
struct Z_CompiledInDeferFile_FID_day20251107_Source_day20251107_Public_Test_Testactor_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATestactor, ATestactor::StaticClass, TEXT("ATestactor"), &Z_Registration_Info_UClass_ATestactor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATestactor), 2997832480U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_day20251107_Source_day20251107_Public_Test_Testactor_h_1688678720(TEXT("/Script/day20251107"),
	Z_CompiledInDeferFile_FID_day20251107_Source_day20251107_Public_Test_Testactor_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_day20251107_Source_day20251107_Public_Test_Testactor_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
