// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UPrimitiveComponent;
class AActor;
struct FVector;
struct FHitResult;
#ifdef PARCIAL1_parcial1Projectile_generated_h
#error "parcial1Projectile.generated.h already included, missing '#pragma once' in parcial1Projectile.h"
#endif
#define PARCIAL1_parcial1Projectile_generated_h

#define parcial1_Source_parcial1_parcial1Projectile_h_15_SPARSE_DATA
#define parcial1_Source_parcial1_parcial1Projectile_h_15_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execOnHit);


#define parcial1_Source_parcial1_parcial1Projectile_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execOnHit);


#define parcial1_Source_parcial1_parcial1Projectile_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAparcial1Projectile(); \
	friend struct Z_Construct_UClass_Aparcial1Projectile_Statics; \
public: \
	DECLARE_CLASS(Aparcial1Projectile, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/parcial1"), NO_API) \
	DECLARE_SERIALIZER(Aparcial1Projectile) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define parcial1_Source_parcial1_parcial1Projectile_h_15_INCLASS \
private: \
	static void StaticRegisterNativesAparcial1Projectile(); \
	friend struct Z_Construct_UClass_Aparcial1Projectile_Statics; \
public: \
	DECLARE_CLASS(Aparcial1Projectile, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/parcial1"), NO_API) \
	DECLARE_SERIALIZER(Aparcial1Projectile) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define parcial1_Source_parcial1_parcial1Projectile_h_15_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API Aparcial1Projectile(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(Aparcial1Projectile) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, Aparcial1Projectile); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(Aparcial1Projectile); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API Aparcial1Projectile(Aparcial1Projectile&&); \
	NO_API Aparcial1Projectile(const Aparcial1Projectile&); \
public:


#define parcial1_Source_parcial1_parcial1Projectile_h_15_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API Aparcial1Projectile(Aparcial1Projectile&&); \
	NO_API Aparcial1Projectile(const Aparcial1Projectile&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, Aparcial1Projectile); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(Aparcial1Projectile); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(Aparcial1Projectile)


#define parcial1_Source_parcial1_parcial1Projectile_h_15_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__ProjectileMesh() { return STRUCT_OFFSET(Aparcial1Projectile, ProjectileMesh); } \
	FORCEINLINE static uint32 __PPO__ProjectileMovement() { return STRUCT_OFFSET(Aparcial1Projectile, ProjectileMovement); }


#define parcial1_Source_parcial1_parcial1Projectile_h_12_PROLOG
#define parcial1_Source_parcial1_parcial1Projectile_h_15_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	parcial1_Source_parcial1_parcial1Projectile_h_15_PRIVATE_PROPERTY_OFFSET \
	parcial1_Source_parcial1_parcial1Projectile_h_15_SPARSE_DATA \
	parcial1_Source_parcial1_parcial1Projectile_h_15_RPC_WRAPPERS \
	parcial1_Source_parcial1_parcial1Projectile_h_15_INCLASS \
	parcial1_Source_parcial1_parcial1Projectile_h_15_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define parcial1_Source_parcial1_parcial1Projectile_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	parcial1_Source_parcial1_parcial1Projectile_h_15_PRIVATE_PROPERTY_OFFSET \
	parcial1_Source_parcial1_parcial1Projectile_h_15_SPARSE_DATA \
	parcial1_Source_parcial1_parcial1Projectile_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	parcial1_Source_parcial1_parcial1Projectile_h_15_INCLASS_NO_PURE_DECLS \
	parcial1_Source_parcial1_parcial1Projectile_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> PARCIAL1_API UClass* StaticClass<class Aparcial1Projectile>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID parcial1_Source_parcial1_parcial1Projectile_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
