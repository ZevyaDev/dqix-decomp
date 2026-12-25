#if !defined(jpn)
#include <globaldefs.h>
#include "Combat/Main/BattleList.h"
#include "Resource/GameStrings.h"
#include "Resource/StringList.h"

extern "C" int GetMessageWindow_020421a0();
extern "C" void ClearMessageParams_02046380(void);
extern "C" void* __clear(void* arg0, int arg1);
extern "C" void func_02042764(unsigned char* arg0, char* arg1, int arg2);

struct Noun_020e4b34 { int pSingularText_0_; int pPluralText_4_; unsigned int grammar_8_; };
extern "C" void SetNoun_020e4b34(Noun_020e4b34* noun, void* singularText, int pluralText, unsigned int singularIndefiniteArticle,
    unsigned char pluralIndefiniteArticle, unsigned char singularDefiniteArticle, unsigned char pluralDefiniteArticle, unsigned char gender,
    unsigned char isPluralOnly, unsigned char isProperName, unsigned char hasInitialVowelSound, unsigned char isInitialVowelFromText);


struct Struct_0201099c_3;

extern "C" void StartMessage_0204500c(void*, int, int, int);

struct Struct_ov003_02170960 {
    char unknown_0_[0xc];
    unsigned int vocation_c_0_ : 4;
    unsigned int unknown_c_4_ : 28;
    char unknown_10_[0x1e];
    unsigned char gender_2e_0_ : 1;
};

struct Struct_ov003_02170960_2 { char unknown_0_[0xd8]; struct Struct_0201099c_3* pStringList_d8_; };

// USA: StartGuestListMessage_ov003_02170960
extern "C" ARM void StartGuestListMessage_ov003_02170960(struct Struct_ov003_02170960_2* guestList, int stringId, struct Struct_ov003_02170960* guest) {
    int messageWindow = GetMessageWindow_020421a0();
    ClearMessageParams_02046380();

    Noun_020e4b34 nameNoun;
    Noun_020e4b34 vocationNoun;
    char name[0x30];
    __clear(name, 0x30);

    if (guest != 0) {
        func_02042764((unsigned char*)guest, name, 1);

        SetNoun_020e4b34(&nameNoun, name, 0, 0, 0, 0, 0, guest->gender_2e_0_, 0, 1, 0, 1);
        *(void**)(messageWindow + 0x10) = &nameNoun;

        int vocationName = ((int)GetGameString((eGameString)(guest->vocation_c_0_)));

        SetNoun_020e4b34(&vocationNoun, (void*)vocationName, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        *(void**)(messageWindow + 0x28) = &vocationNoun;
    }

    int messageText = ((int)((StringList*)(guestList->pStringList_d8_))->GetString((short)stringId));
    StartMessage_0204500c((void*)messageWindow, messageText, 0, 0xe3);

    *(unsigned char*)(messageWindow + 0x1000 + 0x9b2) = 1;
    *(int*)(messageWindow + 0x99c) = 2;
}
#endif
