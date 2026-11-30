// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTemporis_init() {}
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_Temporis;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_Temporis(ETypeConstructPhase)
	{
		if (!Z_Registration_Info_UPackage__Script_Temporis.OuterSingleton)
		{
		static const UECodeGen_Private::FPackageParams PackageParams = {
			"/Script/Temporis",
			nullptr,
			0,
			PKG_CompiledIn | 0x00000000,
			0x8F09C48A,
			0x3EC78522,
			METADATA_PARAMS(0, nullptr)
		};
		UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_Temporis.OuterSingleton, PackageParams);
	}
	return Z_Registration_Info_UPackage__Script_Temporis.OuterSingleton;
}
static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_Temporis(Z_Construct_UPackage__Script_Temporis, TEXT("/Script/Temporis"), Z_Registration_Info_UPackage__Script_Temporis, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x8F09C48A, 0x3EC78522));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
