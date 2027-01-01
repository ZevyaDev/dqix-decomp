#include <globaldefs.h>

// USA: StoreObjectInEventObjectSlot_ov001_02164194
extern "C" ARM int StoreObjectInEventObjectSlot_ov001_02164194(void* eventObjectSlot, int objectType, int objectIndex, int object) {
    if (object == 0) {
        return 0;
    }
    *(int*)eventObjectSlot = objectType;
    switch (objectType) {
        case 0:
        case 1:
        case 4:
        case 5:
            *(int*)((char*)eventObjectSlot + 0x4) = objectIndex;
            *(int*)((char*)eventObjectSlot + 0xc) = object;
            return 1;
    }
    return 0;
}
