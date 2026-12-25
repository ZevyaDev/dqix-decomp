#include <globaldefs.h>

// USA: IsCoOpDeGraceAction_ov000_02159c58
extern "C" ARM int IsCoOpDeGraceAction_ov000_02159c58(void* battle, int actionId) {
    switch (actionId) {
        case 0x205:
        case 0x20a:
        case 0x20b:
        case 0x20c:
        case 0x20d:
        case 0x212:
            return 1;
        default:
            return 0;
    }
}
