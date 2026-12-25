#include <globaldefs.h>
#if defined(jpn)
enum { Enum_020181fc_2092 = 0x84c, Enum_020181fc_952 = 0x3d8, Enum_020181fc_1052 = 0x43c, Enum_020181fc_104 = 0x88, Enum_020181fc_2084 = 0x844 };
#else
enum { Enum_020181fc_2092 = 0x82c, Enum_020181fc_952 = 0x3b8, Enum_020181fc_1052 = 0x41c, Enum_020181fc_104 = 0x68, Enum_020181fc_2084 = 0x824 };
#endif
#include "Memory/SafeAllocator.h"

struct Struct_020181fc {
    char unknown_0_[0x24];
    void* pResource_24_;
    char unknown_28_[0x70 - 0x24 - 4];
};

struct Struct_020181fc_2 {
    char unknown_0_[0x14];
    int entryCount_14_;
    char unknown_18_[0x44 - 0x14 - 4];
    Struct_020181fc* pEntries_44_;
    char unknown_48_[0x54 - 0x44 - 4];
    Struct_020181fc_2* pNext_54_;
};

// USA: CollectZoneCollisionEntries_020181fc
extern "C" ARM void CollectZoneCollisionEntries_020181fc(void* zone) {
    char* zoneBytes = (char*)zone;
    *(int*)(zoneBytes + Enum_020181fc_2092) = 0;
    if (*(unsigned char*)(zoneBytes + 0x2000 + Enum_020181fc_952) != 0) {
        *(int*)(zoneBytes + Enum_020181fc_2092) = 0x101;
        return;
    }

    Struct_020181fc_2* bmdj = *(Struct_020181fc_2**)(zoneBytes + Enum_020181fc_1052);
    while (bmdj != NULL) {
        int entryCount = bmdj->entryCount_14_;
        for (int i = 0; i < entryCount; i++) {
            Struct_020181fc* entry = &bmdj->pEntries_44_[i];
            void* resource = entry->pResource_24_;
            if (resource != NULL && *(short*)resource == 1) {
                (*(int*)(zoneBytes + Enum_020181fc_2092))++;
            }
        }
        bmdj = bmdj->pNext_54_;
    }

    SafeAllocator* allocator = *(SafeAllocator**)(zoneBytes + Enum_020181fc_104);
    void* collisionEntries = allocator->Allocate(*(unsigned int*)(zoneBytes + Enum_020181fc_2092) * 4);
    *(void**)(zoneBytes + Enum_020181fc_2084) = collisionEntries;

    int collisionEntryIndex = 0;
    bmdj = *(Struct_020181fc_2**)(zoneBytes + Enum_020181fc_1052);
    while (bmdj != NULL) {
        int entryCount = bmdj->entryCount_14_;
        for (int i = 0; i < entryCount; i++) {
            Struct_020181fc* entry = &bmdj->pEntries_44_[i];
            void* resource = entry->pResource_24_;
            if (resource != NULL && *(short*)resource == 1) {
                ((void**)*(void**)(zoneBytes + Enum_020181fc_2084))[collisionEntryIndex] = entry;
                collisionEntryIndex++;
            }
        }
        bmdj = bmdj->pNext_54_;
    }
}
