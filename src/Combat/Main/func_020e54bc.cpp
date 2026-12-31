#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"


extern "C" int GetNAT_020e553c(void* natFilename, int* fileSize, int number, int gp2Path);
extern "C" int CopyNounFromFile_020e5334(int noun, int fileData, int fileSize, int nounId);

// USA: GetNounFromNAT_020e54bc
extern "C" ARM int GetNounFromNAT_020e54bc(int noun, void* natFilename, int idx, int fileNumber, unsigned char requireLock, int gp2Filename) {
    int natLength;
    int result;
    int nat;

    if (noun == 0 || natFilename == NULL || idx < 0) {
        return 0;
    }
    if (requireLock != 0) {
        BackgroundLoader::AddLockGlobal();
    }
    nat = GetNAT_020e553c(natFilename, &natLength, fileNumber, gp2Filename);
    result = CopyNounFromFile_020e5334(noun, nat, natLength, idx);
    if (requireLock != 0) {
        BackgroundLoader::RemoveLockGlobal();
    }
    return result;
}
