#include <globaldefs.h>

extern "C" void ClearFieldItemSpots_0208e4bc(char* fieldItemSpots);

// USA: ConstructFieldItemSpots_0208e870
extern "C" ARM char* ConstructFieldItemSpots_0208e870(char* fieldItemSpots) {
    ClearFieldItemSpots_0208e4bc(fieldItemSpots);
    return fieldItemSpots;
}
