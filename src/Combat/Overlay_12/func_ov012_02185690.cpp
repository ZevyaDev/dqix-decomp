#include <globaldefs.h>

#if defined(jpn)
extern "C" void* memset(void* dst, int value, unsigned int length);
extern "C" void func_ov012_021856c8(void* arg0);

// JPN: InitBannedWordChecker_ov012_021845f8
extern "C" ARM void InitBannedWordChecker_ov012_021845f8(void* arg0) {
    memset(arg0, 0, 0xc);
    *(int*)((char*)arg0 + 0xc) = 0;
    *(short*)((char*)arg0 + 0x10) = 0;
    *(int*)((char*)arg0 + 0x14) = -1;
    *(int*)((char*)arg0 + 0x18) = -1;
    func_ov012_021856c8(arg0);
}
#endif
