// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SuperLiminal/Public/PerspectiveObject.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePerspectiveObject() {}

// Begin Cross Module References
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_APlayerController_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
SUPERLIMINAL_API UClass* Z_Construct_UClass_APerspectiveObject();
SUPERLIMINAL_API UClass* Z_Construct_UClass_APerspectiveObject_NoRegister();
UPackage* Z_Construct_UPackage__Script_SuperLiminal();
// End Cross Module References

// Begin Class APerspectiveObject Function GetExtentAlongDirection
struct Z_Construct_UFunction_APerspectiveObject_GetExtentAlongDirection_Statics
{
	struct PerspectiveObject_eventGetExtentAlongDirection_Parms
	{
		FVector WorldDirection;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Perspective" },
		{ "ModuleRelativePath", "Public/PerspectiveObject.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldDirection_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_WorldDirection;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_APerspectiveObject_GetExtentAlongDirection_Statics::NewProp_WorldDirection = { "WorldDirection", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PerspectiveObject_eventGetExtentAlongDirection_Parms, WorldDirection), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldDirection_MetaData), NewProp_WorldDirection_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_APerspectiveObject_GetExtentAlongDirection_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PerspectiveObject_eventGetExtentAlongDirection_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_APerspectiveObject_GetExtentAlongDirection_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_APerspectiveObject_GetExtentAlongDirection_Statics::NewProp_WorldDirection,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_APerspectiveObject_GetExtentAlongDirection_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_APerspectiveObject_GetExtentAlongDirection_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_APerspectiveObject_GetExtentAlongDirection_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APerspectiveObject, nullptr, "GetExtentAlongDirection", nullptr, nullptr, Z_Construct_UFunction_APerspectiveObject_GetExtentAlongDirection_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_APerspectiveObject_GetExtentAlongDirection_Statics::PropPointers), sizeof(Z_Construct_UFunction_APerspectiveObject_GetExtentAlongDirection_Statics::PerspectiveObject_eventGetExtentAlongDirection_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_APerspectiveObject_GetExtentAlongDirection_Statics::Function_MetaDataParams), Z_Construct_UFunction_APerspectiveObject_GetExtentAlongDirection_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_APerspectiveObject_GetExtentAlongDirection_Statics::PerspectiveObject_eventGetExtentAlongDirection_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_APerspectiveObject_GetExtentAlongDirection()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_APerspectiveObject_GetExtentAlongDirection_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(APerspectiveObject::execGetExtentAlongDirection)
{
	P_GET_STRUCT_REF(FVector,Z_Param_Out_WorldDirection);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetExtentAlongDirection(Z_Param_Out_WorldDirection);
	P_NATIVE_END;
}
// End Class APerspectiveObject Function GetExtentAlongDirection

// Begin Class APerspectiveObject Function GetMeshScreenBounds
struct Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds_Statics
{
	struct PerspectiveObject_eventGetMeshScreenBounds_Parms
	{
		APlayerController* PC;
		FVector2D OutMin;
		FVector2D OutMax;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Perspective" },
		{ "ModuleRelativePath", "Public/PerspectiveObject.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PC;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OutMin;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OutMax;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds_Statics::NewProp_PC = { "PC", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PerspectiveObject_eventGetMeshScreenBounds_Parms, PC), Z_Construct_UClass_APlayerController_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds_Statics::NewProp_OutMin = { "OutMin", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PerspectiveObject_eventGetMeshScreenBounds_Parms, OutMin), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds_Statics::NewProp_OutMax = { "OutMax", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PerspectiveObject_eventGetMeshScreenBounds_Parms, OutMax), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((PerspectiveObject_eventGetMeshScreenBounds_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(PerspectiveObject_eventGetMeshScreenBounds_Parms), &Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds_Statics::NewProp_PC,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds_Statics::NewProp_OutMin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds_Statics::NewProp_OutMax,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APerspectiveObject, nullptr, "GetMeshScreenBounds", nullptr, nullptr, Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds_Statics::PropPointers), sizeof(Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds_Statics::PerspectiveObject_eventGetMeshScreenBounds_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds_Statics::Function_MetaDataParams), Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds_Statics::PerspectiveObject_eventGetMeshScreenBounds_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(APerspectiveObject::execGetMeshScreenBounds)
{
	P_GET_OBJECT(APlayerController,Z_Param_PC);
	P_GET_STRUCT_REF(FVector2D,Z_Param_Out_OutMin);
	P_GET_STRUCT_REF(FVector2D,Z_Param_Out_OutMax);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->GetMeshScreenBounds(Z_Param_PC,Z_Param_Out_OutMin,Z_Param_Out_OutMax);
	P_NATIVE_END;
}
// End Class APerspectiveObject Function GetMeshScreenBounds

// Begin Class APerspectiveObject Function GetSimpleCollisionRadius
struct Z_Construct_UFunction_APerspectiveObject_GetSimpleCollisionRadius_Statics
{
	struct PerspectiveObject_eventGetSimpleCollisionRadius_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Perspective" },
		{ "ModuleRelativePath", "Public/PerspectiveObject.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_APerspectiveObject_GetSimpleCollisionRadius_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PerspectiveObject_eventGetSimpleCollisionRadius_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_APerspectiveObject_GetSimpleCollisionRadius_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_APerspectiveObject_GetSimpleCollisionRadius_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_APerspectiveObject_GetSimpleCollisionRadius_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_APerspectiveObject_GetSimpleCollisionRadius_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APerspectiveObject, nullptr, "GetSimpleCollisionRadius", nullptr, nullptr, Z_Construct_UFunction_APerspectiveObject_GetSimpleCollisionRadius_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_APerspectiveObject_GetSimpleCollisionRadius_Statics::PropPointers), sizeof(Z_Construct_UFunction_APerspectiveObject_GetSimpleCollisionRadius_Statics::PerspectiveObject_eventGetSimpleCollisionRadius_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_APerspectiveObject_GetSimpleCollisionRadius_Statics::Function_MetaDataParams), Z_Construct_UFunction_APerspectiveObject_GetSimpleCollisionRadius_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_APerspectiveObject_GetSimpleCollisionRadius_Statics::PerspectiveObject_eventGetSimpleCollisionRadius_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_APerspectiveObject_GetSimpleCollisionRadius()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_APerspectiveObject_GetSimpleCollisionRadius_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(APerspectiveObject::execGetSimpleCollisionRadius)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSimpleCollisionRadius();
	P_NATIVE_END;
}
// End Class APerspectiveObject Function GetSimpleCollisionRadius

// Begin Class APerspectiveObject
void APerspectiveObject::StaticRegisterNativesAPerspectiveObject()
{
	UClass* Class = APerspectiveObject::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "GetExtentAlongDirection", &APerspectiveObject::execGetExtentAlongDirection },
		{ "GetMeshScreenBounds", &APerspectiveObject::execGetMeshScreenBounds },
		{ "GetSimpleCollisionRadius", &APerspectiveObject::execGetSimpleCollisionRadius },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(APerspectiveObject);
UClass* Z_Construct_UClass_APerspectiveObject_NoRegister()
{
	return APerspectiveObject::StaticClass();
}
struct Z_Construct_UClass_APerspectiveObject_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "PerspectiveObject.h" },
		{ "ModuleRelativePath", "Public/PerspectiveObject.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Mesh_MetaData[] = {
		{ "Category", "Object" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/PerspectiveObject.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bCanPerspectiveScale_MetaData[] = {
		{ "Category", "Perspective" },
		{ "ModuleRelativePath", "Public/PerspectiveObject.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isHeld_MetaData[] = {
		{ "Category", "Perspective" },
		{ "ModuleRelativePath", "Public/PerspectiveObject.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Mesh;
	static void NewProp_bCanPerspectiveScale_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCanPerspectiveScale;
	static void NewProp_isHeld_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isHeld;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_APerspectiveObject_GetExtentAlongDirection, "GetExtentAlongDirection" }, // 2180483960
		{ &Z_Construct_UFunction_APerspectiveObject_GetMeshScreenBounds, "GetMeshScreenBounds" }, // 4053920009
		{ &Z_Construct_UFunction_APerspectiveObject_GetSimpleCollisionRadius, "GetSimpleCollisionRadius" }, // 1470329944
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APerspectiveObject>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APerspectiveObject_Statics::NewProp_Mesh = { "Mesh", nullptr, (EPropertyFlags)0x00200800000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APerspectiveObject, Mesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Mesh_MetaData), NewProp_Mesh_MetaData) };
void Z_Construct_UClass_APerspectiveObject_Statics::NewProp_bCanPerspectiveScale_SetBit(void* Obj)
{
	((APerspectiveObject*)Obj)->bCanPerspectiveScale = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_APerspectiveObject_Statics::NewProp_bCanPerspectiveScale = { "bCanPerspectiveScale", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(APerspectiveObject), &Z_Construct_UClass_APerspectiveObject_Statics::NewProp_bCanPerspectiveScale_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bCanPerspectiveScale_MetaData), NewProp_bCanPerspectiveScale_MetaData) };
void Z_Construct_UClass_APerspectiveObject_Statics::NewProp_isHeld_SetBit(void* Obj)
{
	((APerspectiveObject*)Obj)->isHeld = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_APerspectiveObject_Statics::NewProp_isHeld = { "isHeld", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(APerspectiveObject), &Z_Construct_UClass_APerspectiveObject_Statics::NewProp_isHeld_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isHeld_MetaData), NewProp_isHeld_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_APerspectiveObject_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APerspectiveObject_Statics::NewProp_Mesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APerspectiveObject_Statics::NewProp_bCanPerspectiveScale,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APerspectiveObject_Statics::NewProp_isHeld,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APerspectiveObject_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_APerspectiveObject_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_SuperLiminal,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APerspectiveObject_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_APerspectiveObject_Statics::ClassParams = {
	&APerspectiveObject::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_APerspectiveObject_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_APerspectiveObject_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_APerspectiveObject_Statics::Class_MetaDataParams), Z_Construct_UClass_APerspectiveObject_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_APerspectiveObject()
{
	if (!Z_Registration_Info_UClass_APerspectiveObject.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_APerspectiveObject.OuterSingleton, Z_Construct_UClass_APerspectiveObject_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_APerspectiveObject.OuterSingleton;
}
template<> SUPERLIMINAL_API UClass* StaticClass<APerspectiveObject>()
{
	return APerspectiveObject::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(APerspectiveObject);
APerspectiveObject::~APerspectiveObject() {}
// End Class APerspectiveObject

// Begin Registration
struct Z_CompiledInDeferFile_FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_PerspectiveObject_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_APerspectiveObject, APerspectiveObject::StaticClass, TEXT("APerspectiveObject"), &Z_Registration_Info_UClass_APerspectiveObject, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(APerspectiveObject), 2727757614U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_PerspectiveObject_h_2162523829(TEXT("/Script/SuperLiminal"),
	Z_CompiledInDeferFile_FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_PerspectiveObject_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_PerspectiveObject_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
