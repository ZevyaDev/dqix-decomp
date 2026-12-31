#include <globaldefs.h>

struct Struct_020e52a0_2 {
    char unknown_0_[0xc];
    unsigned short unknown_c_;
    char unknown_e_[2];
};

struct Struct_020e52a0 {
    unsigned int entryCount_0_0_ : 12;
    unsigned int unknown_1_4_ : 4;
    struct Struct_020e52a0_2* pEntries_4_;
};

extern "C" unsigned short GetNounId_020e51fc(unsigned char* noun);

// USA: BinarySearchNounTable_020e52a0
extern "C" ARM void* BinarySearchNounTable_020e52a0(void* nounTable, int nounId) {
    struct Struct_020e52a0_2* entries;
    struct Struct_020e52a0_2* noun;
    int count, mid, high, low, midKey;
    if (nounTable == 0) {
        return 0;
    }
    entries = ((struct Struct_020e52a0*)nounTable)->pEntries_4_;
    if (entries == 0 || (void*)GetNounId_020e51fc == 0) {
        noun = 0;
        goto found;
    }
    count = ((struct Struct_020e52a0*)nounTable)->entryCount_0_0_;
    if (count == 0) {
        noun = 0;
        goto found;
    }
    low = 0;
    high = count - 1;
    while (low <= high) {
        mid = low + ((high - low + 1) >> 1);
        noun = &entries[mid];
        midKey = GetNounId_020e51fc((unsigned char*)noun);
        if (midKey == nounId) {
            goto found;
        }
        if (midKey > nounId) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    noun = 0;
found:
    return noun ? noun : 0;
}
