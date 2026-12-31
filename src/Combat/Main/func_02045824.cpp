#include <globaldefs.h>

struct Struct_02042c68_2 {
    char unknown_0_[0x186c];
    int waitTimers_186c_[4];
};

// USA: SetMessageWaitTimer_02045824
extern "C" ARM void SetMessageWaitTimer_02045824(struct Struct_02042c68_2* window, int waitTime, int timerIndex) {
    int i;
    if (timerIndex == -1) {
        for (i = 0; i < 4; i++) {
            window->waitTimers_186c_[i] = waitTime;
        }
    } else {
        window->waitTimers_186c_[timerIndex] = waitTime;
    }
}
