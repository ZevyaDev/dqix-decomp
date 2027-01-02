#include <globaldefs.h>

extern "C" void fix32_QueueComputeQuotient(unsigned int numerator, unsigned int denominator);
extern "C" int fix32_GetDivisionResult(void);

// USA: func_020c2bf4
extern "C" ARM int fix32_Divide(unsigned int numerator, unsigned int denominator) {
    fix32_QueueComputeQuotient(numerator, denominator);
    return fix32_GetDivisionResult();
}
