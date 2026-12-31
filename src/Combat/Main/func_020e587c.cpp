#include <globaldefs.h>

struct Struct_020e5750 {
    int visibleCharacterCount_0_;
    int isSubScreen_4_;
    int startFrame_8_;
    int endFrame_c_;
    int text_10_;
};

struct Struct_020e5750_2 {
    struct Struct_020e5750* pSubtitles_0_;
    int entryCapacity_4_;
    int subtitleCount_8_;
};

// USA: AddMovieSubtitle_020e587c
extern "C" ARM void AddMovieSubtitle_020e587c(struct Struct_020e5750_2* subtitles, struct Struct_020e5750* subtitle) {
    struct Struct_020e5750* addedSubtitle;
    if (subtitle == NULL) {
        return;
    }
    if (subtitles->entryCapacity_4_ <= subtitles->subtitleCount_8_) {
        return;
    }
    addedSubtitle = &subtitles->pSubtitles_0_[subtitles->subtitleCount_8_];
    addedSubtitle->visibleCharacterCount_0_ = subtitle->visibleCharacterCount_0_;
    addedSubtitle->isSubScreen_4_ = subtitle->isSubScreen_4_;
    addedSubtitle->startFrame_8_ = subtitle->startFrame_8_;
    addedSubtitle->endFrame_c_ = subtitle->endFrame_c_;
    addedSubtitle->text_10_ = subtitle->text_10_;
    subtitles->subtitleCount_8_++;
}
