#include <globaldefs.h>
#include "std_library_functions.h"
#include "Resource/StringList.h"

extern int gRandomNameCounts_ov009_0218a9ac[];

struct Struct_0201099c_3;

// USA: SetRandomCompanionCreationName_ov009_0218a8b8
extern "C" ARM void SetRandomCompanionCreationName_ov009_0218a8b8(void* menu) {
    char* menuBytes = (char*)menu;
    void** nameBuffers = *(void***)(menuBytes + 0xdb0);
    void* nameBuffer = nameBuffers[*(unsigned char*)(menuBytes + 0xda3)];
    int nameIndex;
    int nameStringId;
    int randomName;
    unsigned char gender;

    memset(nameBuffer, 0, 0x48);

    gender = *(unsigned char*)(menuBytes + 0xda3);
    int nameCount = gRandomNameCounts_ov009_0218a9ac[gender];
    nameIndex = rand() % nameCount;

    gender = *(unsigned char*)(menuBytes + 0xda3);
    int firstNameStringId = gender * 1000;
    firstNameStringId += 0xe20;
    firstNameStringId += 0x4000;
    nameStringId = (short)(nameIndex + firstNameStringId);
    randomName = ((int)((StringList*)((struct Struct_0201099c_3*)(menuBytes + 0xe0)))->GetString(nameStringId));

    sprintf((char*)nameBuffer, (const char*)(long)randomName);
}
