#include <globaldefs.h>

extern "C" int SelectPartyTargetsUnlessAllConfused_ov024_021f0578(int targetSelector, int actorIndex, int actionData, int count, int targetIndices);

// USA: func_ov024_021f0720
extern "C" ARM int func_ov024_021f0720(int arg0, int arg1, int arg2, int arg3, int arg4) {
    return SelectPartyTargetsUnlessAllConfused_ov024_021f0578(arg0, arg1, arg2, arg3, arg4);
}
