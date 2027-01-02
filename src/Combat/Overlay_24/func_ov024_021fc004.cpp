#include <globaldefs.h>

extern "C" int TrySelectTacticOption_ov024_021fe698(char* tacticAI, int option);

// USA: TrySelectTacticOptionForTensionAction_ov024_021fc004
extern "C" ARM void TrySelectTacticOptionForTensionAction_ov024_021fc004(char* tacticAI) {
    if (!TrySelectTacticOption_ov024_021fe698(tacticAI, 2)) {
        return;
    }
}
