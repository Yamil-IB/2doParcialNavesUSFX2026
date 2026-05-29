// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/DirectorNaveJefe.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeDirectorNaveJefe() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_ADirectorNaveJefe_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_ADirectorNaveJefe();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
// End Cross Module References
	void ADirectorNaveJefe::StaticRegisterNativesADirectorNaveJefe()
	{
	}
	UClass* Z_Construct_UClass_ADirectorNaveJefe_NoRegister()
	{
		return ADirectorNaveJefe::StaticClass();
	}
	struct Z_Construct_UClass_ADirectorNaveJefe_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ADirectorNaveJefe_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ADirectorNaveJefe_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "DirectorNaveJefe.h" },
		{ "ModuleRelativePath", "DirectorNaveJefe.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_ADirectorNaveJefe_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ADirectorNaveJefe>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_ADirectorNaveJefe_Statics::ClassParams = {
		&ADirectorNaveJefe::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_ADirectorNaveJefe_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ADirectorNaveJefe_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ADirectorNaveJefe()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_ADirectorNaveJefe_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(ADirectorNaveJefe, 3644063909);
	template<> NAVESUSFX2026_API UClass* StaticClass<ADirectorNaveJefe>()
	{
		return ADirectorNaveJefe::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_ADirectorNaveJefe(Z_Construct_UClass_ADirectorNaveJefe, &ADirectorNaveJefe::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("ADirectorNaveJefe"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(ADirectorNaveJefe);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
