#include <globaldefs.h>

// USA: LimitGainToMaximum_02084e4c
extern "C" ARM unsigned int LimitGainToMaximum_02084e4c(unsigned int memberData, unsigned int total, unsigned int gain, unsigned int maximum) {
    unsigned int raisedTotal = total + gain;
    if (total == maximum) {
        gain = 0;
    } else if (total > maximum) {
        gain = 0;
    } else if (raisedTotal > maximum) {
        gain = maximum - total;
    }
    return gain;
}
