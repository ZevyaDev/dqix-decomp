#include <globaldefs.h>

struct Struct_0202c7bc_2;
extern "C" void ResetPacketNodeList_0205e16c(struct Struct_0202c7bc_2*);

// USA: DestroyPacketNodeList_0205e180
extern "C" ARM void DestroyPacketNodeList_0205e180(struct Struct_0202c7bc_2* list) {
    ResetPacketNodeList_0205e16c(list);
}
