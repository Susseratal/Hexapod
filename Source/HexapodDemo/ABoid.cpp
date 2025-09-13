#include "DrawDebugHelpers.h"
#include "ABoid.h"

AABoid::AABoid() {
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	DefaultSceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
	SetRootComponent(DefaultSceneRoot);

	/*
	if (StaticMeshComponent) {
		StaticMeshComponent->SetRelativeLocation(Transform.GetLocation());
		StaticMeshComponent->SetRelativeRotation(Transform.GetRotation());
		StaticMeshComponent->SetWorldScale3D(FVector(0.1, 0.1, 0.1));
	}
	*/
}

// Called when the game starts or when spawned
void AABoid::BeginPlay() {
	Super::BeginPlay();
}

// Called every frame
void AABoid::Tick(float DeltaTime) {
	Super::Tick(DeltaTime);

}

