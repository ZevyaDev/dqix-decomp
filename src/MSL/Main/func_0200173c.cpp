#include <globaldefs.h>

struct Struct_0200173c {
    unsigned int unknown_0_0_ : 2;
    unsigned int unknown_0_2_ : 3;
    unsigned int unknown_0_5_ : 2;
    unsigned int streamKind_0_7_ : 3;
    unsigned int unknown_1_2_ : 2;
    unsigned int unknown_1_4_ : 1;
};

struct Struct_020eebe0 {
    unsigned long unknown_0_;
    Struct_0200173c modeBits_4_;
    unsigned char unknown_8_[0x44];
};

extern Struct_020eebe0 gStreamTable_020eebe0[];
extern "C" int FlushStream_02001878(Struct_020eebe0* stream);

// USA: FlushOpenStreams_0200173c
extern "C" ARM int FlushOpenStreams_0200173c(void) {
    int flushResult = 0;
    Struct_020eebe0* stream = &gStreamTable_020eebe0[0];
    int nextStreamIndex = 1;

    do {
        if (stream->modeBits_4_.streamKind_0_7_ != 0) {
            if (FlushStream_02001878(stream) != 0) {
                flushResult = -1;
            }
        }
        if (nextStreamIndex < 3) {
            stream = &gStreamTable_020eebe0[nextStreamIndex++];
        } else {
            stream = 0;
        }
    } while (stream != 0);

    return flushResult;
}
