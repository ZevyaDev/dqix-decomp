#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "GameState/GameState.h"
#include "Input/Input.h"
#include "NitroSDK/Timing.h"

#if defined(jpn)
#define data_ov016_0219d0c8 data_ov016_0219d0c0
#endif

extern "C" unsigned int GetFreeMemoryStart_020c8534(int regionIndex);
extern "C" unsigned int GetFreeMemoryEnd_020c8520(int regionIndex);
extern "C" unsigned int GetMovieITCMSize_ov016_0218fc78(void);
extern "C" unsigned int GetMovieDTCMSize_ov016_0218fc84(void);
extern "C" void InitMovieITCMAllocator_ov016_0218fc8c(void*, unsigned int);
extern "C" void InitMovieDTCMAllocator_ov016_0218fcac(void*, int);
struct NitroVM;
void NitroVM_Initialize(NitroVM*);
int NitroVM_PrepareReadFileByPath(NitroVM*, char const*);
void NitroVM_FinishRead(NitroVM*);
extern "C" void* CreateMovieDecoder_ov016_0218e558(void* machine, int pictureBufferCount);
extern "C" unsigned int GetMovieFrameCount_ov016_0218e690(void* decoder);
extern "C" unsigned int GetMovieAudioBlockSampleCount_ov016_0218e6a8(void* decoder);
extern "C" unsigned int GetMovieFrameRate_ov016_0218e678(void* decoder);
extern "C" void* GetMovieSampleRate_ov016_0218e660(void* decoder);
extern "C" unsigned int GetMovieFrameAudioBlockCount_ov016_0218e750(void* decoder);
extern "C" int LoadNextMovieFrame_ov016_0218e6c0(void* decoder);
extern "C" void DecodeNextMovieFrame_ov016_0218e6e4(void* decoder);
extern "C" void SkipMovieFrame_ov016_0218e72c(void* decoder);
extern "C" void DeleteMovieDecoder_ov016_0218e640(void* decoder);
extern "C" int DecodeMovieAudioBlock_ov016_0218e768(void* decoder, void* destination);
extern "C" void StartMovieAudio_ov016_0218bce8(void* sampleRate, unsigned int blockSampleCount);
#if defined(jpn)
extern "C" void func_ov016_0218bec4(void* arg0);
#else
extern "C" void func_ov016_0218bec4(void* arg0, int arg1);
#endif
extern "C" void func_020d1f0c(int arg0, int arg1, int arg2, int arg3);
extern "C" void func_020d1fd0(int arg0, int arg1);
extern "C" void SendSoundCommands_020d24c4(int flags);
extern "C" void func_020c9778(int arg0, int arg1);
extern "C" void UpdateSound_020bbd9c(void);
extern "C" int SleepUntilWoken_020ce89c(int wakeCauses, int arg1, int arg2);
extern "C" unsigned short ComputeCurrentKeys_ov016_0218ca70(void);
extern "C" int func_020c7dcc(void);
extern "C" void* memset(void* arg0, int arg1, unsigned int arg2);
void CleanDataCache(void);
void CleanCacheRange(const void* p, unsigned int n);
extern "C" void PlayStream_0203ad14(void*, int, void*, int);
struct MusicManager_0203aba8;
extern "C" void PlaySequence_0203aba8(MusicManager_0203aba8*, void*, void*);
extern "C" void SetStreamPaused_0203ae4c(void* manager, int isPaused, void* handle);
extern "C" void StopStream_0203ad88(void* manager, void* handle, int fadeDuration);
extern "C" void StopSequence_0203ac10(void* manager, void* handle, int fadeDuration);
struct Struct_02000c9c_8;
extern "C" int func_0200fb08(Struct_02000c9c_8*);

struct Struct_ov016_0218c04c {
	char unknown_0_[0x10];
#if defined(jpn)
	short unknown_10_;
#else
	unsigned char unknown_10_;
	char unknown_11_;
	short musicIndex_12_;
#endif
	unsigned int musicDelayMs_14_;
};

