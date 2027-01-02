#include <globaldefs.h>

struct Struct_020be4f4;
extern "C" void SetSoundFileEntryAddress_020d2eb8(struct Struct_020be4f4*, int, int);
extern "C" void* GetSoundFileEntryAddress_020d2eec(void*, int);
extern "C" void func_020d20c4(int, int);

// USA: ForgetSoundFileEntry_020be4f4
extern "C" ARM void ForgetSoundFileEntry_020be4f4(int entryAddress, int size, void* fileData, int entryIndex) {
    if (entryAddress == (int)GetSoundFileEntryAddress_020d2eec(fileData, entryIndex)) {
        SetSoundFileEntryAddress_020d2eb8((struct Struct_020be4f4*)fileData, entryIndex, 0);
    }
    func_020d20c4(entryAddress, entryAddress + size);
}
