#include <globaldefs.h>

extern "C" void func_ov023_021f66bc(void* arg0, int arg1, void* arg2);
extern "C" void* FindMenuObject_ov004_0215e47c(void* menu, int id);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);
extern "C" void* GetZone3D_02012fe4(void);
extern "C" void RequestBMDJEntryVisibilityRestore_02017d68(void* zone);

// USA: QueueAttributesMenuExit_ov004_02162d78
extern "C" ARM int QueueAttributesMenuExit_ov004_02162d78(void* menu) {
    func_ov023_021f66bc(menu, 0x83, (void*)1);
    for (int i = 0; i < 9; i++) {
        unsigned char* menuObject = (unsigned char*)FindMenuObject_ov004_0215e47c(menu, 0x83 + i);
        if (menuObject != NULL) menuObject[0xc] &= ~0x20;
    }
    QueueMenuScriptEntry_ov011_021848a0(menu, 0x69);
    RequestBMDJEntryVisibilityRestore_02017d68(GetZone3D_02012fe4());
    return 0;
}
