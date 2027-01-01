#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0xdc
#define REGION_OFFSET_1 0xc2
#else
#define REGION_OFFSET_0 0x9c
#define REGION_OFFSET_1 0x82
#endif


struct Struct_ov000_02171640 { char unknown_0_[REGION_OFFSET_0]; int spells_9c_[0x42]; };
extern "C" signed char CountPanelSpells_ov000_02171698(struct Struct_ov000_02171640* panel);

// USA: SetPanelSpell_ov000_02171640
extern "C" ARM void SetPanelSpell_ov000_02171640(struct Struct_ov000_02171640* panel, int spellIndex, int spell) {
    if (spellIndex < 0) return;
    if (spellIndex >= 0x42) return;
    if (spell == 0) return;
    panel->spells_9c_[spellIndex] = spell;
    *(short*)((char*)panel + REGION_OFFSET_1) = CountPanelSpells_ov000_02171698(panel);
}
