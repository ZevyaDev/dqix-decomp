#include <globaldefs.h>

// USA: IsPointInFinishButton_ov003_021734dc
extern "C" ARM int IsPointInFinishButton_ov003_021734dc(int canvassingScreen, int x, int y) {
#if defined(jpn)
    enum { Enum_ov003_021734dc_67 = 0x4f, Enum_ov003_021734dc_189 = 0xb1 };
#else
    enum { Enum_ov003_021734dc_67 = 0x43, Enum_ov003_021734dc_189 = 0xbd };
#endif
    if (x >= Enum_ov003_021734dc_67 && x <= Enum_ov003_021734dc_189 && y >= 0x5f && y <= 0x6f) return 1;
    return 0;
}
