#include <globaldefs.h>
#include <std_library_functions.h>
#include "Memory/SafeAllocator.h"

#if defined(jpn)
#define func_020da150 func_020dbb58
#endif

#if defined(jpn)
#define func_0206dfb0 func_0206f104
#endif

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


struct Struct_ov014_02188d48 {
    unsigned short unknown_0_;
    unsigned short firstHauntIndex_2_0_ : 12;
    unsigned short hauntCount_3_4_ : 4;
};

struct Struct_ov014_02188d48_2 {
    unsigned short nameIndex_0_;
    unsigned short isVisited_2_0_ : 1;
    unsigned short firstZoneIdIndex_2_1_ : 11;
    unsigned short zoneIdCount_3_4_ : 4;
};

struct Struct_ov014_02188d48_3 {
    unsigned short groupCount_0_;
    unsigned short hauntCount_2_;
    unsigned short zoneIdCount_4_;
    unsigned short stringCount_6_;
    unsigned int stringDataSize_8_0_ : 31;
    unsigned int isOpen_b_7_ : 1;
    Struct_ov014_02188d48* pData_c_;
    char* pStringData_10_;
};

struct Struct_ov014_02188bfc : public Struct_ov014_02188d48_3 {
    short monsterListId_14_;
    short step_16_;
    int unknown_18_;
    SafeAllocator* pAllocator_1c_;
};

struct Struct_ov014_02188d48_4;
struct Zone3D_0201bb78;

extern "C" unsigned int GetMonsterHauntsDataSize_ov014_0218934c(Struct_ov014_02188d48_3* monsterHaunts);
extern "C" bool FixMonsterHauntsStringPointers_ov014_02188b20(Struct_ov014_02188d48_3* monsterHaunts, bool isSkipped);
extern "C" void OpenMonsterHauntsFile_ov014_02189244(Struct_ov014_02188d48_4* monsterHaunts, Struct_ov014_02188d48_4* fileData, char* outIsAlreadyOpen, int groupCallback);
extern "C" int GetMonsterHauntsEntryKey_ov014_02188b18(Struct_ov014_02188d48* entry);
extern "C" Struct_ov014_02188d48* BinarySearchMonsterHaunts_ov014_021892d4(Struct_ov014_02188d48_3* monsterHaunts, int key, int (*getKey)(Struct_ov014_02188d48* entry));
extern "C" char* FixMonsterHauntsStringPointer_ov014_02188ba0(Struct_ov014_02188d48_3* monsterHaunts, char* initial, char* fallback);
extern "C" char* func_0205ec34();
extern "C" bool func_0206dfb0(int, unsigned char*, int flagIndex);
extern "C" void* GetZone3D_02012fe4();
extern "C" char* func_020da150(SafeAllocator* arg0, const char* arg1);
extern "C" bool func_0201b588(int arg0);
extern "C" bool HasVisitedZone_0201bb78(Zone3D_0201bb78* zone, unsigned int zoneId);

