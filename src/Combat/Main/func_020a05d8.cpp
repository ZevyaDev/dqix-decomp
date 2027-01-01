#include <globaldefs.h>

struct Struct_020a05d8 {
    char unknown_0_[0x20];
    unsigned int unknown_20_0_ : 16;
    unsigned int battleRecordsCommentCount_22_0_ : 16;
};

// USA: AddBattleRecordsCommentCount_020a05d8
extern "C" ARM void AddBattleRecordsCommentCount_020a05d8(struct Struct_020a05d8* records, unsigned int count) {
    unsigned int newCount = records->battleRecordsCommentCount_22_0_ + count;
    if (newCount > 0xffff) {
        newCount = 0xffff;
    }
    records->battleRecordsCommentCount_22_0_ = newCount;
}
