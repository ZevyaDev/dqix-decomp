#include <globaldefs.h>

struct Struct_0208978c {
    unsigned char unknown_0_[0x32];
    short lastActorIndex_32_;
    short previousActorIndex_34_;
};

// USA: RecordActorIndex_0208978c
extern "C" ARM void RecordActorIndex_0208978c(struct Struct_0208978c* stats, short actorIndex) {
    stats->previousActorIndex_34_ = stats->lastActorIndex_32_;
    stats->lastActorIndex_32_ = actorIndex;
}
