#include <globaldefs.h>

struct Struct_ov031_0221bfe8 {
    unsigned long long userId_0_;
    unsigned long long fallbackUserId_8_;
    unsigned short password_10_;
    unsigned short userIdSeed_12_;
};
struct Struct_020cf294 { unsigned int year_0_; unsigned int month_4_; unsigned int day_8_; unsigned int unknown_c_; };
struct Struct_020cf294_2 { unsigned int unknown_0_; unsigned int unknown_4_; unsigned int unknown_8_; };

extern "C" void UnpackWifiCredentials_ov031_0221ae00(Struct_ov031_0221bfe8* credentials);
extern "C" void InitializeClock_020cf020(void);
extern "C" int GetCurrentDate_020cf0fc(int date);
extern "C" int GetCurrentTime_020cf1a8(int time);
extern "C" long long func_020cf990(int arg0, unsigned char* arg1);
int Is64BitTimerInitialized();
unsigned long long GetCurrentTimestamp(void);
extern "C" void GetMACAddress_020c99ac(void* macAddress);
extern "C" unsigned long long MakeFallbackUserId_ov031_0221be64(unsigned int variationNumber, unsigned int macAddressLowBytes, unsigned int isOtherMACPrefix, unsigned int arg3);

struct Struct_ov031_0221bfe8_2 { unsigned int randomState_0_; unsigned int multiplier_4_; unsigned int increment_8_; };

static inline void inline_ov031_0221bfe8_5(Struct_ov031_0221bfe8_2* arg0, unsigned int arg1) {
    arg0->randomState_0_ = arg1;
    arg0->multiplier_4_ = 1566083941;
    arg0->increment_8_ = 2531011;
}
static inline unsigned short inline_ov031_0221bfe8(Struct_ov031_0221bfe8_2* arg0, unsigned short arg1) {
    arg0->randomState_0_ = arg0->multiplier_4_ * arg0->randomState_0_ + arg0->increment_8_;
    if (arg1) {
        return (unsigned short)(((arg0->randomState_0_ >> 16) * arg1) >> 16);
    } else {
        return (unsigned short)(arg0->randomState_0_ >> 16);
    }
}

static inline int inline_ov031_0221bfe8_2(Struct_020cf294* arg0) { return GetCurrentDate_020cf0fc((int)arg0); }
static inline int inline_ov031_0221bfe8_3(Struct_020cf294_2* arg0) { return GetCurrentTime_020cf1a8((int)arg0); }
static inline long long inline_ov031_0221bfe8_4(const Struct_020cf294* arg0, const Struct_020cf294_2* arg1) {
    return func_020cf990((int)arg0, (unsigned char*)arg1);
}

// USA: GenerateWifiCredentials_ov031_0221bfe8
extern "C" ARM int GenerateWifiCredentials_ov031_0221bfe8(Struct_ov031_0221bfe8* credentials) {
    unsigned char macAddress[6];
    Struct_020cf294 date;
    Struct_020cf294_2 time;
    long long randomSeed;
    Struct_ov031_0221bfe8_2 randomGenerator;
    unsigned char isOtherMACPrefix;
    int macAddressLowBytes;

    UnpackWifiCredentials_ov031_0221ae00(credentials);
    InitializeClock_020cf020();
    if (inline_ov031_0221bfe8_2(&date) != 0) return 0;
    if (inline_ov031_0221bfe8_3(&time) != 0) return 0;
    randomSeed = inline_ov031_0221bfe8_4(&date, &time);
    if (randomSeed < 0) return 0;
    if (Is64BitTimerInitialized()) randomSeed += (unsigned int)GetCurrentTimestamp;
    GetMACAddress_020c99ac(macAddress);
    isOtherMACPrefix = (unsigned int)(macAddress[0] << 16 | macAddress[1] << 8 | macAddress[2]) != 0x9bf ? 1 : 0;
    macAddressLowBytes = macAddress[3] << 16 | macAddress[4] << 8 | macAddress[5];
    inline_ov031_0221bfe8_5(&randomGenerator, (unsigned int)randomSeed);
    credentials->password_10_ = inline_ov031_0221bfe8(&randomGenerator, 1000);
    credentials->userId_0_ = 0;
    if (credentials->userIdSeed_12_ == 0) {
        credentials->fallbackUserId_8_ = 0;
        if (credentials->fallbackUserId_8_ == 0) {
            do {
                inline_ov031_0221bfe8(&randomGenerator, 0);
                if (randomGenerator.randomState_0_ == 0) {
                    do {
                        inline_ov031_0221bfe8(&randomGenerator, 0);
                    } while (randomGenerator.randomState_0_ == 0);
                }
                credentials->userIdSeed_12_ = (unsigned short)randomGenerator.randomState_0_;
                credentials->fallbackUserId_8_ = MakeFallbackUserId_ov031_0221be64(credentials->userIdSeed_12_, macAddressLowBytes, isOtherMACPrefix, 0);
            } while (credentials->fallbackUserId_8_ == 0);
        }
    } else {
        credentials->fallbackUserId_8_ = 0;
        if (credentials->fallbackUserId_8_ == 0) {
            do {
                credentials->userIdSeed_12_++;
                credentials->fallbackUserId_8_ = MakeFallbackUserId_ov031_0221be64(credentials->userIdSeed_12_, macAddressLowBytes, isOtherMACPrefix, 0);
            } while (credentials->fallbackUserId_8_ == 0);
        }
    }
    return 1;
}
