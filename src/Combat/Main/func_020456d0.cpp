#include <globaldefs.h>

struct Struct_020456d0 {
    #if defined(jpn)
    char unknown1_0_[0x870];
#else
    char unknown_0_[0x9a0];
#endif
    int messageState_9a0_;
    #if defined(jpn)
    char unknown_874_[0x17de - 0x874];
#else
    char unknown_9a4_[0x19ae - 0x9a4];
#endif
    signed char nextPageMarkerCounter_19ae_;
    unsigned char isNextPageMarkerVisible_19af_;
    #if defined(jpn)
    char unknown_17e0_[0x17fb - 0x17e0];
#else
    char unknown_19b0_[0x19ca - 0x19b0];
#endif
    unsigned char hasNextPageMarker_19ca_;
};

// USA: UpdateNextPageMarker_020456d0
extern "C" ARM void UpdateNextPageMarker_020456d0(struct Struct_020456d0* window) {
    if (window->messageState_9a0_ == 1 || window->messageState_9a0_ == 3 || window->messageState_9a0_ == 2) {
        if (window->hasNextPageMarker_19ca_ == 0) return;
        window->nextPageMarkerCounter_19ae_ = window->nextPageMarkerCounter_19ae_ + 1;
        window->nextPageMarkerCounter_19ae_ = window->nextPageMarkerCounter_19ae_ & 0x1f;
        window->isNextPageMarkerVisible_19af_ = (window->nextPageMarkerCounter_19ae_ > 0xf) ? 1 : 0;
    } else {
        window->nextPageMarkerCounter_19ae_ = 0;
        window->isNextPageMarkerVisible_19af_ = 0;
    }
}

