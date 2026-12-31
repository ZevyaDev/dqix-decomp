#include <globaldefs.h>

struct Zone3D_02019508_3;
extern "C" struct BMDJEntry_02019508* FindBMDJEntry_02019508(struct Zone3D_02019508_3* zone, int bmdjId, int entryId);

struct Struct_0201ba1c {
    unsigned char unknown_0_[0x2];
    unsigned short flags_2_;
    unsigned char unknown_4_[0x20];
    short* pResource_24_;
    unsigned char unknown_28_[0xc];
    unsigned short unknown_34_;
    unsigned short unknown_36_;
    unsigned char unknown_38_[0x1c];
    int pObject3D_54_;
};

// USA: StartBMDJEntryOpenAnimation_0201ba1c
extern "C" ARM void StartBMDJEntryOpenAnimation_0201ba1c(struct Zone3D_02019508_3* zone, int bmdjId, int entryId) {
    struct Struct_0201ba1c* entry = (struct Struct_0201ba1c*)FindBMDJEntry_02019508(zone, bmdjId, entryId);
    if (entry == NULL || entry->pObject3D_54_ == 0) return;
    if (entry->pResource_24_ == NULL) return;
    if (*entry->pResource_24_ != 2) return;
    entry->unknown_34_ = 0;
    entry->unknown_36_ = 0;
    entry->flags_2_ |= 0x100;
}
