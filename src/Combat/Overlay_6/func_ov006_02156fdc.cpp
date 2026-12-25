#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov006_02156fdc_2196 = 0x714 };
#else
enum { Enum_ov006_02156fdc_2196 = 0x894 };
#endif

#include "Filesystem/BackgroundLoader.h"

struct Struct_ov006_02156e54_2 {
    char unknown_0_[0x70];
};

extern "C" void LoadOBJSPRSprite_02076080(Struct_ov006_02156e54_2* sprite, SafeAllocator* allocator, void* fileData, unsigned int fileSize);

struct Struct_ov006_02156e54 {
    Struct_ov006_02156e54_2 unknown_0_;
    int unknown_70_;
    short unknown_74_;
    short unknown_76_;
    short unknown_78_;
    unsigned char unknown_7a_;
};

struct Struct_ov006_02154614 {
    char unknown_0_[Enum_ov006_02156fdc_2196];
    Struct_ov006_02156e54 unknown_894_[4];
    SafeAllocator unknown_a84_[4];
};

// USA: FinishItemIconLoads_ov006_02156fdc
extern "C" ARM void FinishItemIconLoads_ov006_02156fdc(Struct_ov006_02154614* krakPotMainScreen) {
    BackgroundLoader* loader = BackgroundLoader::GetInstance();
    Struct_ov006_02156e54* slot = krakPotMainScreen->unknown_894_;
    for (unsigned char i = 0; i < 4; i++) {
        if (slot->unknown_7a_) {
            if (loader->GetTaskStatus(slot->unknown_70_)) {
                void* fileData;
                unsigned int fileSize;
                loader->GetLoadedFileByID(slot->unknown_70_, &fileData, &fileSize);
                if (fileData != 0) {
                    krakPotMainScreen->unknown_a84_[i].Reset();
                    LoadOBJSPRSprite_02076080(&slot->unknown_0_, &krakPotMainScreen->unknown_a84_[i], fileData, fileSize);
                }
                loader->RemoveTask(slot->unknown_70_);
                slot->unknown_70_ = -1;
                slot->unknown_7a_ = 0;
            }
            slot->unknown_76_ = 0x6f;
            slot->unknown_78_ = -0x1a;
        }
        slot++;
    }
}
