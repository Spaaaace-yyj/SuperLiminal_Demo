// Fill out your copyright notice in the Description page of Project Settings.


#include "SLGameMode.h"
#include "SLCharacter.h"


ASLGameMode::ASLGameMode() {
	DefaultPawnClass = ASLCharacter::StaticClass();
}
