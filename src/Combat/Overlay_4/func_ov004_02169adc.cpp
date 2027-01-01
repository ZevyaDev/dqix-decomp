#include <globaldefs.h>

#if defined(jpn)
extern "C" void func_ov004_02168ed8(void* arg0, int arg1, int arg2);
extern "C" void func_ov004_02168eac(void* arg0, int arg1, int arg2);
#define func_ov023_021f65d4 func_ov004_02168eac
#else
extern "C" void func_ov023_021f6600(void* arg0, int arg1, int arg2);
extern "C" void func_ov023_021f65d4(void* arg0, int arg1, int arg2);
#endif
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);
extern void* gPalsMenu_ov004_02171030;

#if defined(jpn)
enum { Enum_ov004_02169adc_400 = 0x10 };
#else
enum { Enum_ov004_02169adc_400 = 0x190 };
#endif

// USA: ResumePalsList_ov004_02169adc
extern "C" ARM int ResumePalsList_ov004_02169adc(void* menu) {
#if defined(jpn)
    func_ov004_02168ed8(menu, 0x1e, 0x18);
    func_ov004_02168ed8(menu, 0x1f, 0x18);
#else
    func_ov023_021f6600(menu, 0x1e, 0x18);
    func_ov023_021f6600(menu, 0x1f, 0x18);
#endif
    func_ov023_021f65d4(menu, 2, 8);
    void* palsList = *(void**)((char*)gPalsMenu_ov004_02171030 + Enum_ov004_02169adc_400);
    if (!palsList) return 0;
    if (*(unsigned char*)palsList != 0) {
        QueueMenuScriptEntry_ov011_021848a0(menu, 0x48);
    }
    return 0;
}
