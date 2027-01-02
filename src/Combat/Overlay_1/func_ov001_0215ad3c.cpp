#include <globaldefs.h>
#include "std_library_functions.h"

extern const char gPCModelPathPrefix_ov001_021656f4[];
extern const char gPCModelBackslashPathPrefix_ov001_021656fd[];
extern const char gCharacterFolderPrefix_ov001_02165706[];
extern const char gPCModelArchivePath_ov001_0216570d[];
extern const char gMONExtension_ov001_02165728[];
extern const char gEnemyModelArchivePath_ov001_0216572d[];

// USA: ResolveModelArchivePath_ov001_0215ad3c
extern "C" ARM int ResolveModelArchivePath_ov001_0215ad3c(char* filename, char* path, char* archivePath) {
    char* pcModelPath = strstr(filename, gPCModelPathPrefix_ov001_021656f4);
    if (pcModelPath == NULL) {
        strstr(filename, gPCModelBackslashPathPrefix_ov001_021656fd);
    }
    if (pcModelPath != NULL) {
        strcpy(path, pcModelPath + strlen(gCharacterFolderPrefix_ov001_02165706));
        strcpy(archivePath, gPCModelArchivePath_ov001_0216570d);
        return 1;
    }
    if (strstr(filename, gMONExtension_ov001_02165728) != NULL) {
        char* enemyModelFilename = strrchr(filename, '/');
        if (!enemyModelFilename) {
            enemyModelFilename = strrchr(filename, '\\');
        }
        if (enemyModelFilename) {
            enemyModelFilename = enemyModelFilename + 1;
        } else {
            enemyModelFilename = filename;
        }
        strcpy(path, enemyModelFilename);
        strcpy(archivePath, gEnemyModelArchivePath_ov001_0216572d);
        return 1;
    }
    return 0;
}
