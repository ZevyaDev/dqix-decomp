#include <globaldefs.h>

extern "C" ARM void func_ov031_0223566c(int arg0, void *arg1);
extern "C" ARM int func_ov031_0223d524(void *arg0);
extern "C" ARM int IsTouchPressInRect_ov031_0223d49c(void *rect);

// USA: GetTouchedScrollBarPart_ov031_02235594
extern "C" ARM int GetTouchedScrollBarPart_ov031_02235594() {
    int partRect[2];
    func_ov031_0223566c(1, partRect);
    if (func_ov031_0223d524(partRect) != 0)
        return 1;
    int part = 2;
    do {
        func_ov031_0223566c(part, partRect);
        if (func_ov031_0223d524(partRect) != 0)
            return part;
        part++;
    } while (part <= 3);
    func_ov031_0223566c(4, partRect);
    if (IsTouchPressInRect_ov031_0223d49c(partRect) != 0)
        return 4;
    return 0;
}
