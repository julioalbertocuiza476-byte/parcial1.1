// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class parcial1 : ModuleRules
{
	public parcial1(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore" });

		// Añade SpaceGame como dependencia
		PublicDependencyModuleNames.AddRange(new string[] { "SpaceGame" });
	}
}
