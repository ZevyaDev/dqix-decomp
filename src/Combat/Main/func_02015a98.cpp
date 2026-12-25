#include <globaldefs.h>

struct Struct_02015a98 {
    char unknown_0_[0x10];
    unsigned short stateTimer_10_;
    char unknown_12_[2];
    unsigned char openerObjectIndex_14_;
    char unknown_15_;
    unsigned char state_16_;
    char unknown_17_;
    unsigned char isClosedAfterOpening_18_;
};

// USA: StartChestOpening_02015a98
extern "C" ARM void StartChestOpening_02015a98(Struct_02015a98* chest, int openerObjectIndex, int isKeptOpen, int isForced) {
    if (chest->state_16_ == 1) {
        chest->state_16_ = 2;
        chest->openerObjectIndex_14_ = openerObjectIndex;
        chest->stateTimer_10_ = 0;
    } else if (isForced) {
        chest->state_16_ = 2;
        chest->openerObjectIndex_14_ = openerObjectIndex;
        chest->stateTimer_10_ = 0;
    }
    if (isKeptOpen) {
        chest->isClosedAfterOpening_18_ = 0;
    }
}
