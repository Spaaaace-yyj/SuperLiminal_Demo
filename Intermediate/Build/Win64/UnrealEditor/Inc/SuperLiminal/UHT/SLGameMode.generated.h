// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SLGameMode.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef SUPERLIMINAL_SLGameMode_generated_h
#error "SLGameMode.generated.h already included, missing '#pragma once' in SLGameMode.h"
#endif
#define SUPERLIMINAL_SLGameMode_generated_h

#define FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLGameMode_h_14_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesASLGameMode(); \
	friend struct Z_Construct_UClass_ASLGameMode_Statics; \
public: \
	DECLARE_CLASS(ASLGameMode, AGameModeBase, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/SuperLiminal"), NO_API) \
	DECLARE_SERIALIZER(ASLGameMode)


#define FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLGameMode_h_14_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ASLGameMode(ASLGameMode&&); \
	ASLGameMode(const ASLGameMode&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ASLGameMode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ASLGameMode); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ASLGameMode) \
	NO_API virtual ~ASLGameMode();


#define FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLGameMode_h_11_PROLOG
#define FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLGameMode_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLGameMode_h_14_INCLASS_NO_PURE_DECLS \
	FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLGameMode_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SUPERLIMINAL_API UClass* StaticClass<class ASLGameMode>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLGameMode_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
