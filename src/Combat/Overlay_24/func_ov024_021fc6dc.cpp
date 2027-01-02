#include <globaldefs.h>

extern "C" int TrySelectTacticOption_ov024_021fe698(void* tacticAI, int option);
extern "C" void EvaluatePartyStatusAction_ov024_021fd954(void* tacticAI, int statusEffect);

// USA: EvaluateFourceAction_ov024_021fc6dc
extern "C" ARM void EvaluateFourceAction_ov024_021fc6dc(void* tacticAI) {
    if (!TrySelectTacticOption_ov024_021fe698(tacticAI, 2)) return;
    if (!TrySelectTacticOption_ov024_021fe698(tacticAI, 5)) return;
    short fourceType = *(short*)((char*)(*(int**)((char*)tacticAI + 0x64c)) + 0x30);
    if (fourceType <= 0) return;
    if (fourceType > 5) return;
    int* susceptibilityBase = (int*)((char*)tacticAI + fourceType * 4);
    int lowestSusceptibility = *(int*)((char*)susceptibilityBase + 0x154);
    if (lowestSusceptibility < 0x5a) return;
    int highestSusceptibility = *(int*)((char*)susceptibilityBase + 0x13c);
    if (highestSusceptibility < 0x7d) return;
    *(int*)((char*)tacticAI + 0x16c) = highestSusceptibility;
    EvaluatePartyStatusAction_ov024_021fd954(tacticAI, 13);
}