// USA: BuildMonsterHaunts_ov014_02188d48
extern "C" ARM bool BuildMonsterHaunts_ov014_02188d48(Struct_ov014_02188bfc* monsterHaunts, SafeAllocator* allocator, void* fileData, unsigned int fileSize, short monsterListId) {
    if (allocator == NULL || fileData == NULL || fileSize == 0)
        return false;

    if (monsterListId < 0) {
        if (allocator != NULL && fileData != NULL) {
            unsigned int dataSize;
            unsigned int stringDataSize;

            memcpy(monsterHaunts, fileData, 0xc);
            dataSize = GetMonsterHauntsDataSize_ov014_0218934c(monsterHaunts);
            stringDataSize = monsterHaunts->stringDataSize_8_0_;
            if (dataSize != 0)
                monsterHaunts->pData_c_ = (Struct_ov014_02188d48*)allocator->Allocate(dataSize);
            else
                monsterHaunts->pData_c_ = NULL;
            if (stringDataSize != 0)
                monsterHaunts->pStringData_10_ = (char*)allocator->Allocate(stringDataSize);
            else
                monsterHaunts->pStringData_10_ = NULL;
            if (monsterHaunts->pData_c_ != NULL)
                memcpy(monsterHaunts->pData_c_, (char*)fileData + 0xc, dataSize);
            if (monsterHaunts->pStringData_10_ != NULL)
                memcpy(monsterHaunts->pStringData_10_, (char*)fileData + (GetMonsterHauntsDataSize_ov014_0218934c(monsterHaunts) + 0xc), stringDataSize);
            monsterHaunts->isOpen_b_7_ = true;
        }
        FixMonsterHauntsStringPointers_ov014_02188b20(monsterHaunts, false);
    } else {
        Struct_ov014_02188d48_3 fileHaunts;
        bool isAlreadyOpen;
        Struct_ov014_02188d48* monsterHauntsEntry;

        memset(&fileHaunts, 0, sizeof(fileHaunts));
        OpenMonsterHauntsFile_ov014_02189244((Struct_ov014_02188d48_4*)&fileHaunts, (Struct_ov014_02188d48_4*)fileData, (char*)&isAlreadyOpen, NULL);
        monsterHauntsEntry = BinarySearchMonsterHaunts_ov014_021892d4(&fileHaunts, monsterListId, GetMonsterHauntsEntryKey_ov014_02188b18);
        if (monsterHauntsEntry != NULL) {
            char* flagManager;
            bool hasVisitedGrotto;
            void* zone;
            Struct_ov014_02188d48_2* allHaunts;
            unsigned short* allZoneIds;
            char** allHauntNames;
            int hauntCount;
            int totalZoneIdCount;
            Struct_ov014_02188d48_2* firstHaunt;
            Struct_ov014_02188d48_2* fileHaunt;
            Struct_ov014_02188d48_3 builtHaunts;
            char* buffer;

            flagManager = func_0205ec34();
            hasVisitedGrotto = func_0206dfb0((int)flagManager, (unsigned char*)(flagManager + 0x8c), 0x79d) != false;
            zone = GetZone3D_02012fe4();

            allHaunts = (Struct_ov014_02188d48_2*)(fileHaunts.pData_c_ + fileHaunts.groupCount_0_);
            allZoneIds = (unsigned short*)(allHaunts + fileHaunts.hauntCount_2_);
            allHauntNames = (char**)((char*)fileHaunts.pData_c_ + (((char*)(allZoneIds + fileHaunts.zoneIdCount_4_) - (char*)fileHaunts.pData_c_ + 3) & ~3));
            hauntCount = monsterHauntsEntry->hauntCount_3_4_;
            firstHaunt = allHaunts + monsterHauntsEntry->firstHauntIndex_2_0_;
            totalZoneIdCount = 0;
            fileHaunt = firstHaunt;
            for (int i = 0; i < hauntCount; i++, fileHaunt++)
                totalZoneIdCount += fileHaunt->zoneIdCount_3_4_;

            builtHaunts.groupCount_0_ = 1;
            builtHaunts.hauntCount_2_ = hauntCount;
            builtHaunts.zoneIdCount_4_ = totalZoneIdCount;
            builtHaunts.stringCount_6_ = hauntCount;
            builtHaunts.stringDataSize_8_0_ = 0;
            buffer = (char*)allocator->Allocate(GetMonsterHauntsDataSize_ov014_0218934c(&builtHaunts));
            builtHaunts.pData_c_ = (Struct_ov014_02188d48*)buffer;
            builtHaunts.pStringData_10_ = NULL;
            if (buffer != NULL) {
                Struct_ov014_02188d48_2* haunts;
                unsigned short* zoneIds;
                Struct_ov014_02188d48_2* haunt;
                int firstZoneIdIndex;
                int zoneIdCount;
                int nameIndex;
                unsigned short* zoneId;
                char** hauntName;
                bool hasSwapped;

                haunts = (Struct_ov014_02188d48_2*)(buffer + sizeof(Struct_ov014_02188d48));
                zoneIds = (unsigned short*)(haunts + hauntCount);
                hauntName = (char**)(buffer + (((char*)(zoneIds + totalZoneIdCount) - buffer + 3) & ~3));
                memcpy(buffer, monsterHauntsEntry, sizeof(Struct_ov014_02188d48));
                memcpy(haunts, firstHaunt, hauntCount * sizeof(Struct_ov014_02188d48_2));
                haunt = haunts;
                ((Struct_ov014_02188d48*)buffer)->firstHauntIndex_2_0_ = 0;

                firstZoneIdIndex = 0;
                nameIndex = 0;
                for (int i = 0; i < hauntCount; i++) {
                    bool isVisited;

                    zoneIdCount = haunt->zoneIdCount_3_4_;
                    memcpy(zoneIds, allZoneIds + haunt->firstZoneIdIndex_2_1_, zoneIdCount * sizeof(unsigned short));
                    memcpy(hauntName, allHauntNames + haunt->nameIndex_0_, sizeof(char*));
                    haunt->nameIndex_0_ = nameIndex;
                    haunt->firstZoneIdIndex_2_1_ = firstZoneIdIndex;
                    *hauntName = func_020da150(allocator, FixMonsterHauntsStringPointer_ov014_02188ba0(&fileHaunts, *hauntName, NULL));

                    isVisited = zoneIdCount == 0;
                    zoneId = zoneIds;
                    for (int j = 0; j < zoneIdCount; j++, zoneId++) {
                        isVisited = (func_0201b588(*zoneId) && hasVisitedGrotto) || HasVisitedZone_0201bb78((Zone3D_0201bb78*)zone, *zoneId);
                        if (isVisited)
                            break;
                    }
                    haunt->isVisited_2_0_ = isVisited;

                    zoneIds += zoneIdCount;
                    hauntName++;
                    firstZoneIdIndex += zoneIdCount;
                    haunt++;
                    nameIndex++;
                }

                do {
                    hasSwapped = false;
                    haunt = haunts;
                    for (int i = 0; i < hauntCount - 1; i++, haunt++) {
                        if (!haunt[0].isVisited_2_0_ && haunt[1].isVisited_2_0_) {
                            Struct_ov014_02188d48_2 savedHaunt;
                            memcpy(&savedHaunt, &haunt[0], sizeof(Struct_ov014_02188d48_2));
                            memcpy(&haunt[0], &haunt[1], sizeof(Struct_ov014_02188d48_2));
                            memcpy(&haunt[1], &savedHaunt, sizeof(Struct_ov014_02188d48_2));
                            hasSwapped = true;
                        }
                    }
                } while (hasSwapped);
            } else {
                builtHaunts.groupCount_0_ = 0;
                builtHaunts.hauntCount_2_ = 0;
                builtHaunts.zoneIdCount_4_ = 0;
                builtHaunts.stringCount_6_ = 0;
            }
            memcpy(monsterHaunts, &builtHaunts, sizeof(Struct_ov014_02188d48_3));
        }
    }
    return true;
}
