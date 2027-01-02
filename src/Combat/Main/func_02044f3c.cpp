#include <globaldefs.h>

extern "C" void ProcessMessageText_02067e98(unsigned char* window, int text);
extern "C" void InitMessageBGLayers_02044d0c(unsigned char* arg0);

struct Struct_0204394c;
extern "C" void ClearMessageTextTexture_0204394c(struct Struct_0204394c* textureArena);

#if defined(jpn)
struct Struct_02044f3c {
    unsigned char unknown_0_0_ : 1;
};

extern "C" void func_02069878(unsigned char* arg0, int arg1);
extern "C" void ClearMessageTextTexture_0204394c(struct Struct_0204394c* arg0);

extern "C" ARM void ContinueMessage_02044f3c(unsigned char* window, int text, int isDrawnOnBG) {
    (window + 0x1000)[0x7ed] = 1;
    func_02069878(window, text);
    if ((window + 0x1000)[0x7fd] == 0 && isDrawnOnBG == 1) {
        (window + 0x1000)[0x7de] = 0;
        (window + 0x1000)[0x7df] = 0;
        (window + 0x1000)[0x7fe] = 1;
        *(int*)(window + 0xc) = 0;
        InitMessageBGLayers_02044d0c(window + 0x1000);
    }
    (window + 0x1000)[0x7fd] = 0;
    ((Struct_02044f3c*)(window + 0x1000 + 0x7ff))->unknown_0_0_ = 0;
    if (isDrawnOnBG == 1) {
        (window + 0x1000)[0x7fd] = 1;
    } else if (isDrawnOnBG == 1) {
        ((Struct_02044f3c*)(window + 0x1000 + 0x7ff))->unknown_0_0_ = 1;
    }
    if ((window + 0x1000)[0x7fd] != 0) {
        (window + 0x1000)[0x7fd] = 1;
        (window + 0x1000)[0x7de] = 0;
        (window + 0x1000)[0x7df] = 0;
        (window + 0x1000)[0x7fe] = 1;
        *(int*)(window + 0xc) = 0;
    }
    if (((Struct_02044f3c*)(window + 0x1000 + 0x7ff))->unknown_0_0_) {
        *(int*)(window + 0x10) = 0;
        ClearMessageTextTexture_0204394c(*(struct Struct_0204394c**)(window + 0x1000 + 0xc4c));
    }
}
#else
// USA: ContinueMessage_02044f3c
extern "C" ARM void ContinueMessage_02044f3c(unsigned char* window, int text, int isDrawnOnBG) {
    (window + 0x1000)[0x9bd] = 1;
    ProcessMessageText_02067e98(window, text);
    if ((window + 0x1000)[0x9cc] == 0 && isDrawnOnBG == 1) {
        (window + 0x1000)[0x9ae] = 0;
        (window + 0x1000)[0x9af] = 0;
        (window + 0x1000)[0x9cd] = 1;
        *(int*)(window + 0x40) = 0;
        InitMessageBGLayers_02044d0c(window + 0x1000);
    }
    (window + 0x1000)[0x9cc] = 0;
    (window + 0x1000)[0x9ce] = 0;
    if (isDrawnOnBG == 1) {
        (window + 0x1000)[0x9cc] = 1;
    } else if (isDrawnOnBG == 1) {
        (window + 0x1000)[0x9ce] = 1;
    }
    if ((window + 0x1000)[0x9cc] != 0) {
        (window + 0x1000)[0x9cc] = 1;
        (window + 0x1000)[0x9ae] = 0;
        (window + 0x1000)[0x9af] = 0;
        (window + 0x1000)[0x9cd] = 1;
        *(int*)(window + 0x40) = 0;
    }
    if ((window + 0x1000)[0x9ce] != 0) {
        *(int*)(window + 0x44) = 0;
        ClearMessageTextTexture_0204394c(*(struct Struct_0204394c**)(window + 0x1000 + 0xe28));
    }
    ((char*)window)[0x30] = -1;
    ((char*)window)[0x31] = -1;
}
#endif
