// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef NAVESUSFX2026_NaveJefe_generated_h
#error "NaveJefe.generated.h already included, missing '#pragma once' in NaveJefe.h"
#endif
#define NAVESUSFX2026_NaveJefe_generated_h

#define NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h_14_SPARSE_DATA
#define NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h_14_RPC_WRAPPERS
#define NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h_14_RPC_WRAPPERS_NO_PURE_DECLS
#define NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h_14_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesANaveJefe(); \
	friend struct Z_Construct_UClass_ANaveJefe_Statics; \
public: \
	DECLARE_CLASS(ANaveJefe, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/NavesUSFX2026"), NO_API) \
	DECLARE_SERIALIZER(ANaveJefe)


#define NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h_14_INCLASS \
private: \
	static void StaticRegisterNativesANaveJefe(); \
	friend struct Z_Construct_UClass_ANaveJefe_Statics; \
public: \
	DECLARE_CLASS(ANaveJefe, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/NavesUSFX2026"), NO_API) \
	DECLARE_SERIALIZER(ANaveJefe)


#define NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h_14_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ANaveJefe(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ANaveJefe) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ANaveJefe); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ANaveJefe); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ANaveJefe(ANaveJefe&&); \
	NO_API ANaveJefe(const ANaveJefe&); \
public:


#define NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h_14_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ANaveJefe(ANaveJefe&&); \
	NO_API ANaveJefe(const ANaveJefe&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ANaveJefe); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ANaveJefe); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ANaveJefe)


#define NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h_14_PRIVATE_PROPERTY_OFFSET
#define NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h_11_PROLOG
#define NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h_14_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h_14_PRIVATE_PROPERTY_OFFSET \
	NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h_14_SPARSE_DATA \
	NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h_14_RPC_WRAPPERS \
	NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h_14_INCLASS \
	NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h_14_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h_14_PRIVATE_PROPERTY_OFFSET \
	NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h_14_SPARSE_DATA \
	NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h_14_INCLASS_NO_PURE_DECLS \
	NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> NAVESUSFX2026_API UClass* StaticClass<class ANaveJefe>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID NavesUSFX2026_master_Source_NavesUSFX2026_NaveJefe_h


#define FOREACH_ENUM_ETIPOMOVIMIENTO(op) \
	op(ETipoMovimiento::Persecucion) \
	op(ETipoMovimiento::Senoidal) \
	op(ETipoMovimiento::Teletransporte) 

enum class ETipoMovimiento : uint8;
template<> NAVESUSFX2026_API UEnum* StaticEnum<ETipoMovimiento>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
