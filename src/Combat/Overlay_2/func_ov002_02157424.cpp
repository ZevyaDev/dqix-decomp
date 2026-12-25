#include <globaldefs.h>
#if defined(jpn)
#define LIST_COUNT 0xb14
#define LIST_DATA 0xb18
#else
#define LIST_COUNT 0xc50
#define LIST_DATA 0xc54
#endif

// USA: BuildOrganiseItemsMemberList_ov002_02157424
extern "C" ARM void BuildOrganiseItemsMemberList_ov002_02157424(void* menu, int* outMemberList) {
    if (outMemberList == NULL) return;
    for (int i = 0; i < 7; i++) outMemberList[i] = -1;
    outMemberList[0] = 4;
    int entryIndex = 0;
    while (entryIndex < *(int*)((char*)menu + 0x1000 + LIST_COUNT)) {
        int memberIndex = *(int*)((char*)menu + entryIndex * 4 + 0x1000 + LIST_DATA);
        entryIndex++;
        outMemberList[entryIndex] = memberIndex;
    }
}
