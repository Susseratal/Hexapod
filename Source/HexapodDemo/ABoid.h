#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ABoid.generated.h"

UCLASS()
class HEXAPODDEMO_API AABoid : public AActor
{
	GENERATED_BODY()
	
public:	// public methods
	// Sets default values for this actor's properties
	AABoid();

	// Called every frame
	virtual void Tick(float DeltaTime) override;

protected: // protected methods
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

// private: // private methods

public: // public properties
	UPROPERTY()
	USceneComponent* DefaultSceneRoot;

	UPROPERTY(VisibleAnywhere, Category="Mesh")
	UStaticMeshComponent* StaticMeshComponent;

	UPROPERTY(EditAnywhere, Category="Transform")
	FTransform Transform;

// protected: // protected properties

// private: // private properties
};
