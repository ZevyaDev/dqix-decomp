#include <globaldefs.h>

extern "C" unsigned int _u32_div_f(unsigned int arg0, unsigned int arg1);
void CleanCacheRange(const void* addr, unsigned int size);
extern "C" int func_020d1fb0(int arg0, int arg1);
extern "C" void func_020d2038(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7, int arg8, int arg9);
extern "C" int func_020d1f70(int arg0, int arg1, int arg2, int arg3, int arg4);
extern "C" int func_020d1ee4(int arg0, int arg1, int arg2, int arg3);
extern "C" void SendSoundCommands_020d24c4(int);
extern "C" void func_ov016_0218bcc4(void);

struct Struct_ov016_0219d0c0_4 {
    #if defined(jpn)
    unsigned char unknown_0_[0x20];
#else
    unsigned char unknown1_0_[0x24];
#endif
    int audioBufferBlockCount_24_;
    unsigned char unknown_28_[4];
    void* pRightAudioBuffer_2c_;
    void* pLeftAudioBuffer_30_;
};
extern Struct_ov016_0219d0c0_4 data_ov016_0219d0c0;

// USA: StartMovieAudio_ov016_0218bce8
extern "C" ARM void StartMovieAudio_ov016_0218bce8(unsigned int sampleRate, unsigned int blockSampleCount) {
    unsigned int timerValue = _u32_div_f(0x00ffb0ff, sampleRate);
    Struct_ov016_0219d0c0_4* movieAudio = &data_ov016_0219d0c0;

    unsigned int bufferSize = (movieAudio->audioBufferBlockCount_24_ * blockSampleCount) << 1;
    unsigned int alarmPeriod = (blockSampleCount >> 6) * (timerValue << 1);

    CleanCacheRange(movieAudio->pLeftAudioBuffer_30_, bufferSize);
    CleanCacheRange(movieAudio->pRightAudioBuffer_2c_, (movieAudio->audioBufferBlockCount_24_ * blockSampleCount) << 1);
    func_020d1fb0(3, 0);

    func_020d2038(0, 1, (int)movieAudio->pLeftAudioBuffer_30_, 1,
        0, (movieAudio->audioBufferBlockCount_24_ * blockSampleCount) >> 1, 0x7f, 0, timerValue, 0);

    func_020d2038(1, 1, (int)movieAudio->pRightAudioBuffer_2c_, 1,
        0, (movieAudio->audioBufferBlockCount_24_ * blockSampleCount) >> 1, 0x7f, 0, timerValue, 0x7f);

    func_020d1f70(0, alarmPeriod, alarmPeriod, (int)func_ov016_0218bcc4, 0);
    func_020d1ee4(3, 0, 1, 0);
    SendSoundCommands_020d24c4(1);
}
