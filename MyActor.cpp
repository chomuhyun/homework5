// Fill out your copyright notice in the Description page of Project Settings.


#include "MyActor.h"
DEFINE_LOG_CATEGORY_STATIC(mover, Log, All);
// Sets default values
AMyActor::AMyActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AMyActor::BeginPlay()
{
	Super::BeginPlay();

	nowPosition = FVector2D(0, 0);

	UE_LOG(mover, Log, TEXT("시작 위치 : (%.0f ,%.0f)"), nowPosition.X, nowPosition.Y)

	Move();
	
}

int AMyActor::Step()
{
	return FMath::RandRange(0, 1);
}

void AMyActor::Move()
{
	for (int i = 0; i < 10; ++i)
	{
		int X = Step();
		int Y = Step();

		nowPosition.X += X;
		nowPosition.Y += Y;

		UE_LOG(mover, Log, TEXT("움직인 위치 %d : (%.0f , %.0f)"), i + 1, nowPosition.X, nowPosition.Y);
	}
}


