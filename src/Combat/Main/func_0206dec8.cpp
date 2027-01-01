#include <globaldefs.h>

struct Struct_0206dec8 {
    unsigned char chapter_0_;
    unsigned char step_1_;
    unsigned char subStep_2_;
    char unknown_3_[0x19];
};

// USA: SetStoryRecord_0206dec8
extern "C" ARM void SetStoryRecord_0206dec8(Struct_0206dec8* flagManager, unsigned char storyRecordIndex, unsigned char chapter, unsigned char step, unsigned char subStep) {
    flagManager[storyRecordIndex].chapter_0_ = chapter;
    flagManager[storyRecordIndex].step_1_ = step;
    flagManager[storyRecordIndex].subStep_2_ = subStep;
}
