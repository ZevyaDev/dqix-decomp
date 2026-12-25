#include <globaldefs.h>

// USA: RoundUpToMultipleOfFour_ov031_022070bc
extern "C" ARM unsigned int RoundUpToMultipleOfFour_ov031_022070bc(unsigned int size) {
    return (size + 3) & ~3;
}
