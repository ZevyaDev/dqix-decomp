#include <globaldefs.h>
struct Struct_0208b788 { int x_0_, y_4_; float scale_8_; unsigned short normalizedAngle_c_; unsigned short unknown_e_; };
struct Struct_020e8d0c { Struct_0208b788 keyframes_0_[3]; };
extern Struct_020e8d0c gQuestDisplayKeyframes_020e8d0c;
// USA: InterpolateQuestDisplayPlacement_0208b788
extern "C" ARM void InterpolateQuestDisplayPlacement_0208b788(int keyframe, float keyframeProgress, Struct_0208b788* placement, int hasSecondMetatile) {
    Struct_020e8d0c keyframes = gQuestDisplayKeyframes_020e8d0c;
    if (hasSecondMetatile) keyframes.keyframes_0_[0].scale_8_ = 1.2f;
    Struct_0208b788* startKeyframe = &keyframes.keyframes_0_[keyframe];
    Struct_0208b788* nextKeyframe = &keyframes.keyframes_0_[keyframe + 1];
    placement->x_0_ = (int)((float)startKeyframe->x_0_ + keyframeProgress * (float)(nextKeyframe->x_0_ - startKeyframe->x_0_));
    placement->y_4_ = (int)((float)startKeyframe->y_4_ + keyframeProgress * (float)(nextKeyframe->y_4_ - startKeyframe->y_4_));
    placement->scale_8_ = startKeyframe->scale_8_ + keyframeProgress * (nextKeyframe->scale_8_ - startKeyframe->scale_8_);
    placement->normalizedAngle_c_ = (unsigned int)((float)(unsigned int)startKeyframe->normalizedAngle_c_ + keyframeProgress * (float)(nextKeyframe->normalizedAngle_c_ - startKeyframe->normalizedAngle_c_));
}
