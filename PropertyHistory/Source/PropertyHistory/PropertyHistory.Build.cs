// Copyright Voxel Plugin SAS, 2025. All Rights Reserved.

using System.IO;
using UnrealBuildTool;

public class PropertyHistory : ModuleRules
{
	public PropertyHistory(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
		bUseUnity = false;

		PrivateIncludePaths.Add(Path.Combine(GetModuleDirectory("PropertyEditor"), "Private"));

		PrivateDependencyModuleNames.AddRange(new string[]
		{
			"BlueprintEditorLibrary",
			"BlueprintGraph",
			"Blutility",
			"Core",
			"CoreUObject",
			"DeveloperSettings",
			"EditorFramework",
			"EditorScriptingUtilities",
			"EditorStyle",
			"Engine",
			"InputCore",
			"Kismet",
			"KismetCompiler",
			"MainFrame",
			"MaterialEditor",
			"Slate",
			"SlateCore",
			"ToolWidgets",
			"ToolMenus",
			"UnrealEd",
			"UMG",
			"UMGEditor",
			"PropertyEditor",
			"SourceControl",
			"StructUtilsEditor",
			"SourceControlWindows",
			"WorkspaceMenuStructure"
			
			
		});
	}
}