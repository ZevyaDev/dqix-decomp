#include <globaldefs.h>

struct Struct_020bd6ac_2 { char unknown_0_[0x8c]; unsigned char* pRecordLists_8c_; };
extern struct Struct_020bd6ac_2* gCurrentSoundArchive_02110370;

struct Struct_020bd6ac { int recordCount_0_; int recordOffsets_4_[1]; };

// USA: GetSoundStreamPlayerRecord_020bd6ac
extern "C" ARM void* GetSoundStreamPlayerRecord_020bd6ac(int playerIndex) {
    unsigned char* recordList = gCurrentSoundArchive_02110370->pRecordLists_8c_;
    int listOffset = *(int*)(recordList + 0x20);
    recordList = (listOffset == 0) ? 0 : recordList + listOffset;
    if (recordList == 0) return 0;
    if (playerIndex < 0) return 0;
    struct Struct_020bd6ac* typedRecordList = (struct Struct_020bd6ac*)recordList;
    if ((unsigned int)playerIndex >= (unsigned int)typedRecordList->recordCount_0_) return 0;
    int recordOffset = typedRecordList->recordOffsets_4_[playerIndex];
    unsigned char* recordLists = *(unsigned char**)((char*)gCurrentSoundArchive_02110370 + 0x8c);
    return recordOffset == 0 ? 0 : recordLists + recordOffset;
}
