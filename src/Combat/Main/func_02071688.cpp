#include <globaldefs.h>

extern unsigned short gEventListScriptContext_02108d70[];

// USA: InitEventDoneFlagBases_02071688
extern "C" ARM void InitEventDoneFlagBases_02071688(void) {
    gEventListScriptContext_02108d70[1] = 0x21c;
    gEventListScriptContext_02108d70[3] = 0x302;
}
