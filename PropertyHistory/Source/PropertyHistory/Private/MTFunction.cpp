// Fill out your copyright notice in the Description page of Project Settings.


#include "PropertyHistory/Public/MTFunction.h"

#include "Materials/MaterialExpressionCollectionParameter.h"

TArray<UMaterialExpression*> UMTFunction::GetAllMaterialParameterExpressions(UMaterialInterface* MaterialInterface,
                                                                             bool bExcludeFunction)
{
	TArray<const UMaterialExpression*> ConstAllExpressions;
	TArray<UMaterialExpression*> AllExpressions;
	TArray<UMaterialExpression*> OutExpressions;

	if (bExcludeFunction)
	{
		MaterialInterface->GetBaseMaterial()->GetAllExpressionsOfType<UMaterialExpression>(ConstAllExpressions);
	}
	else
	{
		MaterialInterface->GetBaseMaterial()->GetAllExpressionsInMaterialAndFunctionsOfType<UMaterialExpression>(AllExpressions);
	}

	for (auto* Expression : AllExpressions)
	{
		if (Expression->bIsParameterExpression)
		{
			OutExpressions.Add(Expression);
		}
		else if (Expression->IsA(UMaterialExpressionCollectionParameter::StaticClass() ))
		{
			OutExpressions.Add(Expression);
		}
		
	}

	for (auto* Expression: ConstAllExpressions)
	{
		if (Expression->bIsParameterExpression)
		{
			OutExpressions.Add(const_cast<UMaterialExpression*>(Expression));
			
		}
		else if (Expression->IsA(UMaterialExpressionCollectionParameter::StaticClass()))
		{
			OutExpressions.Add( const_cast<UMaterialExpression*>(Expression) );
		}
	}
	return  OutExpressions;
}