#if defined(jpn)
volatile int gIsMovieFramePresented_ov016_0219d0d4;
SafeAllocator* data_ov016_0219d0c8;
int data_ov016_0219d0c4;
int gMovieFrameIndex_ov016_0219d0dc;
int gMovieBufferIndex_ov016_0219d0d8;
int gMovieFrameTickCount_ov016_0219d0fc;
short* gMovieLeftAudioBuffer_ov016_0219d0f0;
short* gMovieRightAudioBuffer_ov016_0219d0ec;
int gMovieAudioWritePosition_ov016_0219d0e8;
unsigned int gMovieAudioBufferBlockCount_ov016_0219d0e4;
int gMovieFramesSinceSkipCount_ov016_0219d0e0;
int gIsMovieMusicStarted_ov016_0219d0d0;
int data_ov016_0219cfb4;
Struct_ov016_0218c04c* gPlayingMovieEntry_ov016_0219d0f4;
int gIsMovieSuspended_ov016_0219d0f8;
long long gMovieDecodedAudioBlockCount_ov016_0219d110;
volatile long long gMoviePlayedAudioBlockCount_ov016_0219d108;
unsigned long long gMovieStartTime_ov016_0219d100;
Alarm gMovieFrameAlarm_ov016_0219d118;
#else
SafeAllocator* data_ov016_0219d0c8;
int data_ov016_0219d0c0;
int data_ov016_0219d0c4;
int gMovieFrameTickCount_ov016_0219d0fc;
int gIsMovieSuspended_ov016_0219d0f8;
Struct_ov016_0218c04c* gPlayingMovieEntry_ov016_0219d0f4;
short* gMovieLeftAudioBuffer_ov016_0219d0f0;
short* gMovieRightAudioBuffer_ov016_0219d0ec;
int gMovieAudioWritePosition_ov016_0219d0e8;
unsigned int gMovieAudioBufferBlockCount_ov016_0219d0e4;
int gMovieFramesSinceSkipCount_ov016_0219d0e0;
int gMovieFrameIndex_ov016_0219d0dc;
int gMovieBufferIndex_ov016_0219d0d8;
volatile int gIsMovieFramePresented_ov016_0219d0d4;
int gIsMovieMusicStarted_ov016_0219d0d0;
int gMovieSequenceHandle_ov016_0219d0cc;
volatile long long gMoviePlayedAudioBlockCount_ov016_0219d108;
unsigned long long gMovieStartTime_ov016_0219d100;
long long gMovieDecodedAudioBlockCount_ov016_0219d110;
Alarm gMovieFrameAlarm_ov016_0219d118;
#endif
extern char gMusicManager_02109bf4;

// USA: CountMovieFrameTick_ov016_0218c024
extern "C" ARM void CountMovieFrameTick_ov016_0218c024(void) {
	data_ov016_0219d0c4 = 1;
	if (gIsMovieSuspended_ov016_0219d0f8 == 0) gMovieFrameTickCount_ov016_0219d0fc++;
}

