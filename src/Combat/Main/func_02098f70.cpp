#include <globaldefs.h>
#include "std_library_functions.h"
extern "C" int GetMessageWindow_020421a0(void);
extern "C" void func_02046608(int, int, void*, int, int, int, unsigned char);
// USA: AppendProfileTextPage_02098f70
extern "C" void AppendProfileTextPage_02098f70(int* writePosition, void* line, int pageTag, int pageTagLength) {
    char** textCursor = (char**)writePosition;
    int messageWindow = GetMessageWindow_020421a0();
    memcpy(*textCursor, (void*)pageTag, pageTagLength);
    *textCursor += pageTagLength;
    func_02046608(messageWindow, 0xc, line, *(int*)textCursor, 0xe3, 0, 1);
    *textCursor += strlen(*textCursor);
}
