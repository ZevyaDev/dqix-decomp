#include <globaldefs.h>

struct Struct_0208e024_2 {
    unsigned short unknown_0_;
    unsigned short unknown_2_0_ : 9;
#if defined(jpn)
    unsigned short skill_3_1_ : 7;
    int unknown_4_;
    int unknown_8_;
#else
    unsigned short skill_3_1_ : 6;
    unsigned short unknown_3_7_ : 1;
    int unknown1_4_;
#endif
    struct Struct_0208e024_2* pNext_8_;
};

struct Struct_0208e024 {
    struct Struct_0208e024_2* pFirstEntry_0_;
};

// USA: GetNthSkillEntryBySkill_0208e024
extern "C" ARM struct Struct_0208e024_2* GetNthSkillEntryBySkill_0208e024(struct Struct_0208e024* skillEntries, int skill, int matchIndex) {
    struct Struct_0208e024_2* entry;
    unsigned char matchCount;
    entry = skillEntries->pFirstEntry_0_;
    if (entry == NULL) {
        return NULL;
    }
    matchCount = 0;
    while (entry != NULL) {
        if (skill == entry->skill_3_1_) {
            if (matchCount == matchIndex) {
                return entry;
            }
            matchCount++;
        }
        entry = entry->pNext_8_;
    }
    return entry;
}
