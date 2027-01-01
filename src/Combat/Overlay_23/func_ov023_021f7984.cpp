#include <globaldefs.h>
#include "Graphics/BGLayer.h"

extern "C" int GetNextMenuObject_ov023_021f6f18(void* object);
extern "C" unsigned int func_ov023_021f6f10(void* arg0);

struct BGLayer_02020cb8_3;

struct Struct_ov023_021f7984 {
    char unknown_0_[4];
    void* pBGLayer_4_;
};

// USA: DestroyMenuObjectBGLayer_ov023_021f7984
extern "C" ARM void DestroyMenuObjectBGLayer_ov023_021f7984(void* background, void** objectList) {
#if defined(jpn)
 enum {Enum_ov023_021f7984_40=0x24};
#else
 enum {Enum_ov023_021f7984_40=0x28};
#endif
    void* object = *objectList;
    while (object != 0) {
        void* nextObject = (void*)GetNextMenuObject_ov023_021f6f18(object);
        unsigned int type = func_ov023_021f6f10(object);
        if (type == 6) {
            Struct_ov023_021f7984* textWindow = (Struct_ov023_021f7984*)((char*)object + 0x20);
            if (textWindow != 0) {
                if ((void*)((char*)background + Enum_ov023_021f7984_40) == textWindow->pBGLayer_4_) textWindow->pBGLayer_4_ = 0;
            }
        }
        object = nextObject;
    }
    ((BGLayer*)((struct BGLayer_02020cb8_3*)((char*)background + Enum_ov023_021f7984_40)))->MaybeDestroy();
}
