// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "PerspectiveObject.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class APlayerController;
#ifdef SUPERLIMINAL_PerspectiveObject_generated_h
#error "PerspectiveObject.generated.h already included, missing '#pragma once' in PerspectiveObject.h"
#endif
#define SUPERLIMINAL_PerspectiveObject_generated_h

#define FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_PerspectiveObject_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetMeshScreenBounds); \
	DECLARE_FUNCTION(execGetExtentAlongDirection); \
	DECLARE_FUNCTION(execGetSimpleCollisionRadius);


#define FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_PerspectiveObject_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPerspectiveObject(); \
	friend struct Z_Construct_UClass_APerspectiveObject_Statics; \
public: \
	DECLARE_CLASS(APerspectiveObject, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SuperLiminal"), NO_API) \
	DECLARE_SERIALIZER(APerspectiveObject)


#define FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_PerspectiveObject_h_12_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	APerspectiveObject(APerspectiveObject&&); \
	APerspectiveObject(const APerspectiveObject&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APerspectiveObject); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APerspectiveObject); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(APerspectiveObject) \
	NO_API virtual ~APerspectiveObject();


#define FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_PerspectiveObject_h_9_PROLOG
#define FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_PerspectiveObject_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_PerspectiveObject_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_PerspectiveObject_h_12_INCLASS_NO_PURE_DECLS \
	FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_PerspectiveObject_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SUPERLIMINAL_API UClass* StaticClass<class APerspectiveObject>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_PerspectiveObject_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
