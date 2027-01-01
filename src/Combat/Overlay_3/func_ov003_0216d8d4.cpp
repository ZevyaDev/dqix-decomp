#include <globaldefs.h>
#include "Resource/MessageSystem.h"
#include "Resource/StringList.h"
#if defined(jpn)
enum { Enum_ov003_0216d8d4_4900 = 0x11b4 };
#else
enum { Enum_ov003_0216d8d4_4900 = 0x1324 };
#endif

extern "C" int GetMessageWindow_020421a0();
extern "C" void ClearMessageParams_02046380(void);
struct Struct_0201099c_3;
struct Struct_02046574_2;
extern "C" void SetMessageString_02046574(struct Struct_02046574_2* window, int index, char* text);
struct MessageWindow_020465c0;
extern "C" void SetMessageNumber_020465c0(struct MessageWindow_020465c0* window, int index, int number);

// USA: StartInnReceptionMessage_ov003_0216d8d4
#if defined(jpn)
extern "C" ARM void StartInnReceptionMessage_ov003_0216d8d4(char* reception, int stringId) {
#else
extern "C" ARM void StartInnReceptionMessage_ov003_0216d8d4(char* reception, int stringId, int insertedStringId, int secondNumber, int firstNumber) {
#endif
    MessageWindow_02021b84* messageWindow = (MessageWindow_02021b84*)GetMessageWindow_020421a0();
#if !defined(jpn)
    ClearMessageParams_02046380();

    if (insertedStringId >= 0) {
        struct Struct_0201099c_3* stringList = (struct Struct_0201099c_3*)(reception + Enum_ov003_0216d8d4_4900);
        int insertedText = ((int)((StringList*)(stringList))->GetString((short)insertedStringId));
        SetMessageString_02046574((struct Struct_02046574_2*)messageWindow, 5, (char*)insertedText);
    }
    if (secondNumber >= 0) {
        SetMessageNumber_020465c0((struct MessageWindow_020465c0*)messageWindow, 1, secondNumber);
    }
    if (firstNumber >= 0) {
        SetMessageNumber_020465c0((struct MessageWindow_020465c0*)messageWindow, 0, firstNumber);
    }

#endif
    struct Struct_0201099c_3* stringList = (struct Struct_0201099c_3*)(reception + Enum_ov003_0216d8d4_4900);
    const char* messageText = (const char*)((int)((StringList*)(stringList))->GetString((short)stringId));
#if defined(jpn)
    StartMessage_0204500c(messageWindow, messageText, 0);
#else
    StartMessage_0204500c(messageWindow, messageText, 0, 0xe3);
#endif

    messageWindow->hasTextSound_19b2_ = 1;
    messageWindow->textSoundType_99c_ = 2;
}
