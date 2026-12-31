#include <globaldefs.h>

extern char gBGVRAMManager_02105254;

struct BGImage_02020fc4_3 {
    unsigned char width_0_;
    unsigned char height_1_;
    unsigned char unknown_2_[6];
    unsigned int screenData_8_;
    unsigned char unknown_c_[8];
    unsigned short characterBase_14_;
    unsigned short isSubScreen_16_;
    unsigned short bgIndex_18_;
};

extern "C" void CopyToBGScreenBuffer_0203b8bc(void* bgVRAMManager, int isSubScreen, int bgIndex, int x, int y,
                              unsigned int screenData, int width, int height, int firstTile);

// USA: DrawBGImage_0203bcb8
extern "C" ARM void DrawBGImage_0203bcb8(struct BGImage_02020fc4_3* image, int x, int y) {
    CopyToBGScreenBuffer_0203b8bc(&gBGVRAMManager_02105254, image->isSubScreen_16_, image->bgIndex_18_, x, y,
                  image->screenData_8_, image->width_0_, image->height_1_, image->characterBase_14_);
}
