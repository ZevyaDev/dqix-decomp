#include <globaldefs.h>

// USA: ClampWorldMapPosition_0202630c
extern "C" ARM void ClampWorldMapPosition_0202630c(void* subScreenDisplay, int* mapPosition, int margin) {
    if (mapPosition[0] <= margin) {
        mapPosition[0] = margin;
    }
    if (mapPosition[0] >= 0x100000 - margin) {
        mapPosition[0] = 0x100000 - margin;
    }
    if (mapPosition[2] <= margin) {
        mapPosition[2] = margin;
    }
    if (mapPosition[2] >= 0xC0000 - margin) {
        mapPosition[2] = 0xC0000 - margin;
    }
}
