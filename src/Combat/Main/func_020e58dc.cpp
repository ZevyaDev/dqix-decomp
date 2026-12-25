#include <globaldefs.h>

struct Struct_020e58dc_2 {
    int visibleCharacterCount_0_;
    int isSubScreen_4_;
    int startFrame_8_;
    int endFrame_c_;
    int text_10_;
};

struct Struct_020e58dc {
    struct Struct_020e58dc_2* pSubtitles_0_;
    int unknown_4_;
    int subtitleCount_8_;
};

// USA: FindMovieSubtitle_020e58dc
extern "C" ARM struct Struct_020e58dc_2* FindMovieSubtitle_020e58dc(struct Struct_020e58dc* subtitles, int movieFrame) {
    struct Struct_020e58dc_2* subtitle = subtitles->pSubtitles_0_;
    int i;
    for (i = 0; i < subtitles->subtitleCount_8_; i++) {
        if (subtitle->startFrame_8_ <= movieFrame && movieFrame < subtitle->endFrame_c_) {
            return subtitle;
        }
        subtitle++;
    }
    return NULL;
}
