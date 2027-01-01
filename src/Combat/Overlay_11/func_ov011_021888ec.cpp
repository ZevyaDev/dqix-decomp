#if defined(jpn)
#define R(j,u) (j)
#define func_ov006_02155480 func_ov006_02156b68
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" void SetScriptNatives_ov017_021d4cc0(void* scriptVM, void* natives, int nativeCount);
extern int gMenuScriptNatives_ov011_021889a0;

// USA: func_ov011_021888ec
extern "C" ARM void func_ov011_021888ec(void* arg0) {
    SetScriptNatives_ov017_021d4cc0(arg0, &gMenuScriptNatives_ov011_021889a0, R(0x6f,0x73));
}
