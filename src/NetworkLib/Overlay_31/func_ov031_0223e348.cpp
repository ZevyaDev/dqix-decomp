#include <globaldefs.h>

extern int data_ov031_02290dc8[3];
extern void (*gDownloadFreeFunction_ov031_02290dc0)(void*);

// USA: FreeDownloadAttributes_ov031_0223e348
extern "C" ARM void FreeDownloadAttributes_ov031_0223e348(void) {
    int attributeIndex = 0;
    do {
        int attribute = data_ov031_02290dc8[attributeIndex];
        if (attribute != 0) {
            gDownloadFreeFunction_ov031_02290dc0((void*)attribute);
            data_ov031_02290dc8[attributeIndex] = 0;
        }
        attributeIndex++;
    } while (attributeIndex < 3);
}
