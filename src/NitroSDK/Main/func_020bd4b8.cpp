#include <globaldefs.h>

struct Struct_020bd4b8_2 { char unknown_0_[0x8c]; unsigned char* pRecordLists_8c_; };
extern struct Struct_020bd4b8_2* gCurrentSoundArchive_02110370;

struct Struct_020bd4b8 { int recordCount_0_; int recordOffsets_4_[1]; };

// USA: GetSoundSetRecord_020bd4b8
extern "C" ARM void* GetSoundSetRecord_020bd4b8(int soundSet) {
    unsigned char* recordList = gCurrentSoundArchive_02110370->pRecordLists_8c_;
    int listOffset = *(int*)(recordList + 0xc);
    recordList = (listOffset == 0) ? 0 : recordList + listOffset;
    if (recordList == 0) return 0;
    if (soundSet < 0) return 0;
    struct Struct_020bd4b8* typedRecordList = (struct Struct_020bd4b8*)recordList;
    if ((unsigned int)soundSet >= (unsigned int)typedRecordList->recordCount_0_) return 0;
    int recordOffset = typedRecordList->recordOffsets_4_[soundSet];
    unsigned char* recordLists = *(unsigned char**)((char*)gCurrentSoundArchive_02110370 + 0x8c);
    return recordOffset == 0 ? 0 : recordLists + recordOffset;
}
