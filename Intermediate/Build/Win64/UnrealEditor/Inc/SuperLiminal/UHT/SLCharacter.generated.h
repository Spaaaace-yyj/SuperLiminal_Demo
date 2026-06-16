// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SLCharacter.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef SUPERLIMINAL_SLCharacter_generated_h
#error "SLCharacter.generated.h already included, missing '#pragma once' in SLCharacter.h"
#endif
#define SUPERLIMINAL_SLCharacter_generated_h

#define FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLCharacter_h_23_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesASLCharacter(); \
	friend struct Z_Construct_UClass_ASLCharacter_Statics; \
public: \
	DECLARE_CLASS(ASLCharacter, ACharacter, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SuperLiminal"), NO_API) \
	DECLARE_SERIALIZER(ASLCharacter)


#define FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLCharacter_h_23_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ASLCharacter(ASLCharacter&&); \
	ASLCharacter(const ASLCharacter&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ASLCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ASLCharacter); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ASLCharacter) \
	NO_API virtual ~ASLCharacter();


#define FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLCharacter_h_20_PROLOG
#define FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLCharacter_h_23_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLCharacter_h_23_INCLASS_NO_PURE_DECLS \
	FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLCharacter_h_23_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SUPERLIMINAL_API UClass* StaticClass<class ASLCharacter>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Code_UEC___SuperLiminal_Source_SuperLiminal_Public_SLCharacter_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
