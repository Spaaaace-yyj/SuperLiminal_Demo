// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SuperLiminal/Public/SLCharacter.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSLCharacter() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_ACharacter();
ENGINE_API UClass* Z_Construct_UClass_UCameraComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UPhysicsHandleComponent_NoRegister();
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UInputAction_NoRegister();
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UInputMappingContext_NoRegister();
SUPERLIMINAL_API UClass* Z_Construct_UClass_APerspectiveObject_NoRegister();
SUPERLIMINAL_API UClass* Z_Construct_UClass_ASLCharacter();
SUPERLIMINAL_API UClass* Z_Construct_UClass_ASLCharacter_NoRegister();
UMG_API UClass* Z_Construct_UClass_UUserWidget_NoRegister();
UPackage* Z_Construct_UPackage__Script_SuperLiminal();
// End Cross Module References

// Begin Class ASLCharacter
void ASLCharacter::StaticRegisterNativesASLCharacter()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASLCharacter);
UClass* Z_Construct_UClass_ASLCharacter_NoRegister()
{
	return ASLCharacter::StaticClass();
}
struct Z_Construct_UClass_ASLCharacter_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "SLCharacter.h" },
		{ "ModuleRelativePath", "Public/SLCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FirstPersonCamera_MetaData[] = {
		{ "Category", "Camera" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/SLCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultMappingContext_MetaData[] = {
		{ "Category", "Input" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//user input\n" },
#endif
		{ "ModuleRelativePath", "Public/SLCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "user input" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MoveAction_MetaData[] = {
		{ "Category", "Input" },
		{ "ModuleRelativePath", "Public/SLCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LookAction_MetaData[] = {
		{ "Category", "Input" },
		{ "ModuleRelativePath", "Public/SLCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JumpAction_MetaData[] = {
		{ "Category", "Input" },
		{ "ModuleRelativePath", "Public/SLCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InteractAction_MetaData[] = {
		{ "Category", "Input" },
		{ "ModuleRelativePath", "Public/SLCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MouseWheelAction_MetaData[] = {
		{ "Category", "Input" },
		{ "ModuleRelativePath", "Public/SLCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HeldObject_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//handle\n" },
#endif
		{ "ModuleRelativePath", "Public/SLCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "handle" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PhysicsHandle_MetaData[] = {
		{ "Category", "Interaction" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/SLCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HoldDistance_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/SLCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InteractDistance_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/SLCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxHoldDistance_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/SLCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinHoldDistance_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/SLCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DistanceStep_MetaData[] = {
		{ "Category", "Interaction" },
		{ "ModuleRelativePath", "Public/SLCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlayerHUDClass_MetaData[] = {
		{ "Category", "UI" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//UI\n" },
#endif
		{ "ModuleRelativePath", "Public/SLCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "UI" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlayerHUD_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/SLCharacter.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FirstPersonCamera;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DefaultMappingContext;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MoveAction;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LookAction;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_JumpAction;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InteractAction;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MouseWheelAction;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HeldObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PhysicsHandle;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_HoldDistance;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_InteractDistance;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxHoldDistance;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinHoldDistance;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DistanceStep;
	static const UECodeGen_Private::FClassPropertyParams NewProp_PlayerHUDClass;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PlayerHUD;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASLCharacter>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASLCharacter_Statics::NewProp_FirstPersonCamera = { "FirstPersonCamera", nullptr, (EPropertyFlags)0x00200800000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASLCharacter, FirstPersonCamera), Z_Construct_UClass_UCameraComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FirstPersonCamera_MetaData), NewProp_FirstPersonCamera_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASLCharacter_Statics::NewProp_DefaultMappingContext = { "DefaultMappingContext", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASLCharacter, DefaultMappingContext), Z_Construct_UClass_UInputMappingContext_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultMappingContext_MetaData), NewProp_DefaultMappingContext_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASLCharacter_Statics::NewProp_MoveAction = { "MoveAction", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASLCharacter, MoveAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MoveAction_MetaData), NewProp_MoveAction_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASLCharacter_Statics::NewProp_LookAction = { "LookAction", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASLCharacter, LookAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LookAction_MetaData), NewProp_LookAction_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASLCharacter_Statics::NewProp_JumpAction = { "JumpAction", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASLCharacter, JumpAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JumpAction_MetaData), NewProp_JumpAction_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASLCharacter_Statics::NewProp_InteractAction = { "InteractAction", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASLCharacter, InteractAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InteractAction_MetaData), NewProp_InteractAction_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASLCharacter_Statics::NewProp_MouseWheelAction = { "MouseWheelAction", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASLCharacter, MouseWheelAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MouseWheelAction_MetaData), NewProp_MouseWheelAction_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASLCharacter_Statics::NewProp_HeldObject = { "HeldObject", nullptr, (EPropertyFlags)0x0020080000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASLCharacter, HeldObject), Z_Construct_UClass_APerspectiveObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HeldObject_MetaData), NewProp_HeldObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASLCharacter_Statics::NewProp_PhysicsHandle = { "PhysicsHandle", nullptr, (EPropertyFlags)0x00200800000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASLCharacter, PhysicsHandle), Z_Construct_UClass_UPhysicsHandleComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PhysicsHandle_MetaData), NewProp_PhysicsHandle_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ASLCharacter_Statics::NewProp_HoldDistance = { "HoldDistance", nullptr, (EPropertyFlags)0x0020080000000014, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASLCharacter, HoldDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HoldDistance_MetaData), NewProp_HoldDistance_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ASLCharacter_Statics::NewProp_InteractDistance = { "InteractDistance", nullptr, (EPropertyFlags)0x0020080000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASLCharacter, InteractDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InteractDistance_MetaData), NewProp_InteractDistance_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ASLCharacter_Statics::NewProp_MaxHoldDistance = { "MaxHoldDistance", nullptr, (EPropertyFlags)0x0020080000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASLCharacter, MaxHoldDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxHoldDistance_MetaData), NewProp_MaxHoldDistance_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ASLCharacter_Statics::NewProp_MinHoldDistance = { "MinHoldDistance", nullptr, (EPropertyFlags)0x0020080000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASLCharacter, MinHoldDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinHoldDistance_MetaData), NewProp_MinHoldDistance_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ASLCharacter_Statics::NewProp_DistanceStep = { "DistanceStep", nullptr, (EPropertyFlags)0x0020080000000014, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASLCharacter, DistanceStep), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DistanceStep_MetaData), NewProp_DistanceStep_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_ASLCharacter_Statics::NewProp_PlayerHUDClass = { "PlayerHUDClass", nullptr, (EPropertyFlags)0x0024080000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASLCharacter, PlayerHUDClass), Z_Construct_UClass_UClass, Z_Construct_UClass_UUserWidget_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlayerHUDClass_MetaData), NewProp_PlayerHUDClass_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASLCharacter_Statics::NewProp_PlayerHUD = { "PlayerHUD", nullptr, (EPropertyFlags)0x0020080000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASLCharacter, PlayerHUD), Z_Construct_UClass_UUserWidget_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlayerHUD_MetaData), NewProp_PlayerHUD_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ASLCharacter_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASLCharacter_Statics::NewProp_FirstPersonCamera,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASLCharacter_Statics::NewProp_DefaultMappingContext,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASLCharacter_Statics::NewProp_MoveAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASLCharacter_Statics::NewProp_LookAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASLCharacter_Statics::NewProp_JumpAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASLCharacter_Statics::NewProp_InteractAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASLCharacter_Statics::NewProp_MouseWheelAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASLCharacter_Statics::NewProp_HeldObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASLCharacter_Statics::NewProp_PhysicsHandle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASLCharacter_Statics::NewProp_HoldDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASLCharacter_Statics::NewProp_InteractDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASLCharacter_Statics::NewProp_MaxHoldDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASLCharacter_Statics::NewProp_MinHoldDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASLCharacter_Statics::NewProp_DistanceStep,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASLCharacter_Statics::NewProp_PlayerHUDClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASLCharacter_Statics::NewProp_PlayerHUD,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASLCharacter_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ASLCharacter_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ACharacter,
	(UObject* (*)())Z_Construct_UPackage__Script_SuperLiminal,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASLCharacter_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASLCharacter_Statics::ClassParams = {
	&ASLCharacter::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ASLCharacter_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ASLCharacter_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASLCharacter_Statics::Class_MetaDataParams), Z_Construct_UClass_ASLCharacter_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASLCharacter()
{
	if (!Z_Registration_Info_UClass_ASLCharacter.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASLCharacter.OuterSingleton, Z_Construct_UClass_ASLCharacter_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASLCharacter.OuterSingleton;
}
template<> SUPERLIMINAL_API UClass* StaticClass<ASLCharacter>()
{
	return ASLCharacter::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASLCharacter);
ASLCharacter::~ASLCharacter() {}
// End Class ASLCharacter

// Begin Registration
struct Z_CompiledInDeferFile_FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLCharacter_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASLCharacter, ASLCharacter::StaticClass, TEXT("ASLCharacter"), &Z_Registration_Info_UClass_ASLCharacter, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASLCharacter), 1080378399U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLCharacter_h_1268643499(TEXT("/Script/SuperLiminal"),
	Z_CompiledInDeferFile_FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLCharacter_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLCharacter_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
