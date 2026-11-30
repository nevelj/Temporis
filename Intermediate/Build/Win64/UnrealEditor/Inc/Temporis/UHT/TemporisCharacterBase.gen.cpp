// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Temporis/AbilitySystem/TemporisCharacterBase.h"
#include "Abilities/GameplayAbilityTypes.h"
#include "GameplayAbilitySpecHandle.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTemporisCharacterBase() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_APawn(ETypeConstructPhase);
GAMEPLAYABILITIES_API UEnum* Z_Construct_UEnum_GameplayAbilities_EGameplayEffectReplicationMode(ETypeConstructPhase);
GAMEPLAYABILITIES_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayAbilitySpecHandle(ETypeConstructPhase);
GAMEPLAYABILITIES_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayEventData(ETypeConstructPhase);
COREUOBJECT_API UClass* Z_Construct_UClass_UClass(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_AActor(ETypeConstructPhase);
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UAbilitySystemComponent(ETypeConstructPhase);
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_IAbilitySystemInterface(ETypeConstructPhase);
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayAbility(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Temporis(ETypeConstructPhase);
TEMPORIS_API UClass* Z_Construct_UClass_ATemporisCharacterBase(ETypeConstructPhase);
TEMPORIS_API UClass* Z_Construct_UClass_UTemporisCharacterAttributes(ETypeConstructPhase);
TEMPORIS_API UClass* Z_Construct_UClass_ATemporisCharacterBase(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class ATemporisCharacterBase Function GrantAbilities ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporisCharacterBase_GrantAbilities_Statics
struct UHT_STATICS
{
	struct TemporisCharacterBase_eventGrantAbilities_Parms
	{
		TArray<TSubclassOf<UGameplayAbility>> AbilitiesToGrant;
		int32 Level;
		TArray<FGameplayAbilitySpecHandle> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "AbilitySystem" },
		{ "CPP_Default_Level", "1" },
		{ "ModuleRelativePath", "AbilitySystem/TemporisCharacterBase.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GrantAbilities constinit property declarations ************************
	static const UECodeGen_Private::FClassPropertyParams NewProp_AbilitiesToGrant_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_AbilitiesToGrant;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Level;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GrantAbilities constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GrantAbilities Property Definitions ***********************************
const UECodeGen_Private::FClassPropertyParams UHT_STATICS::NewProp_AbilitiesToGrant_Inner = { "AbilitiesToGrant", nullptr, (EPropertyFlags)0x0004000000000000, UECodeGen_Private::EPropertyGenFlags::Class, nullptr, nullptr, 1, 0, Z_Construct_UClass_UClass, Z_Construct_UClass_UGameplayAbility, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_AbilitiesToGrant = { "AbilitiesToGrant", nullptr, (EPropertyFlags)0x0014000000000080, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(TemporisCharacterBase_eventGrantAbilities_Parms, AbilitiesToGrant), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Level = { "Level", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(TemporisCharacterBase_eventGrantAbilities_Parms, Level), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FGameplayAbilitySpecHandle, METADATA_PARAMS(0, nullptr) }; // 9af73d24fc73c35e3784b16f170a54fb1fc33655
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(TemporisCharacterBase_eventGrantAbilities_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 9af73d24fc73c35e3784b16f170a54fb1fc33655
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AbilitiesToGrant_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AbilitiesToGrant,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Level,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GrantAbilities Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporisCharacterBase, nullptr, "GrantAbilities", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporisCharacterBase_eventGrantAbilities_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporisCharacterBase_eventGrantAbilities_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporisCharacterBase_GrantAbilities(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporisCharacterBase::execGrantAbilities)
{
	P_GET_TARRAY(TSubclassOf<UGameplayAbility>,Z_Param_AbilitiesToGrant);
	P_GET_PROPERTY(FIntProperty,Z_Param_Level);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FGameplayAbilitySpecHandle>*)Z_Param__Result=P_THIS->GrantAbilities(Z_Param_AbilitiesToGrant,Z_Param_Level);
	P_NATIVE_END;
}
// ********** End Class ATemporisCharacterBase Function GrantAbilities *****************************

// ********** Begin Class ATemporisCharacterBase Function MultiSendGameplayEventToActor ************
struct TemporisCharacterBase_eventMultiSendGameplayEventToActor_Parms
{
	AActor* TargetActor;
	FGameplayEventData EventData;
};
static FName NAME_ATemporisCharacterBase_MultiSendGameplayEventToActor = FName(TEXT("MultiSendGameplayEventToActor"));
void ATemporisCharacterBase::MultiSendGameplayEventToActor(AActor* TargetActor, FGameplayEventData EventData)
{
	TemporisCharacterBase_eventMultiSendGameplayEventToActor_Parms Parms;
	Parms.TargetActor=TargetActor;
	Parms.EventData=EventData;
	UFunction* Func = FindFunctionChecked(NAME_ATemporisCharacterBase_MultiSendGameplayEventToActor);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporisCharacterBase_MultiSendGameplayEventToActor_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "AbilitySystem" },
		{ "ModuleRelativePath", "AbilitySystem/TemporisCharacterBase.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function MultiSendGameplayEventToActor constinit property declarations *********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetActor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_EventData;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function MultiSendGameplayEventToActor constinit property declarations ***********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function MultiSendGameplayEventToActor Property Definitions ********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_TargetActor = { "TargetActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TemporisCharacterBase_eventMultiSendGameplayEventToActor_Parms, TargetActor), Z_Construct_UClass_AActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_EventData = { "EventData", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TemporisCharacterBase_eventMultiSendGameplayEventToActor_Parms, EventData), Z_Construct_UScriptStruct_FGameplayEventData, METADATA_PARAMS(0, nullptr) }; // 87a06448c591132858d5a57ad6c71a7519abce34
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TargetActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EventData,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function MultiSendGameplayEventToActor Property Definitions **********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporisCharacterBase, nullptr, "MultiSendGameplayEventToActor", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<TemporisCharacterBase_eventMultiSendGameplayEventToActor_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04024CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(TemporisCharacterBase_eventMultiSendGameplayEventToActor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporisCharacterBase_MultiSendGameplayEventToActor(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporisCharacterBase::execMultiSendGameplayEventToActor)
{
	P_GET_OBJECT(AActor,Z_Param_TargetActor);
	P_GET_STRUCT(FGameplayEventData,Z_Param_EventData);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->MultiSendGameplayEventToActor_Implementation(Z_Param_TargetActor,Z_Param_EventData);
	P_NATIVE_END;
}
// ********** End Class ATemporisCharacterBase Function MultiSendGameplayEventToActor **************

// ********** Begin Class ATemporisCharacterBase Function RemoveAbilities **************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporisCharacterBase_RemoveAbilities_Statics
struct UHT_STATICS
{
	struct TemporisCharacterBase_eventRemoveAbilities_Parms
	{
		TArray<FGameplayAbilitySpecHandle> AbilityHandlesToRemove;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "AbilitySystem" },
		{ "ModuleRelativePath", "AbilitySystem/TemporisCharacterBase.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function RemoveAbilities constinit property declarations ***********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_AbilityHandlesToRemove_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_AbilityHandlesToRemove;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function RemoveAbilities constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function RemoveAbilities Property Definitions **********************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_AbilityHandlesToRemove_Inner = { "AbilityHandlesToRemove", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FGameplayAbilitySpecHandle, METADATA_PARAMS(0, nullptr) }; // 9af73d24fc73c35e3784b16f170a54fb1fc33655
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_AbilityHandlesToRemove = { "AbilityHandlesToRemove", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(TemporisCharacterBase_eventRemoveAbilities_Parms, AbilityHandlesToRemove), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 9af73d24fc73c35e3784b16f170a54fb1fc33655
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AbilityHandlesToRemove_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AbilityHandlesToRemove,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function RemoveAbilities Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporisCharacterBase, nullptr, "RemoveAbilities", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporisCharacterBase_eventRemoveAbilities_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporisCharacterBase_eventRemoveAbilities_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporisCharacterBase_RemoveAbilities(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporisCharacterBase::execRemoveAbilities)
{
	P_GET_TARRAY(FGameplayAbilitySpecHandle,Z_Param_AbilityHandlesToRemove);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RemoveAbilities(Z_Param_AbilityHandlesToRemove);
	P_NATIVE_END;
}
// ********** End Class ATemporisCharacterBase Function RemoveAbilities ****************************

// ********** Begin Class ATemporisCharacterBase Function SendAbilitiesChangedEvent ****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporisCharacterBase_SendAbilitiesChangedEvent_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "AbilitySystem" },
		{ "ModuleRelativePath", "AbilitySystem/TemporisCharacterBase.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SendAbilitiesChangedEvent constinit property declarations *************
// ********** End Function SendAbilitiesChangedEvent constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporisCharacterBase, nullptr, "SendAbilitiesChangedEvent", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ATemporisCharacterBase_SendAbilitiesChangedEvent(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporisCharacterBase::execSendAbilitiesChangedEvent)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SendAbilitiesChangedEvent();
	P_NATIVE_END;
}
// ********** End Class ATemporisCharacterBase Function SendAbilitiesChangedEvent ******************

// ********** Begin Class ATemporisCharacterBase Function ServerSendGameplayEventToSelf ************
struct TemporisCharacterBase_eventServerSendGameplayEventToSelf_Parms
{
	FGameplayEventData EventData;
};
static FName NAME_ATemporisCharacterBase_ServerSendGameplayEventToSelf = FName(TEXT("ServerSendGameplayEventToSelf"));
void ATemporisCharacterBase::ServerSendGameplayEventToSelf(FGameplayEventData EventData)
{
	TemporisCharacterBase_eventServerSendGameplayEventToSelf_Parms Parms;
	Parms.EventData=EventData;
	UFunction* Func = FindFunctionChecked(NAME_ATemporisCharacterBase_ServerSendGameplayEventToSelf);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporisCharacterBase_ServerSendGameplayEventToSelf_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "AbilitySystem" },
		{ "ModuleRelativePath", "AbilitySystem/TemporisCharacterBase.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ServerSendGameplayEventToSelf constinit property declarations *********
	static const UECodeGen_Private::FStructPropertyParams NewProp_EventData;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ServerSendGameplayEventToSelf constinit property declarations ***********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ServerSendGameplayEventToSelf Property Definitions ********************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_EventData = { "EventData", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TemporisCharacterBase_eventServerSendGameplayEventToSelf_Parms, EventData), Z_Construct_UScriptStruct_FGameplayEventData, METADATA_PARAMS(0, nullptr) }; // 87a06448c591132858d5a57ad6c71a7519abce34
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EventData,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ServerSendGameplayEventToSelf Property Definitions **********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporisCharacterBase, nullptr, "ServerSendGameplayEventToSelf", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<TemporisCharacterBase_eventServerSendGameplayEventToSelf_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(TemporisCharacterBase_eventServerSendGameplayEventToSelf_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporisCharacterBase_ServerSendGameplayEventToSelf(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporisCharacterBase::execServerSendGameplayEventToSelf)
{
	P_GET_STRUCT(FGameplayEventData,Z_Param_EventData);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerSendGameplayEventToSelf_Implementation(Z_Param_EventData);
	P_NATIVE_END;
}
// ********** End Class ATemporisCharacterBase Function ServerSendGameplayEventToSelf **************

// ********** Begin Class ATemporisCharacterBase ***************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_ATemporisCharacterBase_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "AbilitySystem/TemporisCharacterBase.h" },
		{ "ModuleRelativePath", "AbilitySystem/TemporisCharacterBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AbilitySystemComponent_MetaData[] = {
		{ "Category", "AbilitySystem" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Ability System Component\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "AbilitySystem/TemporisCharacterBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Ability System Component" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TemporisCharacterAttributes_MetaData[] = {
		{ "Category", "AbilitySystem" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "AbilitySystem/TemporisCharacterBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AscReplicationMode_MetaData[] = {
		{ "Category", "AbilitySystem" },
		{ "ModuleRelativePath", "AbilitySystem/TemporisCharacterBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StartingAbilities_MetaData[] = {
		{ "Category", "AbilitySystem" },
		{ "ModuleRelativePath", "AbilitySystem/TemporisCharacterBase.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ATemporisCharacterBase constinit property declarations *******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AbilitySystemComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TemporisCharacterAttributes;
	static const UECodeGen_Private::FBytePropertyParams NewProp_AscReplicationMode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_AscReplicationMode;
	static const UECodeGen_Private::FClassPropertyParams NewProp_StartingAbilities_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_StartingAbilities;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class ATemporisCharacterBase constinit property declarations *********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GrantAbilities"), .Pointer = &ATemporisCharacterBase::execGrantAbilities },
		{ .NameUTF8 = UTF8TEXT("MultiSendGameplayEventToActor"), .Pointer = &ATemporisCharacterBase::execMultiSendGameplayEventToActor },
		{ .NameUTF8 = UTF8TEXT("RemoveAbilities"), .Pointer = &ATemporisCharacterBase::execRemoveAbilities },
		{ .NameUTF8 = UTF8TEXT("SendAbilitiesChangedEvent"), .Pointer = &ATemporisCharacterBase::execSendAbilitiesChangedEvent },
		{ .NameUTF8 = UTF8TEXT("ServerSendGameplayEventToSelf"), .Pointer = &ATemporisCharacterBase::execServerSendGameplayEventToSelf },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ATemporisCharacterBase_GrantAbilities, "GrantAbilities" }, // f6c43f0bc42fcbab8997c58603cc0c12d3edd12e
		{ &Z_Construct_UFunction_ATemporisCharacterBase_MultiSendGameplayEventToActor, "MultiSendGameplayEventToActor" }, // 928608dc4ab04aaf96b54473fc2b915d58cb5df8
		{ &Z_Construct_UFunction_ATemporisCharacterBase_RemoveAbilities, "RemoveAbilities" }, // e780c1bb4257679713c552b3609af457867b87aa
		{ &Z_Construct_UFunction_ATemporisCharacterBase_SendAbilitiesChangedEvent, "SendAbilitiesChangedEvent" }, // ed5db23d6f20cc40f3b18034e1ab40d7ee4e9bde
		{ &Z_Construct_UFunction_ATemporisCharacterBase_ServerSendGameplayEventToSelf, "ServerSendGameplayEventToSelf" }, // f1243b451e6d029d5cd54824f863ba26cd4714c7
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static const UECodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATemporisCharacterBase>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class ATemporisCharacterBase Property Definitions ******************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_AbilitySystemComponent = { "AbilitySystemComponent", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporisCharacterBase, AbilitySystemComponent), Z_Construct_UClass_UAbilitySystemComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AbilitySystemComponent_MetaData), NewProp_AbilitySystemComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_TemporisCharacterAttributes = { "TemporisCharacterAttributes", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporisCharacterBase, TemporisCharacterAttributes), Z_Construct_UClass_UTemporisCharacterAttributes, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TemporisCharacterAttributes_MetaData), NewProp_TemporisCharacterAttributes_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_AscReplicationMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_AscReplicationMode = { "AscReplicationMode", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporisCharacterBase, AscReplicationMode), Z_Construct_UEnum_GameplayAbilities_EGameplayEffectReplicationMode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AscReplicationMode_MetaData), NewProp_AscReplicationMode_MetaData) }; // 0110ec974e241a876815d6d90fecd3fd544d85e8
const UECodeGen_Private::FClassPropertyParams UHT_STATICS::NewProp_StartingAbilities_Inner = { "StartingAbilities", nullptr, (EPropertyFlags)0x0004000000000000, UECodeGen_Private::EPropertyGenFlags::Class, nullptr, nullptr, 1, 0, Z_Construct_UClass_UClass, Z_Construct_UClass_UGameplayAbility, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_StartingAbilities = { "StartingAbilities", nullptr, (EPropertyFlags)0x0024080000000005, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporisCharacterBase, StartingAbilities), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StartingAbilities_MetaData), NewProp_StartingAbilities_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AbilitySystemComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TemporisCharacterAttributes,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AscReplicationMode_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AscReplicationMode,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_StartingAbilities_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_StartingAbilities,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class ATemporisCharacterBase Property Definitions ********************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_APawn,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Temporis,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FImplementedInterfaceParams UHT_STATICS::InterfaceParams[] = {
	{ Z_Construct_UClass_UAbilitySystemInterface, (int32)VTABLE_OFFSET(ATemporisCharacterBase, IAbilitySystemInterface), false },  // 5870c999b14b080ebdd62214f70112b9ca06d07d
};
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_ATemporisCharacterBase,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	InterfaceParams,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	UE_ARRAY_COUNT(InterfaceParams),
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void ATemporisCharacterBase_StaticRegisterNativesATemporisCharacterBase()
{
	UClass* Class = ATemporisCharacterBase::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ATemporisCharacterBase;
UClass* Z_Construct_UClass_ATemporisCharacterBase(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = ATemporisCharacterBase;
		if (!Z_Registration_Info_UClass_ATemporisCharacterBase.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TemporisCharacterBase"),
				Z_Registration_Info_UClass_ATemporisCharacterBase.InnerSingleton,
				ATemporisCharacterBase_StaticRegisterNativesATemporisCharacterBase,
				DataSizeOf<TClass>(),
				alignof(TClass),
				TClass::StaticClassFlags,
				TClass::StaticClassCastFlags(),
				TClass::StaticConfigName(),
				(UClass::ClassConstructorType)InternalConstructor<TClass>,
				(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
				UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
				&TClass::Super::StaticClass,
				&TClass::WithinClass::StaticClass
			);
		}
		return Z_Registration_Info_UClass_ATemporisCharacterBase.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_ATemporisCharacterBase.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATemporisCharacterBase.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_ATemporisCharacterBase.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ATemporisCharacterBase);
ATemporisCharacterBase::~ATemporisCharacterBase() {}
// ********** End Class ATemporisCharacterBase *****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterBase_h__Script_Temporis_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATemporisCharacterBase, TEXT("ATemporisCharacterBase"), &Z_Registration_Info_UClass_ATemporisCharacterBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATemporisCharacterBase), 285721047U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisCharacterBase_h__Script_Temporis_a30ce5aeea8ce349a784fe8a9014fafff16bb4dc{
	TEXT("/Script/Temporis"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
