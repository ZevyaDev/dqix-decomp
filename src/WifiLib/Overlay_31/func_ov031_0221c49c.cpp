#include <globaldefs.h>


typedef void (*Type_ov031_0221c49c)(int);
extern Type_ov031_0221c49c gAOSSAllocatorProcs_ov031_0224f4c0;

// USA: AllocateAOSSMemory_ov031_0221c49c
extern "C" THUMB void AllocateAOSSMemory_ov031_0221c49c(int size) {
    gAOSSAllocatorProcs_ov031_0224f4c0(size);
}
