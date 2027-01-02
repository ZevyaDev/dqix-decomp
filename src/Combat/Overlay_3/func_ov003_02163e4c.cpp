#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
enum { Enum_ov003_02163e4c_1188 = 0x2cc };
enum { Enum_ov003_02163e4c_1024 = 0x200 };
enum { Enum_ov003_02163e4c_130 = 0xaa };
enum { Enum_ov003_02163e4c_1187 = 0x2cb };
enum { Enum_ov003_02163e4c_132 = 0xac };
enum { Enum_ov003_02163e4c_134 = 0xae };
enum { Enum_ov003_02163e4c_128 = 0xa8 };
enum { Enum_ov003_02163e4c_1124 = 0x28c };
#else
enum { Enum_ov003_02163e4c_1188 = 0x4a4 };
enum { Enum_ov003_02163e4c_1024 = 0x400 };
enum { Enum_ov003_02163e4c_130 = 0x82 };
enum { Enum_ov003_02163e4c_1187 = 0x4a3 };
enum { Enum_ov003_02163e4c_132 = 0x84 };
enum { Enum_ov003_02163e4c_134 = 0x86 };
enum { Enum_ov003_02163e4c_128 = 0x80 };
enum { Enum_ov003_02163e4c_1124 = 0x464 };
#endif

extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" void AddPartyMemberHeldItemsToBag_ov017_021b6bb8(int partyMemberIndex);
extern "C" int ConvertPartyMemberToPattyMember_ov017_021b6d60(int memberIndex, void* pattyMember);
extern "C" void AddPattyMember_02086778(void* party, void* pattyMember, int arg2, int arg3);

// USA: UpdatePartyMemberDropOff_ov003_02163e4c
extern "C" ARM void UpdatePartyMemberDropOff_ov003_02163e4c(char* pattyMenu) {
    unsigned char var0 = pattyMenu[Enum_ov003_02163e4c_1188];
    if (var0 == 0) {
        char pattyMember[0x23c];
        GameState* gameState = GameState::GetInstance();
        void* party = GetParty_02010828(gameState);
        short memberIndex = *(short*)(pattyMenu + Enum_ov003_02163e4c_1024 + Enum_ov003_02163e4c_130);
        GameObject* partyMember = gameState->GetPartyMemberByIndex(memberIndex);
        if (partyMember == NULL) {
            pattyMenu[Enum_ov003_02163e4c_1187] = 0x10;
            return;
        }
        unsigned char* memberData = (unsigned char*)func_02053c6c((unsigned char*)partyMember);
        if (memberData == NULL) {
            pattyMenu[Enum_ov003_02163e4c_1187] = 0x10;
            return;
        }
        *(short*)(pattyMenu + Enum_ov003_02163e4c_1024 + Enum_ov003_02163e4c_132) = 0xd;
        short itemId = *(short*)(memberData + 0x400 + 0x54);
        if (itemId > 0) {
            *(short*)(pattyMenu + Enum_ov003_02163e4c_1024 + Enum_ov003_02163e4c_134) = 0xe;
        }
        AddPartyMemberHeldItemsToBag_ov017_021b6bb8(*(short*)(pattyMenu + Enum_ov003_02163e4c_1024 + Enum_ov003_02163e4c_130));
        ConvertPartyMemberToPattyMember_ov017_021b6d60(*(short*)(pattyMenu + Enum_ov003_02163e4c_1024 + Enum_ov003_02163e4c_130), pattyMember);
        AddPattyMember_02086778(party, pattyMember, 0, 0);
        short memberId = (pattyMember[0] << 26) >> 26;
        *(short*)(pattyMenu + Enum_ov003_02163e4c_1024 + Enum_ov003_02163e4c_128) = memberId;
        pattyMenu[Enum_ov003_02163e4c_1188] = (unsigned char)pattyMenu[Enum_ov003_02163e4c_1188] + 1;
        *(int*)(pattyMenu + Enum_ov003_02163e4c_1124) |= 8;
        return;
    }
    if (var0 != 1) return;
    *(short*)(pattyMenu + Enum_ov003_02163e4c_1024 + Enum_ov003_02163e4c_132) = 2;
    *(int*)(pattyMenu + Enum_ov003_02163e4c_1124) |= 8;
    pattyMenu[Enum_ov003_02163e4c_1187] = 1;
    pattyMenu[Enum_ov003_02163e4c_1188] = 0;
}
