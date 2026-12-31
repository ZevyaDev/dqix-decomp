#include <globaldefs.h>

extern "C" void BuildOrganiseItemsMemberList_ov002_02157424(void* menu, int* outMemberList);

// USA: GetOrganiseItemsMemberIndex_ov002_021573f8
extern "C" ARM int GetOrganiseItemsMemberIndex_ov002_021573f8(void* menu, int rowIndex) {
    int memberList[7];
    if (rowIndex < 0) {
        return -1;
    }
    BuildOrganiseItemsMemberList_ov002_02157424(menu, memberList);
    return memberList[rowIndex];
}
