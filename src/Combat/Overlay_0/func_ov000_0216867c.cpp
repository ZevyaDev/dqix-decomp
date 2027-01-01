#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x79c6
#else
#define REGION_OFFSET_0 0x77d6
#endif


struct Struct_ov000_0216867c {
    signed char memberIndex_0_;
    unsigned char unknown_1_;
    short standRunAnimationLoadTaskId_2_;
    short battleAnimationLoadTaskId_4_;

    signed char inline_ov000_0216867c() const { return memberIndex_0_; }
};

struct Struct_ov000_0216867c_2 {
    char unknown_0_[REGION_OFFSET_0];
    Struct_ov000_0216867c loadEntries_77d6_[4];
    unsigned char loadEntryCount_77ee_;
};

// USA: func_ov000_0216867c
extern "C" ARM void func_ov000_0216867c(Struct_ov000_0216867c_2* arg0, int arg1) {
    int var0 = 0;
    int var1 = 0;
    for (int var2 = 0; var2 < arg0->loadEntryCount_77ee_; var2++) {
        if (arg1 == arg0->loadEntries_77d6_[var2].inline_ov000_0216867c()) {
            var0 = 1;
        } else {
            arg0->loadEntries_77d6_[var1].memberIndex_0_ = arg0->loadEntries_77d6_[var2].memberIndex_0_;
            arg0->loadEntries_77d6_[var1].unknown_1_ = arg0->loadEntries_77d6_[var2].unknown_1_;
            arg0->loadEntries_77d6_[var1].standRunAnimationLoadTaskId_2_ = arg0->loadEntries_77d6_[var2].standRunAnimationLoadTaskId_2_;
            arg0->loadEntries_77d6_[var1].battleAnimationLoadTaskId_4_ = arg0->loadEntries_77d6_[var2].battleAnimationLoadTaskId_4_;
            var1++;
        }
    }
    if (var0) {
        arg0->loadEntryCount_77ee_--;
    }
}
