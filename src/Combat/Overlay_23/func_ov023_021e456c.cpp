#if defined(jpn)
enum {Enum_ov023_021e456c_1588=0x56c, Enum_ov023_021e456c_1276=0x4f8, Enum_ov023_021e456c_296=0x124, Enum_ov023_021e456c_300=0x128, Enum_ov023_021e456c_308=0x130};
#else
enum {Enum_ov023_021e456c_1588=0x634, Enum_ov023_021e456c_1276=0x4fc, Enum_ov023_021e456c_296=0x128, Enum_ov023_021e456c_300=0x12c, Enum_ov023_021e456c_308=0x134};
#endif
#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" int GetCharacterModelObject_ov023_021e6194(int characterModel);

struct Struct_0208f410;

extern "C" int func_02053c6c(unsigned char* gameObject);

extern "C" int StartCharacterModelLoad_ov023_021e5974(int characterModel, int memberData, int memberIndex, int arg3, int isReloadForced);

// USA: StartNextEquipMenuModelLoad_ov023_021e456c
extern "C" ARM void StartNextEquipMenuModelLoad_ov023_021e456c(void* menu) {
    char* equipMenu = (char*)menu;
    if (!(*(unsigned short*)(equipMenu + Enum_ov023_021e456c_1588) & 4)) return;
    GameState* gameState = GameState::GetInstance();
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, *(int*)(equipMenu + Enum_ov023_021e456c_1276));
    if (!partyMember) return;
    int isMemberSwitched = 0;
    if (*(unsigned short*)(equipMenu + Enum_ov023_021e456c_1588) & 0x10) isMemberSwitched = 1;
    char* shownModelObject = (char*)GetCharacterModelObject_ov023_021e6194(*(int*)(equipMenu + Enum_ov023_021e456c_296));
    char* nextModelObject = (char*)GetCharacterModelObject_ov023_021e6194(*(int*)(equipMenu + Enum_ov023_021e456c_300));
    ((Object3D*)nextModelObject)->MaybeSetRegularAnimation((char const*)(*(int*)(shownModelObject + 0x14)), 0);
    ((Object3D*)((struct Struct_0208f410*)nextModelObject))->SetCurrentAnimationTime(*(unsigned int*)(shownModelObject + 0x1c));
    int memberData = func_02053c6c((unsigned char*)partyMember);
    StartCharacterModelLoad_ov023_021e5974(*(int*)(equipMenu + Enum_ov023_021e456c_300), memberData, *(int*)(equipMenu + Enum_ov023_021e456c_1276), isMemberSwitched, 1);
    *(unsigned short*)(equipMenu + Enum_ov023_021e456c_1588) &= ~4;
    *(unsigned short*)(equipMenu + Enum_ov023_021e456c_1588) &= ~0x10;
    *(int*)(equipMenu + Enum_ov023_021e456c_308) = 0;
    *(unsigned short*)(equipMenu + Enum_ov023_021e456c_1588) |= 8;
}
