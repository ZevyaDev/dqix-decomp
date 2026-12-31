#include <globaldefs.h>

struct Struct_0209a670 {
    char unknown_0_[0x4];
    int count_4_;
};

// USA: GetSkillTableEntryCount_0209a670
extern "C" ARM int GetSkillTableEntryCount_0209a670(struct Struct_0209a670* table) {
    return table->count_4_;
}
