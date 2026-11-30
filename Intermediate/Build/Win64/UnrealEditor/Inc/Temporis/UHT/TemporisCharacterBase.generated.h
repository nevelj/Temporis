// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AbilitySystem/TemporisCharacterBase.h"

#ifdef TEMPORIS_TemporisCharacterBase_generated_h
#error "TemporisCharacterBase.generated.h already included, missing '#pragma once' in TemporisCharacterBase.h"
#endif
#define TEMPORIS_TemporisCharacterBase_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class UClass;
class UGameplayAbility;
struct FGameplayAbilitySpecHandle;
struct FGameplayEventData;

// ********** Begin Class ATemporisCharacterBase ***************************************************
#define FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterBase_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void MultiSendGameplayEventToActor_Implementation(AActor* TargetActor, FGameplayEventData EventData); \
	virtual void ServerSendGameplayEventToSelf_Implementation(FGameplayEventData EventData); \
	DECLARE_FUNCTION(execMultiSendGameplayEventToActor); \
	DECLARE_FUNCTION(execServerSendGameplayEventToSelf); \
	DECLARE_FUNCTION(execSendAbilitiesChangedEvent); \
	DECLARE_FUNCTION(execRemoveAbilities); \
	DECLARE_FUNCTION(execGrantAbilities);


#define FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterBase_h_14_CALLBACK_WRAPPERS
struct Z_Construct_UClass_ATemporisCharacterBase_Statics;
TEMPORIS_API UClass* Z_Construct_UClass_ATemporisCharacterBase(ETypeConstructPhase);

#define FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterBase_h_14_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_ATemporisCharacterBase_Statics; \
	friend TEMPORIS_API UClass* ::Z_Construct_UClass_ATemporisCharacterBase(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(ATemporisCharacterBase, APawn, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Temporis"), Z_Construct_UClass_ATemporisCharacterBase) \
	DECLARE_SERIALIZER(ATemporisCharacterBase) \
	[[deprecated("Do not call _getUObject(), use Cast.")]] virtual UObject* _getUObject() const override { return const_cast<ATemporisCharacterBase*>(this); }


#define FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterBase_h_14_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ATemporisCharacterBase(ATemporisCharacterBase&&) = delete; \
	ATemporisCharacterBase(const ATemporisCharacterBase&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATemporisCharacterBase); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATemporisCharacterBase); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ATemporisCharacterBase) \
	NO_API virtual ~ATemporisCharacterBase();


#define FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterBase_h_11_PROLOG
#define FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterBase_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterBase_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterBase_h_14_CALLBACK_WRAPPERS \
	FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterBase_h_14_INCLASS_NO_PURE_DECLS \
	FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterBase_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ATemporisCharacterBase;

// ********** End Class ATemporisCharacterBase *****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterBase_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
