#include <globaldefs.h>

extern "C" void func_ov031_02239bc0(int arg0);
extern "C" unsigned short func_020d4dd4(void);
extern "C" void* VectorizedInvertedMemcpy(void* arg0, void* arg1, int arg2);
extern unsigned char* gConfigurationTransfer_ov031_02290d20;

// USA: func_ov031_0223a698
extern "C" ARM void func_ov031_0223a698(void) {
    func_ov031_02239bc0(*(int*)(gConfigurationTransfer_ov031_02290d20 + 0xac8));
    gConfigurationTransfer_ov031_02290d20[0xa90] = 1;
    unsigned short var0 = func_020d4dd4();
    *(unsigned short*)(gConfigurationTransfer_ov031_02290d20 + 0x648) = var0;
    VectorizedInvertedMemcpy(*(void**)(gConfigurationTransfer_ov031_02290d20 + 0xaa4), gConfigurationTransfer_ov031_02290d20 + 0xa50, 0x40);
    gConfigurationTransfer_ov031_02290d20[0xa93] = 0;
    *(int*)(gConfigurationTransfer_ov031_02290d20 + 0x204) = 0;
    *(unsigned short*)(gConfigurationTransfer_ov031_02290d20 + 0x648) += 1;
}
