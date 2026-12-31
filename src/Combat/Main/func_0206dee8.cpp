#include <globaldefs.h>

struct Struct_0206dee8 {
    unsigned char chapter_0_;
    unsigned char step_1_;
    unsigned char subStep_2_;
    char unknown_3_[0x19];
};

// USA: GetStoryRecord_0206dee8
extern "C" ARM void GetStoryRecord_0206dee8(Struct_0206dee8* flagManager, unsigned char storyRecordIndex, unsigned char* outChapter, unsigned char* outStep, unsigned char* outSubStep) {
    *outChapter = flagManager[storyRecordIndex].chapter_0_;
    *outStep = flagManager[storyRecordIndex].step_1_;
    *outSubStep = flagManager[storyRecordIndex].subStep_2_;
}
