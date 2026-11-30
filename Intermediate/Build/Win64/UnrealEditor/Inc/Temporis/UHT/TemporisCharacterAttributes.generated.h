// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AbilitySystem/TemporisCharacterAttributes.h"

#ifdef TEMPORIS_TemporisCharacterAttributes_generated_h
#error "TemporisCharacterAttributes.generated.h already included, missing '#pragma once' in TemporisCharacterAttributes.h"
#endif
#define TEMPORIS_TemporisCharacterAttributes_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"
#include "Net/Core/PushModel/PushModelMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FGameplayAttributeData;

// ********** Begin Class UTemporisCharacterAttributes *********************************************
#define FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterAttributes_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnRep_MaxShield); \
	DECLARE_FUNCTION(execOnRep_Shield); \
	DECLARE_FUNCTION(execOnRep_MaxStamina); \
	DECLARE_FUNCTION(execOnRep_Stamina); \
	DECLARE_FUNCTION(execOnRep_MaxHealth); \
	DECLARE_FUNCTION(execOnRep_Health);


struct Z_Construct_UClass_UTemporisCharacterAttributes_Statics;
TEMPORIS_API UClass* Z_Construct_UClass_UTemporisCharacterAttributes(ETypeConstructPhase);

#define FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterAttributes_h_16_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UTemporisCharacterAttributes_Statics; \
	friend TEMPORIS_API UClass* ::Z_Construct_UClass_UTemporisCharacterAttributes(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UTemporisCharacterAttributes, UAttributeSet, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Temporis"), Z_Construct_UClass_UTemporisCharacterAttributes) \
	DECLARE_SERIALIZER(UTemporisCharacterAttributes) \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		Health=NETFIELD_REP_START, \
		MaxHealth, \
		Stamina, \
		MaxStamina, \
		Shield, \
		MaxShield, \
		NETFIELD_REP_END=MaxShield	}; \
	DECLARE_VALIDATE_GENERATED_REP_ENUMS(NO_API) \
private: \
	REPLICATED_BASE_CLASS(UTemporisCharacterAttributes) \
public:


#define FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterAttributes_h_16_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTemporisCharacterAttributes(UTemporisCharacterAttributes&&) = delete; \
	UTemporisCharacterAttributes(const UTemporisCharacterAttributes&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTemporisCharacterAttributes); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTemporisCharacterAttributes); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTemporisCharacterAttributes) \
	NO_API virtual ~UTemporisCharacterAttributes();


#define FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterAttributes_h_13_PROLOG
#define FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterAttributes_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterAttributes_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterAttributes_h_16_INCLASS_NO_PURE_DECLS \
	FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterAttributes_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTemporisCharacterAttributes;

// ********** End Class UTemporisCharacterAttributes ***********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterAttributes_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
