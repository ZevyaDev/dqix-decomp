#include <globaldefs.h>

// USA: GetMenuTextLabelSelectCallback_ov023_021f8c90
extern "C" ARM unsigned int GetMenuTextLabelSelectCallback_ov023_021f8c90(void* textLabel) {
    return *(unsigned short*)((char*)textLabel + 0x4a);
}
