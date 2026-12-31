#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
enum { Enum_ov012_0218a9ec_5108 = 0x144c, Enum_ov012_0218a9ec_4924 = 0x1314, Enum_ov012_0218a9ec_4984 = 0x1348, Enum_ov012_0218a9ec_22172 = 0x543c };
#else
enum { Enum_ov012_0218a9ec_5108 = 0x13f4, Enum_ov012_0218a9ec_4924 = 0x133c, Enum_ov012_0218a9ec_4984 = 0x1378, Enum_ov012_0218a9ec_22172 = 0x569c };
#endif

struct StringListEntry_02072a68 {
    short id_0_;
    void* pText_4_;
};

struct StringList_02072a68_2 {
    struct StringListEntry_02072a68* unknown_0_;
    short capacity_4_;
};

struct Struct_ov012_0218a9ec {
    unsigned int unknown_0_0_ : 12;
    unsigned int unknown_1_4_ : 4;
    unsigned int unknown_2_0_ : 5;
    unsigned int unknown_2_5_ : 4;
    unsigned int gender_3_1_ : 1;
    unsigned int unknown_3_2_ : 1;
    unsigned int unknown_3_3_ : 1;
    unsigned int unknown_3_4_ : 1;
    unsigned int unknown_3_5_ : 1;
    unsigned int unknown_3_6_ : 1;
    unsigned int unknown_3_7_ : 1;
};

extern "C" int AppendFrameTag_02041c08(char* buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" int AppendCursorTag_02041ea4(char* buffer, int entryIndex);
extern "C" void* FindStringInList_02072a68(struct StringList_02072a68_2* stringList, int stringId);
extern "C" int AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" int AppendText_02042058(char* buffer, const char* text);

// USA: BuildProfileSpeechStyleText_ov012_0218a9ec
extern "C" ARM void BuildProfileSpeechStyleText_ov012_0218a9ec(unsigned char* profileMenu, char* buffer, int hasFrame) {
    if (buffer == 0) return;

    int cursorEntryIndex = *(int*)(profileMenu + Enum_ov012_0218a9ec_5108) & 7;
    Struct_ov012_0218a9ec* profile =
        (Struct_ov012_0218a9ec*)((char*)GameState::GetInstance() + Enum_ov012_0218a9ec_22172);

    if (hasFrame != 0) {
        AppendFrameTag_02041c08(buffer, cursorEntryIndex, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(buffer, cursorEntryIndex);

    int i;
    for (i = 0; i < 8; i++) {
        if (i != 0) {
            AppendText_02042058(buffer, *(char**)(profileMenu + Enum_ov012_0218a9ec_4984));
        }
        void* speechStyleName = FindStringInList_02072a68((struct StringList_02072a68_2*)(profileMenu + Enum_ov012_0218a9ec_4924),
                                    (short)(((short)profile->gender_3_1_) + i * 2 + 0x7530));
        AppendMenuEntry_02041b70(buffer, i, (const char*)speechStyleName);
    }
}
