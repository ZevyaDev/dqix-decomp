#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct FoundHost_0202bad4 {
    char unknown_0_[4];
    unsigned char unknown_4_[6];
    char unknown_a_[0x43 - 0xa];
    unsigned char unknown_43_;
    char unknown_44_[0x50 - 0x44];
    unsigned char unknown_50_[0x63 - 0x50];
    signed char unknown_63_;
    char unknown_64_;
    unsigned char unknown_65_0_ : 1;
    unsigned char unknown_65_1_ : 1;
    unsigned char unknown_65_2_ : 1;
    unsigned char unknown_65_3_ : 1;
    unsigned char unknown_65_4_ : 1;
    unsigned char unknown_65_5_ : 1;
    unsigned char unknown_65_6_ : 1;
    unsigned char unknown_65_7_ : 1;
    char unknown_66_[0xc0 - 0x66];
};
struct LocalWireless_0202bad4_2;

struct Struct_ov003_0215f698_2 {
    unsigned char isFound_0_0_ : 1;
    unsigned char memberCount_0_1_ : 6;
    unsigned char isListed_0_7_ : 1;
    char name_1_[0x30];
    unsigned char hostId_31_[6];
};

extern "C" void* func_0202ae18(void);
extern "C" int GetFoundHostCount_0202bae4(void* wireless);
extern "C" struct FoundHost_0202bad4* GetFoundHost_0202bad4(struct LocalWireless_0202bad4_2* wireless, int hostIndex);
extern "C" void __clear(void* arg0, int arg1);
extern "C" void func_02042764(void* arg0, char* arg1, int arg2);
extern "C" int sprintf(char* buffer, const char* format, ...);

// USA: UpdateVisitWorldEntriesFromFoundHosts_ov003_0215f698
#if defined(jpn)
struct Struct_ov003_0215f698 {
    unsigned char isFound_0_0_ : 1;
    unsigned char memberCount_0_1_ : 6;
    unsigned char isListed_0_7_ : 1;
    char name_1_[0x13];
    signed char hostMemberCount_14_;
    unsigned char hostId_15_[6];
};

extern "C" ARM void UpdateVisitWorldEntriesFromFoundHosts_ov003_0215f698(struct Struct_ov003_0215f698* entries, short* entryCount) {
    void* wireless = func_0202ae18();
    int foundHostCount = GetFoundHostCount_0202bae4(wireless);

    struct Struct_ov003_0215f698* entry = entries;
    for (short i = 0; i < 10; i++) {
        entry->isFound_0_0_ = 0;
        entry++;
    }

    for (int i = 0; i < foundHostCount; i++) {
        struct FoundHost_0202bad4* foundHost = GetFoundHost_0202bad4((struct LocalWireless_0202bad4_2*)wireless, i);
        int isEntryUpdated = 0;
        for (short j = 0; j < *entryCount; j++) {
            entry = &entries[j];
            if (foundHost->unknown_43_ == 0 && memcmp(entry->hostId_15_, foundHost->unknown_4_, 6) == 0 && !foundHost->unknown_65_3_ && !foundHost->unknown_65_4_) {
                entry->isListed_0_7_ = 1;
                entry->isFound_0_0_ = 1;
                memcpy(entry->name_1_, foundHost->unknown_50_, 0x14);
                memcpy(entry->hostId_15_, foundHost->unknown_4_, 6);
                entry->memberCount_0_1_ = entry->hostMemberCount_14_;
                isEntryUpdated = 1;
                break;
            }
        }
        if (!isEntryUpdated && *entryCount < 10 && foundHost->unknown_43_ == 0 && !foundHost->unknown_65_3_ && !foundHost->unknown_65_4_ && foundHost->unknown_63_ > 0) {
            struct Struct_ov003_0215f698* newEntry = &entries[*entryCount];
            newEntry->isListed_0_7_ = 1;
            newEntry->isFound_0_0_ = 1;
            memcpy(newEntry->name_1_, foundHost->unknown_50_, 0x14);
            memcpy(newEntry->hostId_15_, foundHost->unknown_4_, 6);
            newEntry->memberCount_0_1_ = foundHost->unknown_63_;
            (*entryCount)++;
        }
    }
}
#else
extern "C" ARM void UpdateVisitWorldEntriesFromFoundHosts_ov003_0215f698(struct Struct_ov003_0215f698_2* entries, short* entryCount) {
    void* wireless = func_0202ae18();
    int foundHostCount = GetFoundHostCount_0202bae4(wireless);

    struct Struct_ov003_0215f698_2* entry = entries;
    for (short i = 0; i < 10; i++) {
        entry->isFound_0_0_ = 0;
        entry++;
    }

    for (int i = 0; i < foundHostCount; i++) {
        struct FoundHost_0202bad4* foundHost = GetFoundHost_0202bad4((struct LocalWireless_0202bad4_2*)wireless, i);
        int isEntryUpdated = 0;
        for (short j = 0; j < *entryCount; j++) {
            entry = &entries[j];
            if (foundHost->unknown_43_ == 0 && memcmp(entry->hostId_31_, foundHost->unknown_4_, 6) == 0 && !foundHost->unknown_65_3_ && foundHost->unknown_65_4_ &&
                foundHost->unknown_65_5_) {
                char nameText[0x30];
                entry->isListed_0_7_ = 1;
                entry->isFound_0_0_ = 1;
                __clear(nameText, 0x30);
                func_02042764(foundHost->unknown_50_, nameText, 1);
                sprintf(entry->name_1_, nameText);
                memcpy(entry->hostId_31_, foundHost->unknown_4_, 6);
                entry->memberCount_0_1_ = foundHost->unknown_63_;
                isEntryUpdated = 1;
                break;
            }
        }
        if (!isEntryUpdated && *entryCount < 10 && foundHost->unknown_43_ == 0 && !foundHost->unknown_65_3_ && foundHost->unknown_65_4_ && foundHost->unknown_65_5_ &&
            foundHost->unknown_63_ > 0) {
            char newEntryNameText[0x30];
            struct Struct_ov003_0215f698_2* newEntry = &entries[*entryCount];
            newEntry->isListed_0_7_ = 1;
            newEntry->isFound_0_0_ = 1;
            __clear(newEntryNameText, 0x30);
            func_02042764(foundHost->unknown_50_, newEntryNameText, 1);
            sprintf(newEntry->name_1_, newEntryNameText);
            memcpy(newEntry->hostId_31_, foundHost->unknown_4_, 6);
            newEntry->memberCount_0_1_ = foundHost->unknown_63_;
            (*entryCount)++;
        }
    }
}
#endif
