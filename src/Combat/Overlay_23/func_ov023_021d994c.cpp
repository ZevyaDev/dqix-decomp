#include <globaldefs.h>

// USA: FindMemberRecord_ov023_021d994c
extern "C" ARM void* FindMemberRecord_ov023_021d994c(void* resultPanel, int memberIndex) {
    char* memberRecord = *(char**)((char*)resultPanel + 0x120);
    int i = 0;
    while (i < *(unsigned char*)((char*)resultPanel + 0x11e)) {
        if (*(unsigned char*)memberRecord == memberIndex) {
            return memberRecord;
        }
        i++;
        #if defined(jpn)
        memberRecord += 0x8e0;
#else
        memberRecord += 0x99c;
#endif
    }
    return NULL;
}
