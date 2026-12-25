#include <globaldefs.h>

extern "C" int func_020becd4(void* arg0);
extern "C" int StopStream_0203ad88(void* manager, void* handle, int fadeDuration);
extern "C" int PlayStream_0203ad14(void* manager, int streamIndex, void* handle, int startPosition);
typedef int (*Type_0203ae4c)(void*, short, void*, int);

// USA: SetStreamPaused_0203ae4c
extern "C" ARM void SetStreamPaused_0203ae4c(void* manager, int isPaused, void* handle) {
    char* managerBytes = (char*)manager;

    if (*(void**)managerBytes == NULL) {
        return;
    }

    {
        short streamIndex = *(short*)(managerBytes + 0xa4);
        if (streamIndex < 0) {
            return;
        }

        if (isPaused != 0) {
            int streamLength;
            short pausedStreamIndex;
            int playbackPosition;

            if (handle != NULL) {
                streamLength = func_020becd4(handle);
            } else {
                streamLength = func_020becd4(managerBytes + 0x9c);
            }

            pausedStreamIndex = *(short*)(managerBytes + 0xa4);
            playbackPosition = StopStream_0203ad88(manager, handle, 0);
            *(int*)(managerBytes + 0xa8) = playbackPosition;
            *(short*)(managerBytes + 0xa4) = pausedStreamIndex;

            if (*(int*)(managerBytes + 0xa8) == streamLength) {
                *(short*)(managerBytes + 0xa4) = -1;
            }
        } else {
            int startPosition = *(int*)(managerBytes + 0xa8);
            if (startPosition != 0) {
                ((Type_0203ae4c)PlayStream_0203ad14)(manager, streamIndex, handle, startPosition);
            }
        }
    }
}
