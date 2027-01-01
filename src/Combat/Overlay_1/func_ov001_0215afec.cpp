#include <globaldefs.h>
#include "Util/Random.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void SetScriptRefInt_ov017_021d6134(void*, int);

// USA: SetScriptRefToRandomNumber_ov001_0215afec
extern "C" ARM int SetScriptRefToRandomNumber_ov001_0215afec(void* args, int argCount) {
    if (argCount < 2) return 0;
    struct Random* random = GetBTRandom();
    int minimum = GetScriptValueAsInt_ov017_021d60f4(args);
    int maximum = GetScriptValueAsInt_ov017_021d60f4((char*)args + 8);
    int randomNumber = NextRandomBetween(random, minimum, maximum);
    SetScriptRefInt_ov017_021d6134((char*)args + 0x10, randomNumber);
    return 1;
}
