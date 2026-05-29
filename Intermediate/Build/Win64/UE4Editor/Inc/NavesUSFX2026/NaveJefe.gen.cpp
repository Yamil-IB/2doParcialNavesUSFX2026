// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/NaveJefe.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNaveJefe() {}
// Cross Module References
	NAVESUSFX2026_API UEnum* Z_Construct_UEnum_NavesUSFX2026_ETipoMovimiento();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_ANaveJefe_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_ANaveJefe();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
// End Cross Module References
	static UEnum* ETipoMovimiento_StaticEnum()
	{
		static UEnum* Singleton = nullptr;
		if (!Singleton)
		{
			Singleton = GetStaticEnum(Z_Construct_UEnum_NavesUSFX2026_ETipoMovimiento, Z_Construct_UPackage__Script_NavesUSFX2026(), TEXT("ETipoMovimiento"));
		}
		return Singleton;
	}
	template<> NAVESUSFX2026_API UEnum* StaticEnum<ETipoMovimiento>()
	{
		return ETipoMovimiento_StaticEnum();
	}
	static FCompiledInDeferEnum Z_CompiledInDeferEnum_UEnum_ETipoMovimiento(ETipoMovimiento_StaticEnum, TEXT("/Script/NavesUSFX2026"), TEXT("ETipoMovimiento"), false, nullptr, nullptr);
	uint32 Get_Z_Construct_UEnum_NavesUSFX2026_ETipoMovimiento_Hash() { return 2382071237U; }
	UEnum* Z_Construct_UEnum_NavesUSFX2026_ETipoMovimiento()
	{
#if WITH_HOT_RELOAD
		UPackage* Outer = Z_Construct_UPackage__Script_NavesUSFX2026();
		static UEnum* ReturnEnum = FindExistingEnumIfHotReloadOrDynamic(Outer, TEXT("ETipoMovimiento"), 0, Get_Z_Construct_UEnum_NavesUSFX2026_ETipoMovimiento_Hash(), false);
#else
		static UEnum* ReturnEnum = nullptr;
#endif // WITH_HOT_RELOAD
		if (!ReturnEnum)
		{
			static const UE4CodeGen_Private::FEnumeratorParam Enumerators[] = {
				{ "ETipoMovimiento::Persecucion", (int64)ETipoMovimiento::Persecucion },
				{ "ETipoMovimiento::Senoidal", (int64)ETipoMovimiento::Senoidal },
				{ "ETipoMovimiento::Teletransporte", (int64)ETipoMovimiento::Teletransporte },
			};
#if WITH_METADATA
			const UE4CodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
				{ "ModuleRelativePath", "NaveJefe.h" },
				{ "Persecucion.Name", "ETipoMovimiento::Persecucion" },
				{ "Senoidal.Name", "ETipoMovimiento::Senoidal" },
				{ "Teletransporte.Name", "ETipoMovimiento::Teletransporte" },
			};
#endif
			static const UE4CodeGen_Private::FEnumParams EnumParams = {
				(UObject*(*)())Z_Construct_UPackage__Script_NavesUSFX2026,
				nullptr,
				"ETipoMovimiento",
				"ETipoMovimiento",
				Enumerators,
				UE_ARRAY_COUNT(Enumerators),
				RF_Public|RF_Transient|RF_MarkAsNative,
				EEnumFlags::None,
				UE4CodeGen_Private::EDynamicType::NotDynamic,
				(uint8)UEnum::ECppForm::EnumClass,
				METADATA_PARAMS(Enum_MetaDataParams, UE_ARRAY_COUNT(Enum_MetaDataParams))
			};
			UE4CodeGen_Private::ConstructUEnum(ReturnEnum, EnumParams);
		}
		return ReturnEnum;
	}
	void ANaveJefe::StaticRegisterNativesANaveJefe()
	{
	}
	UClass* Z_Construct_UClass_ANaveJefe_NoRegister()
	{
		return ANaveJefe::StaticClass();
	}
	struct Z_Construct_UClass_ANaveJefe_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_MallaNaveJefe_MetaData[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_MallaNaveJefe;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ANaveJefe_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANaveJefe_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "NaveJefe.h" },
		{ "ModuleRelativePath", "NaveJefe.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANaveJefe_Statics::NewProp_MallaNaveJefe_MetaData[] = {
		{ "Category", "NaveJefe" },
		{ "Comment", "// Inicializaci?n expl?cita de miembros\n" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "NaveJefe.h" },
		{ "ToolTip", "Inicializaci?n expl?cita de miembros" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ANaveJefe_Statics::NewProp_MallaNaveJefe = { "MallaNaveJefe", nullptr, (EPropertyFlags)0x00100000000a0009, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(ANaveJefe, MallaNaveJefe), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_ANaveJefe_Statics::NewProp_MallaNaveJefe_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ANaveJefe_Statics::NewProp_MallaNaveJefe_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ANaveJefe_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ANaveJefe_Statics::NewProp_MallaNaveJefe,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_ANaveJefe_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANaveJefe>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_ANaveJefe_Statics::ClassParams = {
		&ANaveJefe::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_ANaveJefe_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_ANaveJefe_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_ANaveJefe_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ANaveJefe_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ANaveJefe()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_ANaveJefe_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(ANaveJefe, 1702290719);
	template<> NAVESUSFX2026_API UClass* StaticClass<ANaveJefe>()
	{
		return ANaveJefe::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_ANaveJefe(Z_Construct_UClass_ANaveJefe, &ANaveJefe::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("ANaveJefe"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(ANaveJefe);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
