// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"

#include "MTFunction.generated.h"

/**
 * 
 */
UCLASS()
class PROPERTYHISTORY_API UMTFunction : public UObject
{
	GENERATED_BODY()

public:
	UFUNCTION(category="MTFunction")
	static TArray<UMaterialExpression*> GetAllMaterialParameterExpressions(
		UMaterialInterface* MaterialInterface, bool bExcludeFunction = false);
	
};
