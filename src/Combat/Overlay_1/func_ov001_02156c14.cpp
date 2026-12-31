#include <globaldefs.h>
#include <NitroSDK/Matrix.h>
#include <std_library_functions.h>

struct Struct_ov001_02156ba0_2 {
    int startFrame_0_;
    int duration_4_;
    int unknown_8_[3];
    int unknown_14_[3];
    int unknown_20_[3];
    int unknown_2c_[3];
};
struct Struct_ov001_02156ba0 {
    Struct_ov001_02156ba0_2 segments_0_[16];
    int pointCount_380_;
    int segmentIndex_384_;
    int pathFrame_388_;
    Vector3fix unknown_38c_;
    int distancePerFrame_398_;
};
extern "C" void ClearEventMotionPath_ov001_02156ba0(Struct_ov001_02156ba0*);

static inline int inline_02024000(int arg0, int arg1) {
    return FIX32_MULTIPLY(arg0, arg1);
}

// USA: BuildEventMotionPath_ov001_02156c14
extern "C" ARM void BuildEventMotionPath_ov001_02156c14(Struct_ov001_02156ba0* motionPath, const Vector3fix* points, const int* segmentDurations, int pointCount, int distancePerFrame) {
    ClearEventMotionPath_ov001_02156ba0(motionPath);
    if (pointCount > 0) {
        int i;
        Vector3fix paddedPoints[18];
        motionPath->pointCount_380_ = pointCount;
        motionPath->distancePerFrame_398_ = distancePerFrame;
        for (i = 0; i < motionPath->pointCount_380_; ++i) memcpy(&paddedPoints[i], &points[i], sizeof(Vector3fix));
        memcpy(&paddedPoints[motionPath->pointCount_380_], &points[motionPath->pointCount_380_ - 1], sizeof(Vector3fix));
        memcpy(&paddedPoints[motionPath->pointCount_380_ + 1], &points[motionPath->pointCount_380_ - 1], sizeof(Vector3fix));
        motionPath->unknown_38c_.x = points[0].x;
        motionPath->unknown_38c_.y = points[0].y;
        motionPath->unknown_38c_.z = points[0].z;
        for (i = 0; i < motionPath->pointCount_380_; ++i) {
            if (i == 0) {
                motionPath->segments_0_[i].startFrame_0_ = 0;
                motionPath->segments_0_[i].duration_4_ = segmentDurations[i];
            } else if (i == motionPath->pointCount_380_ - 1) {
                motionPath->segments_0_[i].startFrame_0_ = motionPath->segments_0_[i - 1].startFrame_0_ + motionPath->segments_0_[i - 1].duration_4_;
                motionPath->segments_0_[i].duration_4_ = 0;
            } else {
                motionPath->segments_0_[i].startFrame_0_ = motionPath->segments_0_[i - 1].startFrame_0_ + motionPath->segments_0_[i - 1].duration_4_;
                motionPath->segments_0_[i].duration_4_ = segmentDurations[i];
            }
        }
        for (i = 0; i < motionPath->pointCount_380_; ++i) {
            for (int j = 0; j < 3; ++j) {
                int startTangent;
                int previousCoordinate;
                int startCoordinate;
                int endCoordinate;
                int followingCoordinate;
                if (j == 0) {
                    startCoordinate = paddedPoints[i].x;
                    endCoordinate = paddedPoints[i + 1].x;
                    followingCoordinate = paddedPoints[i + 2].x;
                    if (i > 0) previousCoordinate = paddedPoints[i - 1].x;
                } else if (j == 1) {
                    startCoordinate = paddedPoints[i].y;
                    endCoordinate = paddedPoints[i + 1].y;
                    followingCoordinate = paddedPoints[i + 2].y;
                    if (i > 0) previousCoordinate = paddedPoints[i - 1].y;
                } else {
                    startCoordinate = paddedPoints[i].z;
                    endCoordinate = paddedPoints[i + 1].z;
                    followingCoordinate = paddedPoints[i + 2].z;
                    if (i > 0) previousCoordinate = paddedPoints[i - 1].z;
                }
                if (i == 0) startTangent = endCoordinate - startCoordinate;
                else {
                    int weightedChangeToStart = inline_02024000(startCoordinate - previousCoordinate, motionPath->segments_0_[i].duration_4_ << 12);
                    int weightedChangeFromStart = inline_02024000(endCoordinate - startCoordinate, motionPath->segments_0_[i - 1].duration_4_ << 12);
                    startTangent = fix32_Divide(weightedChangeFromStart + weightedChangeToStart, (motionPath->segments_0_[i - 1].duration_4_ + motionPath->segments_0_[i].duration_4_) << 12);
                }
                int endTangent;
                if (i == motionPath->pointCount_380_ - 1) endTangent = followingCoordinate - endCoordinate;
                else {
                    int weightedChangeToEnd = inline_02024000(endCoordinate - startCoordinate, motionPath->segments_0_[i + 1].duration_4_ << 12);
                    int weightedChangeFromEnd = inline_02024000(followingCoordinate - endCoordinate, motionPath->segments_0_[i].duration_4_ << 12);
                    endTangent = fix32_Divide(weightedChangeFromEnd + weightedChangeToEnd, (motionPath->segments_0_[i].duration_4_ + motionPath->segments_0_[i + 1].duration_4_) << 12);
                }
                int doubledEnd = inline_02024000(endCoordinate, 0x2000);
                int doubledStart = inline_02024000(startCoordinate, 0x2000);
                motionPath->segments_0_[i].unknown_8_[j] = doubledStart - doubledEnd + startTangent + endTangent;
                int tripledEnd = inline_02024000(endCoordinate, 0x3000);
                int negatedTripledStart = inline_02024000(startCoordinate, -0x3000);
                int doubledStartTangent = inline_02024000(startTangent, 0x2000);
                motionPath->segments_0_[i].unknown_14_[j] = negatedTripledStart + tripledEnd - doubledStartTangent - endTangent;
                motionPath->segments_0_[i].unknown_20_[j] = startTangent;
                motionPath->segments_0_[i].unknown_2c_[j] = startCoordinate;
            }
        }
    }
}
