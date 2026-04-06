// Copyright Epic Games, Inc. All Rights Reserved.

#include "parcial1GameMode.h"
#include "parcial1Pawn.h"
#include "SpaceGame/Public/Ship.h"

Aparcial1GameMode::Aparcial1GameMode()
{
	// set default pawn class to our character class
	DefaultPawnClass = Aparcial1Pawn::StaticClass();
}

