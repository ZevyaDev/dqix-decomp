#include <globaldefs.h>

extern signed char gChapterFileLetters_ov017_021d616c[];

// USA: GetChapterFileLetter_ov017_0218d2c4
extern "C" ARM int GetChapterFileLetter_ov017_0218d2c4(int storyChapter) {
    if (storyChapter < 1 || storyChapter > 0x13) return 0;
    return gChapterFileLetters_ov017_021d616c[storyChapter - 1];
}
