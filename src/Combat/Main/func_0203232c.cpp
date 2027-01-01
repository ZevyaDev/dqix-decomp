#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" int _s32_div_f(int num, int den);

// USA: ShuffleIntegers_0203232c
extern "C" ARM void ShuffleIntegers_0203232c(int *values, int count) {
    for (int i = 0; i < count / 2; i++) {
        int randomIndex = rand() % count;
        int savedValue = values[i];
        values[i] = values[randomIndex];
        values[randomIndex] = savedValue;
    }
}
