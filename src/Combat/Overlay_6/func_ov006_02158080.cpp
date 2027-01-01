#include <globaldefs.h>

struct MenuLayout_0207fdcc_2;
struct TextWindow_0207fdcc;
extern "C" struct TextWindow_0207fdcc* FindMenuLayoutWindow_02081da8(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" int IsMenuLayoutWindowShown_02080c3c(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);

// USA: IsKrakPotMenuWindowShown_ov006_02158080
extern "C" ARM int IsKrakPotMenuWindowShown_ov006_02158080(struct MenuLayout_0207fdcc_2* menuLayout, int windowId) {
    if (FindMenuLayoutWindow_02081da8(menuLayout, windowId) != NULL) {
        if (IsMenuLayoutWindowShown_02080c3c(menuLayout, windowId) != 0) {
            return 1;
        }
    }
    return 0;
}
