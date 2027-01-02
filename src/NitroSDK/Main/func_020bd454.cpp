#include <globaldefs.h>

struct Struct_020bd454_2 { char unknown_0_[0x8c]; unsigned char* pRecordLists_8c_; };
extern struct Struct_020bd454_2* gCurrentSoundArchive_02110370;

struct Struct_020bd454 { int recordCount_0_; int recordOffsets_4_[1]; };

// USA: GetSoundSequenceRecord_020bd454
extern "C" ARM void* GetSoundSequenceRecord_020bd454(int sequenceIndex) {
    unsigned char* recordListBytes = gCurrentSoundArchive_02110370->pRecordLists_8c_;
    int listOffset = *(int*)(recordListBytes + 0x8);
    recordListBytes = (listOffset == 0) ? 0 : recordListBytes + listOffset;
    if (recordListBytes == 0) return 0;
    if (sequenceIndex < 0) return 0;
    struct Struct_020bd454* recordList = (struct Struct_020bd454*)recordListBytes;
    if ((unsigned int)sequenceIndex >= (unsigned int)recordList->recordCount_0_) return 0;
    int recordOffset = recordList->recordOffsets_4_[sequenceIndex];
    unsigned char* recordLists = *(unsigned char**)((char*)gCurrentSoundArchive_02110370 + 0x8c);
    return recordOffset == 0 ? 0 : recordLists + recordOffset;
}
