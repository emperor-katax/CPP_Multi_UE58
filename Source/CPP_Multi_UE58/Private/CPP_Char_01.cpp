#include "CPP_Char_01.h"

ACPP_Char_01::ACPP_Char_01(){
	PrimaryActorTick.bCanEverTick = true;

}

void ACPP_Char_01::BeginPlay(){
	Super::BeginPlay();
	
}

void ACPP_Char_01::Tick(float DeltaTime){
	Super::Tick(DeltaTime);

}

void ACPP_Char_01::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent){
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

///////////////////////////////////////////////////////	///////////// /////////////
///////////////////////////////////////////////////////	///////////// /////////////

// first step of replication of an "Action" in network. Call server to run replication functions
void ACPP_Char_01::DetectItem_01() {
	UE_LOG(LogTemp, Log, TEXT(" ktx || Char_01-->> I ----   DetectItem_01 called from BP"));
	Server_Detect_01();
}

////////////////////////////////////////////////////////
//// SERVER  /// SERVER  //// SERVER  ///////////////////
//
bool ACPP_Char_01::Server_Detect_01_Validate() {
	return true;
}

void ACPP_Char_01::Server_Detect_01_Implementation() {
	UE_LOG(LogTemp, Log, TEXT(" ktx || Char_01-->> II ----   Server_Detect_01_Implementation called from SERVER"));
	Multi_Detect_01();
}

////////////////////////////////////////////////////////
// MULTICAST //// MULTICAST //// MULTICAST //////////////

bool ACPP_Char_01::Multi_Detect_01_Validate() {
	return true;
}

void ACPP_Char_01::Multi_Detect_01_Implementation() {
	UE_LOG(LogTemp, Log, TEXT(" ktx || Char_01-->> III ----   Char_01-->> Multi_Detect_01_Implementation ---  Multicast"));
	MonitorNetworkData();
}

////////////////////////////////////////////////////////
// This function will run on each client and also server
void ACPP_Char_01::MonitorNetworkData() {
	ENetRole NetRoleState = GetLocalRole();
	UE_LOG(LogTemp, Error, TEXT(" ktx   ----------------------------------- "));
	UE_LOG(
		LogTemp, Warning, TEXT(" ktx   -- HasAuthority:          %s"),
		(HasAuthority() ? TEXT("true") : TEXT("false"))
	);
	UE_LOG(LogTemp, Warning, TEXT(" ktx   -- GetLocalRole()      %s"), *UEnum::GetValueAsString(NetRoleState));
	UE_LOG(LogTemp, Log, TEXT(" ktx       -- Actor name:         %s  "), *(this->GetName()));

	UE_LOG(LogTemp, Warning, TEXT(" ktx   -- Player ID :         %d"), this->GetPlayerState()->GetPlayerId());
	//UE_LOG(LogTemp, Warning, TEXT(" ktx   -- Player ID : %s"), *(this->GetPlayerState()->GetUniqueId()->ToString())); // <-- useful


	UE_LOG(LogTemp, Error, TEXT(" ktx   ----------------------------------- "));
	UE_LOG(LogTemp, Log, TEXT(" ktx		     "));
	UE_LOG(LogTemp, Log, TEXT(" ktx		     "));
	UE_LOG(LogTemp, Log, TEXT(" ktx		     "));

	ActivateDetection(); // blueprint event call
}

void ACPP_Char_01::ActivateDetection_Implementation() {
	UE_LOG(LogTemp, Log, TEXT("ktx    ---- Char_01-->> ActivateDetection "));
}
