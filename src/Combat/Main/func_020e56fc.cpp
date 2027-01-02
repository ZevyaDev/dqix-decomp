#include <globaldefs.h>

extern "C" void InitNounTableFromFile_020e53bc(void* nounTable, int fileData, void* arg2, void* callback);
struct Struct_020e5204;
extern "C" void ResolveNounTextOffsets_020e5204(void*, struct Struct_020e5204*);

// USA: LoadNounTableInPlace_020e56fc
extern "C" ARM int LoadNounTableInPlace_020e56fc(void* nounTable, int fileData, int fileSize) {
    int useless;
    if (fileData == 0 || fileSize == 0) return 0;
    InitNounTableFromFile_020e53bc(nounTable, fileData, &useless, (void*)ResolveNounTextOffsets_020e5204);
    return 1;
}
