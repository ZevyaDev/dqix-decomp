#include <globaldefs.h>

#include <NitroSDK/Matrix.h>

struct Struct_ov001_021570b4_2 {
    int startFrame_0_;
    int duration_4_;
    fix32_t cubicCoefficients_8_[3];
    fix32_t quadraticCoefficients_14_[3];
    fix32_t linearCoefficients_20_[3];
    fix32_t startPoint_2c_[3];
};

struct Struct_ov001_021570b4 {
    Struct_ov001_021570b4_2 segments_0_[16];
    int pointCount_380_;
    int segmentIndex_384_;
    fix32_t pathFrame_388_;
    fix32_t currentPoint_38c_[3];
    fix32_t distancePerFrame_398_;
};

static inline fix32_t inline_ov001_021570b4(fix32_t arg0, fix32_t arg1) {
    return FIX32_MULTIPLY(arg0, arg1);
}

// USA: func_ov001_021570b4
extern "C" ARM int func_ov001_021570b4(void *arg0) {
    Struct_ov001_021570b4 *var0 = static_cast<Struct_ov001_021570b4 *>(arg0);
    if (var0->pointCount_380_ <= 1) {
        return 1;
    }
    if (var0->distancePerFrame_398_ <= 0) {
        return 1;
    }

    Vector3fix var1;
    Vector3fix var2;
    do {
        var0->pathFrame_388_ += 0x199;
        if (var0->pathFrame_388_ >=
            (var0->segments_0_[var0->segmentIndex_384_].startFrame_0_ + var0->segments_0_[var0->segmentIndex_384_].duration_4_) << 12)
        {
            ++var0->segmentIndex_384_;
            if (var0->segmentIndex_384_ >= var0->pointCount_380_) {
                for (int var3 = 0; var3 < 3; ++var3) {
                    var0->currentPoint_38c_[var3] = var0->segments_0_[var0->pointCount_380_ - 1].startPoint_2c_[var3];
                }
                var0->segmentIndex_384_ = var0->pointCount_380_ - 1;
                var0->pathFrame_388_ =
                    (var0->segments_0_[var0->segmentIndex_384_].startFrame_0_ + var0->segments_0_[var0->segmentIndex_384_].duration_4_ + 100)
                    << 12;
                return 1;
            }
        }

        fix32_t var4 = fix32_Divide(var0->pathFrame_388_ - (var0->segments_0_[var0->segmentIndex_384_].startFrame_0_ << 12),
                                        var0->segments_0_[var0->segmentIndex_384_].duration_4_ << 12);
        fix32_t var5  = inline_ov001_021570b4(var4, var4);
        fix32_t var6    = inline_ov001_021570b4(var5, var4);
        var1.x       = var0->currentPoint_38c_[0];
        var2.x           = inline_ov001_021570b4(var0->segments_0_[var0->segmentIndex_384_].cubicCoefficients_8_[0], var6) +
                 inline_ov001_021570b4(var0->segments_0_[var0->segmentIndex_384_].quadraticCoefficients_14_[0], var5) +
                 inline_ov001_021570b4(var0->segments_0_[var0->segmentIndex_384_].linearCoefficients_20_[0], var4) +
                 var0->segments_0_[var0->segmentIndex_384_].startPoint_2c_[0];
        var1.y = var0->currentPoint_38c_[1];
        var2.y     = inline_ov001_021570b4(var0->segments_0_[var0->segmentIndex_384_].cubicCoefficients_8_[1], var6) +
                 inline_ov001_021570b4(var0->segments_0_[var0->segmentIndex_384_].quadraticCoefficients_14_[1], var5) +
                 inline_ov001_021570b4(var0->segments_0_[var0->segmentIndex_384_].linearCoefficients_20_[1], var4) +
                 var0->segments_0_[var0->segmentIndex_384_].startPoint_2c_[1];
        var1.z = var0->currentPoint_38c_[2];
        var2.z     = inline_ov001_021570b4(var0->segments_0_[var0->segmentIndex_384_].cubicCoefficients_8_[2], var6) +
                 inline_ov001_021570b4(var0->segments_0_[var0->segmentIndex_384_].quadraticCoefficients_14_[2], var5) +
                 inline_ov001_021570b4(var0->segments_0_[var0->segmentIndex_384_].linearCoefficients_20_[2], var4) +
                 var0->segments_0_[var0->segmentIndex_384_].startPoint_2c_[2];
    } while (Vector3fix_Distance(&var1, &var2) < var0->distancePerFrame_398_);
    var0->currentPoint_38c_[0] = var2.x;
    var0->currentPoint_38c_[1] = var2.y;
    var0->currentPoint_38c_[2] = var2.z;
    return 0;
}

// USA: AdvanceEventMotionPathOneFrame_ov001_021573c0
extern "C" ARM int AdvanceEventMotionPathOneFrame_ov001_021573c0(void *pathToAdvance) {
    int i;
    fix32_t progressSquared;
    fix32_t progressCubed;
    Struct_ov001_021570b4 *motionPath = static_cast<Struct_ov001_021570b4 *>(pathToAdvance);
    if (motionPath->pointCount_380_ <= 1) {
        return 1;
    }

    motionPath->pathFrame_388_ += 0x1000;
    if (motionPath->pathFrame_388_ >= (motionPath->segments_0_[motionPath->segmentIndex_384_].startFrame_0_ + motionPath->segments_0_[motionPath->segmentIndex_384_].duration_4_)
                                 << 12)
    {
        ++motionPath->segmentIndex_384_;
        if (motionPath->segmentIndex_384_ >= motionPath->pointCount_380_) {
            for (i = 0; i < 3; ++i) {
                motionPath->currentPoint_38c_[i] = motionPath->segments_0_[motionPath->pointCount_380_ - 1].startPoint_2c_[i];
            }
            motionPath->segmentIndex_384_ = motionPath->pointCount_380_ - 1;
            motionPath->pathFrame_388_ =
                (motionPath->segments_0_[motionPath->segmentIndex_384_].startFrame_0_ + motionPath->segments_0_[motionPath->segmentIndex_384_].duration_4_ + 100) << 12;
            return 1;
        }
    }

    fix32_t progress = fix32_Divide(motionPath->pathFrame_388_ - (motionPath->segments_0_[motionPath->segmentIndex_384_].startFrame_0_ << 12),
                                    motionPath->segments_0_[motionPath->segmentIndex_384_].duration_4_ << 12);
    progressSquared          = inline_ov001_021570b4(progress, progress);
    progressCubed            = inline_ov001_021570b4(progressSquared, progress);
    for (i = 0; i < 3; ++i) {
        motionPath->currentPoint_38c_[i] = inline_ov001_021570b4(motionPath->segments_0_[motionPath->segmentIndex_384_].cubicCoefficients_8_[i], progressCubed) +
                               inline_ov001_021570b4(motionPath->segments_0_[motionPath->segmentIndex_384_].quadraticCoefficients_14_[i], progressSquared) +
                               inline_ov001_021570b4(motionPath->segments_0_[motionPath->segmentIndex_384_].linearCoefficients_20_[i], progress) +
                               motionPath->segments_0_[motionPath->segmentIndex_384_].startPoint_2c_[i];
    }
    return 0;
}
