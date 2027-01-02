#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_0216d3f0_2456 = 0x868 };
enum { Enum_ov003_0216d3f0_2464 = 0x870 };
#else
enum { Enum_ov003_0216d3f0_2456 = 0x998 };
enum { Enum_ov003_0216d3f0_2464 = 0x9a0 };
#endif

#if defined(jpn)
extern "C" void StartInnReceptionMessage_ov003_0216d8d4(char*, int);
#endif

extern "C" int GetMessageWindow_020421a0();
#if !defined(jpn)
extern "C" void StartInnReceptionMessage_ov003_0216d8d4(char* reception, int stringId, int insertedStringId, int secondNumber, int firstNumber);
#endif
extern "C" void ResetMessageWindow_02043204(char* window);

// USA: UpdateInnReceptionFarewell_ov003_0216d3f0
extern "C" ARM void UpdateInnReceptionFarewell_ov003_0216d3f0(char* reception) {
    char* messageWindow = (char*)GetMessageWindow_020421a0();
    short step = *(short*)(reception + 6);
    if (step == 0) {
#if defined(jpn)
        StartInnReceptionMessage_ov003_0216d8d4(reception, 0x1c);
#else
        StartInnReceptionMessage_ov003_0216d8d4(reception, 0x1c, -1, -1, -1);
#endif
        *(int*)(messageWindow + Enum_ov003_0216d3f0_2456) = 1;
        *(short*)(reception + 6) = 1;
        return;
    }
    switch (step) {
    case 1:
        if (*(int*)(messageWindow + Enum_ov003_0216d3f0_2464) != 0) break;
        if (*(int*)(messageWindow + Enum_ov003_0216d3f0_2456) != 0) break;
        ResetMessageWindow_02043204(messageWindow);
        *(short*)(reception + 4) = 7;
        *(short*)(reception + 6) = 0;
        break;
    }
}
