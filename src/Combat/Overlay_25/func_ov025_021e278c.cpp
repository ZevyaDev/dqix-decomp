#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" int _s32_div_f(int a, int b);
extern const char* gEffectPathFormats_ov025_021ef520[];

// USA: FormatEffectFileName_ov025_021e278c
extern "C" ARM void FormatEffectFileName_ov025_021e278c(int arg0, char* outPath) {
    int pathFormatIndex = _s32_div_f(arg0, 1000000);
    int fileNumber = arg0 - pathFormatIndex * 1000000;
    sprintf(outPath, gEffectPathFormats_ov025_021ef520[pathFormatIndex], fileNumber);
}
