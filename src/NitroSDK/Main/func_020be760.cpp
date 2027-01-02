#include <globaldefs.h>
extern "C" void* GetSoundSequenceRecord_020bd454(int);

extern "C" int func_020be828(void* arg0, unsigned char arg1, unsigned short arg2, unsigned char arg3, void* arg4, void* arg5);

struct Struct_020be760 {
    char unknown_0_[4];
    unsigned short recordIndex_4_;
    char unknown_6_[2];
    unsigned char priority_8_;
    unsigned char groupIndex_9_;
};

// USA: StartSoundSequence_020be760
extern "C" ARM int StartSoundSequence_020be760(void* handle, void* sequenceIndex) {
    struct Struct_020be760* sequenceRecord = (struct Struct_020be760*)GetSoundSequenceRecord_020bd454((int)(sequenceIndex));
    if (sequenceRecord == NULL) return 0;
    return func_020be828(handle, sequenceRecord->groupIndex_9_, sequenceRecord->recordIndex_4_, sequenceRecord->priority_8_, sequenceRecord, sequenceIndex);
}
