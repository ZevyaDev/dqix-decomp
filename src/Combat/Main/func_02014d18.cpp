#include <globaldefs.h>
#include "std_library_functions.h"

extern const char data_020ef1de[];
extern const char data_020ef1e6[];

// USA: BuildArchiveFilePath_02014d18
extern "C" ARM void BuildArchiveFilePath_02014d18(int fileName, char* extension, char* filePath) {
    sprintf(filePath, data_020ef1de, fileName);
    char* extensionDot = strrchr(filePath, '.');
    if (extensionDot != NULL) {
        strcpy(extensionDot + 1, extension);
    } else {
        strcat(filePath, data_020ef1e6);
        strcat(filePath, extension);
    }
}
