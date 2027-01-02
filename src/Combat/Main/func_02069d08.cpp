#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_020965c0 func_jpn_02098210
#endif

struct Struct_02069d08 { void* pOutput_0_; };

extern "C" void ParseTagNumbers_020696bc(int text, int *values, int count);
extern "C" int* GetQuestManager_02094d6c(void);
struct Struct_02069d08_2;
extern "C" unsigned char func_020965c0(struct Struct_02069d08_2 *arg0, unsigned int arg1);
extern "C" int GetMessageWindow_020421a0(void);

// USA: ApplyQuestTag_02069d08
extern "C" ARM int ApplyQuestTag_02069d08(struct Struct_02069d08 *output, int text) {
    int questId;
    ParseTagNumbers_020696bc(text, &questId, 1);
    unsigned char questNumber = func_020965c0((struct Struct_02069d08_2*)GetQuestManager_02094d6c(), questId & 0xff);
    *(unsigned short*)(GetMessageWindow_020421a0() + 0x1948) = questNumber;
    void* destination = output->pOutput_0_;
    unsigned short code = 0xff10;
    memcpy(destination, &code, 2);
    return 2;
}
