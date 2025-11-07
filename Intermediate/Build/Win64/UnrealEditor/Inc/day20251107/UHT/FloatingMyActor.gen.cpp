// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "day20251107/Public/Test/FloatingMyActor.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeFloatingMyActor() {}

// Begin Cross Module References
DAY20251107_API UClass* Z_Construct_UClass_AFloatingMyActor();
DAY20251107_API UClass* Z_Construct_UClass_AFloatingMyActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_AActor();
UPackage* Z_Construct_UPackage__Script_day20251107();
// End Cross Module References

// Begin Class AFloatingMyActor
void AFloatingMyActor::StaticRegisterNativesAFloatingMyActor()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AFloatingMyActor);
UClass* Z_Construct_UClass_AFloatingMyActor_NoRegister()
{
	return AFloatingMyActor::StaticClass();
}
struct Z_Construct_UClass_AFloatingMyActor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Test/FloatingMyActor.h" },
		{ "ModuleRelativePath", "Public/Test/FloatingMyActor.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AFloatingMyActor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AFloatingMyActor_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_day20251107,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AFloatingMyActor_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AFloatingMyActor_Statics::ClassParams = {
	&AFloatingMyActor::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AFloatingMyActor_Statics::Class_MetaDataParams), Z_Construct_UClass_AFloatingMyActor_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AFloatingMyActor()
{
	if (!Z_Registration_Info_UClass_AFloatingMyActor.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AFloatingMyActor.OuterSingleton, Z_Construct_UClass_AFloatingMyActor_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AFloatingMyActor.OuterSingleton;
}
template<> DAY20251107_API UClass* StaticClass<AFloatingMyActor>()
{
	return AFloatingMyActor::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AFloatingMyActor);
AFloatingMyActor::~AFloatingMyActor() {}
// End Class AFloatingMyActor

// Begin Registration
struct Z_CompiledInDeferFile_FID_day20251107_Source_day20251107_Public_Test_FloatingMyActor_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AFloatingMyActor, AFloatingMyActor::StaticClass, TEXT("AFloatingMyActor"), &Z_Registration_Info_UClass_AFloatingMyActor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AFloatingMyActor), 95402046U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_day20251107_Source_day20251107_Public_Test_FloatingMyActor_h_567678622(TEXT("/Script/day20251107"),
	Z_CompiledInDeferFile_FID_day20251107_Source_day20251107_Public_Test_FloatingMyActor_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_day20251107_Source_day20251107_Public_Test_FloatingMyActor_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
