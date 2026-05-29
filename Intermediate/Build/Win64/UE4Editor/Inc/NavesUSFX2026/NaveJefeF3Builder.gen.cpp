// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/NaveJefeF3Builder.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNaveJefeF3Builder() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_ANaveJefeF3Builder_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_ANaveJefeF3Builder();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_UINaveJefeBuilder_NoRegister();
// End Cross Module References
	void ANaveJefeF3Builder::StaticRegisterNativesANaveJefeF3Builder()
	{
	}
	UClass* Z_Construct_UClass_ANaveJefeF3Builder_NoRegister()
	{
		return ANaveJefeF3Builder::StaticClass();
	}
	struct Z_Construct_UClass_ANaveJefeF3Builder_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ANaveJefeF3Builder_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANaveJefeF3Builder_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "NaveJefeF3Builder.h" },
		{ "ModuleRelativePath", "NaveJefeF3Builder.h" },
	};
#endif
		const UE4CodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_ANaveJefeF3Builder_Statics::InterfaceParams[] = {
			{ Z_Construct_UClass_UINaveJefeBuilder_NoRegister, (int32)VTABLE_OFFSET(ANaveJefeF3Builder, IINaveJefeBuilder), false },
		};
	const FCppClassTypeInfoStatic Z_Construct_UClass_ANaveJefeF3Builder_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANaveJefeF3Builder>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_ANaveJefeF3Builder_Statics::ClassParams = {
		&ANaveJefeF3Builder::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		InterfaceParams,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		UE_ARRAY_COUNT(InterfaceParams),
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_ANaveJefeF3Builder_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ANaveJefeF3Builder_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ANaveJefeF3Builder()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_ANaveJefeF3Builder_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(ANaveJefeF3Builder, 2843721429);
	template<> NAVESUSFX2026_API UClass* StaticClass<ANaveJefeF3Builder>()
	{
		return ANaveJefeF3Builder::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_ANaveJefeF3Builder(Z_Construct_UClass_ANaveJefeF3Builder, &ANaveJefeF3Builder::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("ANaveJefeF3Builder"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(ANaveJefeF3Builder);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