// USA: PlayMovieFile_ov016_0218c04c
#if defined(jpn)
extern "C" ARM void PlayMovieFile_ov016_0218c04c(const char* moviePath) {
#else
extern "C" ARM void PlayMovieFile_ov016_0218c04c(const char* moviePath, int subtitles) {
#endif
	unsigned char machine[0x48];
	int touchX;
	int touchY;
	unsigned short previousKeys;
	bool isSkipped;
	int passCount;
	int frameCount;
	int blocksPerFrame;
	unsigned char isFrameSkipped;
	float framesPerSecond;
	int musicStartFrame;
	void* decoder;
	int isAudioStarted;
	unsigned int frameNumber;
	unsigned int blockSampleCount;
	unsigned int freeITCMSize;
	unsigned int freeDTCMSize;
	unsigned int freeITCMStart;
	unsigned int freeDTCMStart;

	isAudioStarted = 0;
	previousKeys = 0;
	isSkipped = false;
	freeITCMStart = GetFreeMemoryStart_020c8534(3);
	freeITCMSize = GetFreeMemoryEnd_020c8520(3) - freeITCMStart;
	if (freeITCMSize >= GetMovieITCMSize_ov016_0218fc78()) {
		freeITCMSize = GetMovieITCMSize_ov016_0218fc78();
	}
	freeDTCMStart = GetFreeMemoryStart_020c8534(4);
	freeDTCMSize = GetFreeMemoryEnd_020c8520(4) - freeDTCMStart;
	if (freeDTCMSize >= GetMovieDTCMSize_ov016_0218fc84()) {
		freeDTCMSize = GetMovieDTCMSize_ov016_0218fc84();
	}
	InitMovieITCMAllocator_ov016_0218fc8c((void*)GetFreeMemoryStart_020c8534(3), freeITCMSize);
	InitMovieDTCMAllocator_ov016_0218fcac((void*)GetFreeMemoryStart_020c8534(4), freeDTCMSize);
	NitroVM_Initialize((NitroVM*)machine);

	if (NitroVM_PrepareReadFileByPath((NitroVM*)machine, moviePath)) {
	decoder = CreateMovieDecoder_ov016_0218e558(machine, 6);
	if (decoder != 0) {
		frameNumber = 0;

		passCount = 0;
		frameCount = GetMovieFrameCount_ov016_0218e690(decoder);
		blockSampleCount = GetMovieAudioBlockSampleCount_ov016_0218e6a8(decoder);
		blocksPerFrame = (int)(((unsigned long long)(unsigned int)GetMovieSampleRate_ov016_0218e660(decoder) << 24) /
			((unsigned long long)blockSampleCount * GetMovieFrameRate_ov016_0218e678(decoder)));
		gMovieAudioBufferBlockCount_ov016_0219d0e4 = (blocksPerFrame + 1) * 7;
		gMovieLeftAudioBuffer_ov016_0219d0f0 = (short*)data_ov016_0219d0c8->Allocate(gMovieAudioBufferBlockCount_ov016_0219d0e4 * blockSampleCount * 2);
		gMovieRightAudioBuffer_ov016_0219d0ec = (short*)data_ov016_0219d0c8->Allocate(gMovieAudioBufferBlockCount_ov016_0219d0e4 * blockSampleCount * 2);
		memset(gMovieLeftAudioBuffer_ov016_0219d0f0, 0, gMovieAudioBufferBlockCount_ov016_0219d0e4 * blockSampleCount * 2);
		memset(gMovieRightAudioBuffer_ov016_0219d0ec, 0, gMovieAudioBufferBlockCount_ov016_0219d0e4 * blockSampleCount * 2);
		CleanDataCache();
		isFrameSkipped = 0;
		gMoviePlayedAudioBlockCount_ov016_0219d108 = isFrameSkipped;
		gMovieAudioWritePosition_ov016_0219d0e8 = isFrameSkipped;
		gMovieDecodedAudioBlockCount_ov016_0219d110 = isFrameSkipped;
		gMovieBufferIndex_ov016_0219d0d8 = isFrameSkipped;
		gIsMovieFramePresented_ov016_0219d0d4 = 1;
		gMovieFrameIndex_ov016_0219d0dc = isFrameSkipped;
		gMovieFrameTickCount_ov016_0219d0fc = isFrameSkipped;
		gMovieFramesSinceSkipCount_ov016_0219d0e0 = isFrameSkipped;
		ZeroInitializeAlarm(&gMovieFrameAlarm_ov016_0219d118);
		{
			unsigned long long now = GetCurrentTimestamp();
			unsigned long long frameMicroseconds = (0xf4240ULL << 24) / GetMovieFrameRate_ov016_0218e678(decoder);
			unsigned long long interval = ((frameMicroseconds * 0x82ea) >> 6) / 1000;
			SetInterval(&gMovieFrameAlarm_ov016_0219d118, now + 5, (unsigned int)interval, (void (*)(ProcessorContext**))CountMovieFrameTick_ov016_0218c024, (ProcessorContext**)0);
		}
		gMovieStartTime_ov016_0219d100 = (GetCurrentTimestamp() << 6) / 0x82ea;
		framesPerSecond = (float)GetMovieFrameRate_ov016_0218e678(decoder) / 16777216.0f;
		musicStartFrame = 0;

		while (LoadNextMovieFrame_ov016_0218e6c0(decoder)) {
			if (gIsMovieMusicStarted_ov016_0219d0d0 == 0) {
				Struct_ov016_0218c04c* entry = gPlayingMovieEntry_ov016_0219d0f4;
				unsigned long long nowMs = (GetCurrentTimestamp() << 6) / 0x82ea;
				if (gMovieStartTime_ov016_0219d100 + entry->musicDelayMs_14_ <= nowMs) {
#if defined(jpn)
					PlayStream_0203ad14(&gMusicManager_02109bf4, entry->unknown_10_, 0, 0);
#else
					if (entry->unknown_10_ != 0) {
						PlayStream_0203ad14(&gMusicManager_02109bf4, entry->musicIndex_12_, 0, 0);
					} else {
						PlaySequence_0203aba8((MusicManager_0203aba8*)&gMusicManager_02109bf4, (void*)entry->musicIndex_12_, &gMovieSequenceHandle_ov016_0219d0cc);
					}
#endif
					UpdateSound_020bbd9c();
					gIsMovieMusicStarted_ov016_0219d0d0 = 1;
					musicStartFrame = frameNumber;
				}
			}
			if ((*(unsigned short*)0x27fffa8 & 0x8000) >> 15) {
#if defined(jpn)
				SetStreamPaused_0203ae4c(&gMusicManager_02109bf4, 1, 0);
				gIsMovieSuspended_ov016_0219d0f8 = 1;
				SleepUntilWoken_020ce89c(0xc, 0, 0);
				*(unsigned int*)(&gMusicManager_02109bf4 + 0xa8) =
					(unsigned int)(1000.0f * ((float)(frameNumber - musicStartFrame) / framesPerSecond));
				SetStreamPaused_0203ae4c(&gMusicManager_02109bf4, 0, 0);
#else
				gIsMovieSuspended_ov016_0219d0f8 = 1;
				if (gPlayingMovieEntry_ov016_0219d0f4->unknown_10_ != 0) {
					SetStreamPaused_0203ae4c(&gMusicManager_02109bf4, 1, 0);
					SleepUntilWoken_020ce89c(0xc, 0, 0);
					*(unsigned int*)(&gMusicManager_02109bf4 + 0xa8) =
						(unsigned int)(1000.0f * ((float)(frameNumber - musicStartFrame) / framesPerSecond));
					SetStreamPaused_0203ae4c(&gMusicManager_02109bf4, 0, 0);
				} else {
					SleepUntilWoken_020ce89c(0xc, 0, 0);
				}
#endif
				gIsMovieSuspended_ov016_0219d0f8 = 0;
			}
			DecodeNextMovieFrame_ov016_0218e6e4(decoder);
			frameNumber++;

			if ((func_020c7dcc() & 0x40000000) || (func_020c7dcc() & 0x80000000)) {
				if (GetMovieSampleRate_ov016_0218e660(decoder) != 0) {
					unsigned long long blockCount = GetMovieFrameAudioBlockCount_ov016_0218e750(decoder);
					int i = 0;
					for (; i < blockCount; i++) {
						if (isAudioStarted != 0) {
							long long queuedBlockCount; do { queuedBlockCount = gMovieDecodedAudioBlockCount_ov016_0219d110 - gMoviePlayedAudioBlockCount_ov016_0219d108; } while (gMovieAudioBufferBlockCount_ov016_0219d0e4 - queuedBlockCount == 0);
						}
						DecodeMovieAudioBlock_ov016_0218e768(decoder, gMovieLeftAudioBuffer_ov016_0219d0f0 + gMovieAudioWritePosition_ov016_0219d0e8);
						DecodeMovieAudioBlock_ov016_0218e768(decoder, gMovieRightAudioBuffer_ov016_0219d0ec + gMovieAudioWritePosition_ov016_0219d0e8);
						CleanCacheRange(gMovieLeftAudioBuffer_ov016_0219d0f0 + gMovieAudioWritePosition_ov016_0219d0e8, blockSampleCount * 2);
						CleanCacheRange(gMovieRightAudioBuffer_ov016_0219d0ec + gMovieAudioWritePosition_ov016_0219d0e8, blockSampleCount * 2);
						gMovieAudioWritePosition_ov016_0219d0e8 = gMovieAudioWritePosition_ov016_0219d0e8 + blockSampleCount;
						if (gMovieAudioWritePosition_ov016_0219d0e8 == gMovieAudioBufferBlockCount_ov016_0219d0e4 * blockSampleCount) {
							gMovieAudioWritePosition_ov016_0219d0e8 = 0;
						}
						gMovieDecodedAudioBlockCount_ov016_0219d110 = gMovieDecodedAudioBlockCount_ov016_0219d110 + 1;
					}
					if (isAudioStarted == 0 && frameNumber >= 6) {
						StartMovieAudio_ov016_0218bce8(GetMovieSampleRate_ov016_0218e660(decoder), blockSampleCount);
						isAudioStarted = 1;
					}
				}
			}
			if (frameNumber >= 6 || GetMovieSampleRate_ov016_0218e660(decoder) == 0) {
				int queuedBlockCount = (int)(gMovieDecodedAudioBlockCount_ov016_0219d110 - gMoviePlayedAudioBlockCount_ov016_0219d108);
				if (gIsMovieSuspended_ov016_0219d0f8 != 0 ||
					(queuedBlockCount <= (blocksPerFrame + 1) * 3 && isFrameSkipped == 0 && GetMovieSampleRate_ov016_0218e660(decoder) != 0)) {
					SkipMovieFrame_ov016_0218e72c(decoder);
					isFrameSkipped = 1;
				} else {
#if defined(jpn)
					func_ov016_0218bec4(decoder);
#else
					func_ov016_0218bec4(decoder, subtitles);
#endif
					isFrameSkipped = 0;
				}
			}

			{
				unsigned short keys = ComputeCurrentKeys_ov016_0218ca70();
#if defined(jpn)
				if (data_ov016_0219cfb4 == 0) {
#else
				if (data_ov016_0219d0c0 == 0) {
#endif
					keys &= ~0xa;
				}
				if (keys != previousKeys) {
					previousKeys = keys;
#if defined(jpn)
					if (data_ov016_0219cfb4 == 1) {
#else
					if (data_ov016_0219d0c0 == 1) {
#endif
						if ((keys & 1) || (keys & 2) || (keys & 0x400) || (keys & 0x800) || (keys & 8)) {
							isSkipped = true;
							break;
						}
					} else if (keys & 8) {
						if (isAudioStarted == 1) {
							func_020d1f0c(3, 0, 1, 0);
							func_020d1fd0(3, 0);
							SendSoundCommands_020d24c4(1);
						}
						while (ComputeCurrentKeys_ov016_0218ca70() != 0) {
							func_020c9778(0, 1);
						}
						while ((ComputeCurrentKeys_ov016_0218ca70() & 8) == 0) {
							func_020c9778(0, 1);
						}
						if (isAudioStarted == 1) {
							memset(gMovieLeftAudioBuffer_ov016_0219d0f0, 0, gMovieAudioBufferBlockCount_ov016_0219d0e4 * blockSampleCount * 2);
							memset(gMovieRightAudioBuffer_ov016_0219d0ec, 0, gMovieAudioBufferBlockCount_ov016_0219d0e4 * blockSampleCount * 2);
							CleanDataCache();
							gMovieDecodedAudioBlockCount_ov016_0219d110 = gMovieDecodedAudioBlockCount_ov016_0219d110 - gMoviePlayedAudioBlockCount_ov016_0219d108;
							gMoviePlayedAudioBlockCount_ov016_0219d108 = 0;
							gMovieAudioWritePosition_ov016_0219d0e8 = (int)gMovieDecodedAudioBlockCount_ov016_0219d110 * blockSampleCount;
							if (gMovieAudioWritePosition_ov016_0219d0e8 == gMovieAudioBufferBlockCount_ov016_0219d0e4 * blockSampleCount) {
								gMovieAudioWritePosition_ov016_0219d0e8 = 0;
							}
							StartMovieAudio_ov016_0218bce8(GetMovieSampleRate_ov016_0218e660(decoder), blockSampleCount);
						}
					} else if (keys & 2) {
						isSkipped = true;
						break;
					}
				}
			}

#if defined(jpn)
			if (data_ov016_0219cfb4 == 1) {
#else
			if (data_ov016_0219d0c0 == 1) {
#endif
				int promptLeft, promptRight, startButtonLeft, startButtonRight;
				int isTouchHeld;
				g_touchInput.RefreshState();
				g_touchInput.GetTouchPoint(&touchX, &touchY);
				isTouchHeld = (g_touchInput.isRepeatValid_ != 0 && g_touchInput.currentReading_.isHeld != 0) ? 1 : 0;
#if defined(jpn)
				promptLeft = 0x56; promptRight = 0xb3; startButtonLeft = 0x67; startButtonRight = 0x98;
#else
				switch (func_0200fb08((Struct_02000c9c_8*)GameState::GetInstance())) {
				case 1:
					promptLeft = 0x4c; promptRight = 0xbd; startButtonLeft = 0x67; startButtonRight = 0x98;
					break;
				case 2:
					promptLeft = 0x4c; promptRight = 0xbd; startButtonLeft = 0x5d; startButtonRight = 0xa2;
					break;
				case 3:
					promptLeft = 0x42; promptRight = 0xc7; startButtonLeft = 0x57; startButtonRight = 0xa7;
					break;
				case 4:
					promptLeft = 0x56; promptRight = 0xb3; startButtonLeft = 0x67; startButtonRight = 0x98;
					break;
				case 5:
					promptLeft = 0x46; promptRight = 0xc3; startButtonLeft = 0x5d; startButtonRight = 0xa2;
					break;
				default:
					promptLeft = 0x4c; promptRight = 0xbd; startButtonLeft = 0x67; startButtonRight = 0x98;
					break;
				}
#endif
				if (isTouchHeld) {
					if (promptLeft <= touchX && touchX <= promptRight && touchY >= 0x88 && touchY <= 0x97) {
						isSkipped = true;
						break;
					}
					if (startButtonLeft <= touchX && touchX <= startButtonRight && touchY >= 0x98 && touchY <= 0xa9) {
						isSkipped = true;
						break;
					}
				}
			}
			passCount = passCount + 1;
			if (passCount == frameCount) {
				break;
			}
		}

		if (!isSkipped) {
			unsigned int i;
			for (i = 0; i < 5; i++) {
#if defined(jpn)
				func_ov016_0218bec4(decoder);
#else
				func_ov016_0218bec4(decoder, subtitles);
#endif
			}
		}
		while (gIsMovieFramePresented_ov016_0219d0d4 == 0) {
		}
		if ((func_020c7dcc() & 0x40000000) || (func_020c7dcc() & 0x80000000)) {
			if (isAudioStarted == 1) {
				func_020d1f0c(3, 0, 1, 0);
				func_020d1fd0(3, 0);
				SendSoundCommands_020d24c4(1);
			}
		}
		CancelAlarm(&gMovieFrameAlarm_ov016_0219d118);
		data_ov016_0219d0c8->Free(gMovieLeftAudioBuffer_ov016_0219d0f0);
		data_ov016_0219d0c8->Free(gMovieRightAudioBuffer_ov016_0219d0ec);
		DeleteMovieDecoder_ov016_0218e640(decoder);
		NitroVM_FinishRead((NitroVM*)machine);
#if defined(jpn)
		if (gPlayingMovieEntry_ov016_0219d0f4->unknown_10_ > -1) {
			StopStream_0203ad88(&gMusicManager_02109bf4, 0, 0);
			UpdateSound_020bbd9c();
		}
#else
		if (gPlayingMovieEntry_ov016_0219d0f4->musicIndex_12_ > -1) {
			if (gPlayingMovieEntry_ov016_0219d0f4->unknown_10_ != 0) {
				StopStream_0203ad88(&gMusicManager_02109bf4, 0, 0);
			} else {
				StopSequence_0203ac10(&gMusicManager_02109bf4, &gMovieSequenceHandle_ov016_0219d0cc, 0);
			}
			UpdateSound_020bbd9c();
		}
#endif
	}
}
}
