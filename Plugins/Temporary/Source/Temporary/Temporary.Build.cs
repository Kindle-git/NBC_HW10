using UnrealBuildTool;

public class Temporary : ModuleRules
{
    public Temporary(ReadOnlyTargetRules Target) : base(Target)
    {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

        PublicDependencyModuleNames.AddRange(new string[]
        {
            // TODO: 공개 의존성 모듈 이름
            "Core"
        });

        PrivateDependencyModuleNames.AddRange(new string[]
        {
            // TODO: 내부 구현에서 사용할 의존성 모듈 이름
            "CoreUObject",
            "Engine"
        });
    }
}