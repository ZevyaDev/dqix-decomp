#include <globaldefs.h>

extern "C" int ShowMenuLayoutText_02080b40(void* menuLayout, int textId);
extern "C" int HideMenuLayoutText_02080b2c(void* menuLayout, int textId);
extern "C" void SetMenuLayoutTextStringId_0208103c(void* menuLayout, int textId, int stringId);
extern "C" void SetMenuLayoutTextAlignment_02080798(void* menuLayout, int textId, int alignment);
struct MenuLayout_02080cc0;
extern "C" void SetMenuLayoutTextColor_02080cc0(struct MenuLayout_02080cc0* menuLayout, int textId, int color);
struct MenuLayout_02080fa8;
extern "C" void SetMenuLayoutTextValue_02080fa8(struct MenuLayout_02080fa8* menuLayout, int textId, int value);
extern "C" ARM int GetVocationSkill_020dd11c(unsigned int vocation, unsigned int index);

// USA: FillMemberInfoPanelSkills_ov003_02167fa4
extern "C" ARM void FillMemberInfoPanelSkills_ov003_02167fa4(void* memberInfoPanel, int vocation, unsigned char* skillPoints) {
    void* menuLayout = *(void**)((char*)memberInfoPanel + 0x10);
    int skillNameTextId = 0x1f;
    int skillPointsTextId = 0x24;
    for (unsigned char i = 0; i < 5; i++) {
        if (vocation == 0) {
            HideMenuLayoutText_02080b2c(menuLayout, skillNameTextId);
            HideMenuLayoutText_02080b2c(menuLayout, skillPointsTextId);
        } else {
            ShowMenuLayoutText_02080b40(menuLayout, skillNameTextId);
            ShowMenuLayoutText_02080b40(menuLayout, skillPointsTextId);
            int skill = GetVocationSkill_020dd11c(vocation, i);
            short skillNameStringId = (short)(skill + 0x26);
            unsigned char points = skillPoints[skill];
            int color = 0xf;
            if (points == 0x64) color = 0xd;
            SetMenuLayoutTextColor_02080cc0((struct MenuLayout_02080cc0*)menuLayout, skillPointsTextId, color);
            SetMenuLayoutTextStringId_0208103c(menuLayout, skillNameTextId, skillNameStringId);
#if !defined(jpn)
            SetMenuLayoutTextAlignment_02080798(menuLayout, skillNameTextId, 1);
#endif
            SetMenuLayoutTextValue_02080fa8((struct MenuLayout_02080fa8*)menuLayout, skillPointsTextId, points);
        }
        skillNameTextId = (short)(skillNameTextId + 1);
        skillPointsTextId = (short)(skillPointsTextId + 1);
    }
}
