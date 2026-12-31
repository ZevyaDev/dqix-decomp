#include <globaldefs.h>

struct SkillTable_0200f3a4_8 { int pEntries_0_; int count_4_; };

// USA: ClearSkillTable_0209a338
extern "C" ARM void ClearSkillTable_0209a338(struct SkillTable_0200f3a4_8* table) {
    table->pEntries_0_ = 0;
    table->count_4_ = 0;
}
