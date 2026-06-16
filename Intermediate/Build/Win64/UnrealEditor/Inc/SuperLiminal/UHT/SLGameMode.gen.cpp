// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SuperLiminal/Public/SLGameMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSLGameMode() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
SUPERLIMINAL_API UClass* Z_Construct_UClass_ASLGameMode();
SUPERLIMINAL_API UClass* Z_Construct_UClass_ASLGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_SuperLiminal();
// End Cross Module References

// Begin Class ASLGameMode
void ASLGameMode::StaticRegisterNativesASLGameMode()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASLGameMode);
UClass* Z_Construct_UClass_ASLGameMode_NoRegister()
{
	return ASLGameMode::StaticClass();
}
struct Z_Construct_UClass_ASLGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "SLGameMode.h" },
		{ "ModuleRelativePath", "Public/SLGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASLGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ASLGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_SuperLiminal,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASLGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASLGameMode_Statics::ClassParams = {
	&ASLGameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009002ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASLGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_ASLGameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASLGameMode()
{
	if (!Z_Registration_Info_UClass_ASLGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASLGameMode.OuterSingleton, Z_Construct_UClass_ASLGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASLGameMode.OuterSingleton;
}
template<> SUPERLIMINAL_API UClass* StaticClass<ASLGameMode>()
{
	return ASLGameMode::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASLGameMode);
ASLGameMode::~ASLGameMode() {}
// End Class ASLGameMode

// Begin Registration
struct Z_CompiledInDeferFile_FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLGameMode_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASLGameMode, ASLGameMode::StaticClass, TEXT("ASLGameMode"), &Z_Registration_Info_UClass_ASLGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASLGameMode), 1184940738U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLGameMode_h_1150462063(TEXT("/Script/SuperLiminal"),
	Z_CompiledInDeferFile_FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLGameMode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLGameMode_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
