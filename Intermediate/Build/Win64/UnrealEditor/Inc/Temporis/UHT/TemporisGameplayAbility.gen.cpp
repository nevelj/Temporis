// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Temporis/AbilitySystem/TemporisGameplayAbility.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTemporisGameplayAbility() {}

// ********** Begin Cross Module References ********************************************************
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayAbility(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Temporis(ETypeConstructPhase);
TEMPORIS_API UClass* Z_Construct_UClass_UTemporisGameplayAbility(ETypeConstructPhase);
TEMPORIS_API UClass* Z_Construct_UClass_UTemporisGameplayAbility(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTemporisGameplayAbility *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTemporisGameplayAbility_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "AbilitySystem/TemporisGameplayAbility.h" },
		{ "ModuleRelativePath", "AbilitySystem/TemporisGameplayAbility.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ShouldShowInAbilitiesBar_MetaData[] = {
		{ "Category", "UI" },
		{ "ModuleRelativePath", "AbilitySystem/TemporisGameplayAbility.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTemporisGameplayAbility constinit property declarations *****************
	static void NewProp_ShouldShowInAbilitiesBar_SetBit(void* Obj)
	{
		((UTemporisGameplayAbility*)Obj)->ShouldShowInAbilitiesBar = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ShouldShowInAbilitiesBar;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTemporisGameplayAbility constinit property declarations *******************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTemporisGameplayAbility>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTemporisGameplayAbility Property Definitions ****************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ShouldShowInAbilitiesBar = { "ShouldShowInAbilitiesBar", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTemporisGameplayAbility), &UHT_STATICS::NewProp_ShouldShowInAbilitiesBar_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ShouldShowInAbilitiesBar_MetaData), NewProp_ShouldShowInAbilitiesBar_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ShouldShowInAbilitiesBar,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTemporisGameplayAbility Property Definitions ******************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UGameplayAbility,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Temporis,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTemporisGameplayAbility,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTemporisGameplayAbility;
UClass* Z_Construct_UClass_UTemporisGameplayAbility(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTemporisGameplayAbility;
		if (!Z_Registration_Info_UClass_UTemporisGameplayAbility.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TemporisGameplayAbility"),
				Z_Registration_Info_UClass_UTemporisGameplayAbility.InnerSingleton,
				nullptr,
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
		return Z_Registration_Info_UClass_UTemporisGameplayAbility.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTemporisGameplayAbility.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTemporisGameplayAbility.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTemporisGameplayAbility.OuterSingleton;
}
#undef UHT_STATICS
UTemporisGameplayAbility::UTemporisGameplayAbility(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTemporisGameplayAbility);
UTemporisGameplayAbility::~UTemporisGameplayAbility() {}
// ********** End Class UTemporisGameplayAbility ***************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisGameplayAbility_h__Script_Temporis_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTemporisGameplayAbility, TEXT("UTemporisGameplayAbility"), &Z_Registration_Info_UClass_UTemporisGameplayAbility, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTemporisGameplayAbility), 3367142665U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_josh__Documents_Unreal_Projects_Temporis_Source_Temporis_AbilitySystem_TemporisGameplayAbility_h__Script_Temporis_0e35c19a65e62f0af87c75077e801bf6db729f67{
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
