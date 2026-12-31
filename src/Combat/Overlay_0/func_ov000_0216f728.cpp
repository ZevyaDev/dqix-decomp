#include <globaldefs.h>

// USA: IsFrizzToKafrizzAction_ov000_0216f728
extern "C" ARM int IsFrizzToKafrizzAction_ov000_0216f728(unsigned short* action) {
    int isFrizzToKafrizz = 0;
    if (action) {
        unsigned short actionId = *action;
        isFrizzToKafrizz = (unsigned int)(actionId - 9) <= 2;
    }
    return isFrizzToKafrizz;
}
