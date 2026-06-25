#include "Temporary.h"

#define LOCTEXT_NAMESPACE "FTemporaryModule"

void FTemporaryModule::StartupModule()
{
	// TODO: 모듈 시작 시 출력할 로그 코드 위치
	UE_LOG(LogTemp, Warning, TEXT("Temporary Start"));
}

void FTemporaryModule::ShutdownModule()
{
	// TODO: 모듈 종료 시 출력할 로그 코드 위치
	UE_LOG(LogTemp, Warning, TEXT("Temporary Stop"));
}

#undef LOCTEXT_NAMESPACE

IMPLEMENT_MODULE(FTemporaryModule, Temporary)