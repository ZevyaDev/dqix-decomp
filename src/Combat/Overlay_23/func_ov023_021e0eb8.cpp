#include <globaldefs.h>

extern "C" void InitTextWindow_0204c684(void* textWindow);
extern "C" int PrepareItemInfoPanelTextWindow_ov023_021ddc34(void* textWindow, short tileX, short tileY, short width, short height);
extern "C" void DrawItemInfoPanelPlaces_ov023_021db634(void* layout, void* textWindow);
extern "C" int LoadTextWindowToItemInfoPanelBG_ov023_021ddc98(void* textWindow, int characterDataOffset, unsigned short paletteIndex, int isMainBG1);
extern int gItemInfoPanelContext_ov023_021ff9e0[];

#if defined(jpn)
#define TEXT_FLAGS 0x6f0
#define TEXT_POSITION 0x6d8
#else
#define TEXT_FLAGS 0x774
#define TEXT_POSITION 0x75c
#endif

// USA: LoadItemInfoPanelPlacesWindow_ov023_021e0eb8
extern "C" ARM void LoadItemInfoPanelPlacesWindow_ov023_021e0eb8(void* panel) {
    char textWindow[0xe0];
    InitTextWindow_0204c684(textWindow);

    if (PrepareItemInfoPanelTextWindow_ov023_021ddc34(textWindow, 0, 0, 0x1c, 6)) {
        if (!(*(unsigned short*)((char*)panel + TEXT_FLAGS) & 0x400)) {
            DrawItemInfoPanelPlaces_ov023_021db634((char*)panel + 0xcc, textWindow);
        }

        int characterDataSize = LoadTextWindowToItemInfoPanelBG_ov023_021ddc98(textWindow, *(int*)((char*)panel + TEXT_POSITION), (unsigned short)gItemInfoPanelContext_ov023_021ff9e0[3], 0);
        *(int*)((char*)panel + TEXT_POSITION) = *(int*)((char*)panel + TEXT_POSITION) + characterDataSize;
    }
}
