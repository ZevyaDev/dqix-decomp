#include <globaldefs.h>

struct TextWindowManager_0205de24_2;

extern "C" void *memset(void *arg0, int arg1, unsigned int arg2);
struct TextWindowManager_0205d81c;
extern "C" unsigned char * FindTextWindow_0205d81c(TextWindowManager_0205d81c*, int);
extern "C" void SetNextTextWindow_ov002_0215be00(void *menu, int windowId, int x, int y);
extern "C" void BuildTargetListWindowText_ov002_0215d0e8(unsigned char *menu, void *buffer, int hasFrame);
extern "C" void BuildTargetStatWindowText_ov002_0215d214(unsigned char *menu, void *buffer, int arg2);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void *, void *, int, int, int, int, int);
#else
extern "C" void OpenTextWindow_0205d304(void *, void *, int, int, bool, bool, void *, bool);
#endif
extern "C" void SetNextTextWindowBGLayer_0205de24(struct TextWindowManager_0205de24_2 *windowManager, unsigned char isSubScreen, unsigned char bgIndex);
struct TextWindowManager_0205d5d0;
extern "C" void SetTextWindowText_0205d5d0(TextWindowManager_0205d5d0*, int, int, int, unsigned char);
struct TextWindowManager_0205dee8;
extern "C" void SetCursorTextWindow_0205dee8(TextWindowManager_0205dee8*, int);
extern "C" void SetTextWindowPalette_0205deb4(TextWindowManager_0205d81c*, int, int);

// USA: OpenTargetListWindow_ov002_0215ce94
extern "C" ARM void OpenTargetListWindow_ov002_0215ce94(unsigned char *menu) {
#if defined(jpn)
    int x = 0x16;
    int y = 1;
    if (*(short *) (menu + 0x1a00 + 0xee) != -1) {
        unsigned char *partyListWindow = FindTextWindow_0205d81c((TextWindowManager_0205d81c *) (menu + 0xe20), 0x11);
        if (partyListWindow != 0) {
            x = 1;
            y = (short) (*(short *) (partyListWindow + 0xae) + *(short *) (partyListWindow + 0xaa));
        }
    }
    SetNextTextWindow_ov002_0215be00(menu, (unsigned char) *(int *) (menu + 0x1000 + 0xa80), x, y);
    memset(*(void **) (menu + 0x1000 + 0xa98), 0, 0x800);
    BuildTargetListWindowText_ov002_0215d0e8(menu, *(void **) (menu + 0x1000 + 0xa98), 0);
    OpenTextWindow_0205d304(menu + 0xe20, *(void **) (menu + 0x1000 + 0xa98), 0, 1, 0, 1, 0);
    unsigned char *listWindow =
        FindTextWindow_0205d81c((TextWindowManager_0205d81c *) (menu + 0xe20), (unsigned char) *(int *) (menu + 0x1000 + 0xa80));
    if (*(short *) (menu + 0x1a00 + 0xee) != -1) {
        listWindow = FindTextWindow_0205d81c((TextWindowManager_0205d81c *) (menu + 0xe20), 0x12);
    }
    if (listWindow != 0) {
        SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2 *) (menu + 0xe20), 0, 3);
        SetNextTextWindow_ov002_0215be00(menu, 9, *(short *) (listWindow + 0xac), (short) (*(short *) (listWindow + 0xae) + *(short *) (listWindow + 0xaa)));
        memset(*(void **) (menu + 0x1000 + 0xa98), 0, 0x800);
        BuildTargetStatWindowText_ov002_0215d214(menu, *(void **) (menu + 0x1000 + 0xa98), 0);
        OpenTextWindow_0205d304(menu + 0xe20, *(void **) (menu + 0x1000 + 0xa98), 0, 0, 0, 1, 0);
    }
    SetCursorTextWindow_0205dee8((TextWindowManager_0205dee8 *) (menu + 0xe20), (unsigned char) *(int *) (menu + 0x1000 + 0xa80));
    SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c *) (menu + 0xe20), (unsigned char) *(int *) (menu + 0x1000 + 0xa80), 0);
#else
    int x = 0x16;
    int y = 1;
    if (*(short *) (menu + 0x1c26) != -1) {
        unsigned char *partyListWindow = FindTextWindow_0205d81c((TextWindowManager_0205d81c*)(menu + 0x2c8 + 0xc00), 0x10);
        if (partyListWindow != 0) {
            x = 1;
            y = (short) (*(short *) (partyListWindow + 0xae) + *(short *) (partyListWindow + 0xaa));
        }
    }
    SetNextTextWindow_ov002_0215be00(menu, (unsigned char) *(int *) (menu + 0x1000 + 0xbb8), x, y);
    memset(*(void **) (menu + 0x1000 + 0xbd0), 0, 0x960);
    BuildTargetListWindowText_ov002_0215d0e8(menu, *(void **) (menu + 0x1000 + 0xbd0), 0);
    OpenTextWindow_0205d304(menu + 0x2c8 + 0xc00, *(void **) (menu + 0x1000 + 0xbd0), 0, 1, false, true, 0, false);
    unsigned char *listWindow =
        FindTextWindow_0205d81c((TextWindowManager_0205d81c*)(menu + 0x2c8 + 0xc00), (unsigned char) *(int *) (menu + 0x1000 + 0xbb8));
    if (*(short *) (menu + 0x1c26) != -1) {
        listWindow = FindTextWindow_0205d81c((TextWindowManager_0205d81c*)(menu + 0x2c8 + 0xc00), 0x11);
    }
    if (listWindow != 0) {
        SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2 *) (menu + 0x2c8 + 0xc00), 0, 3);
        SetNextTextWindow_ov002_0215be00(menu, 8, *(short *) (listWindow + 0xac), (short) (*(short *) (listWindow + 0xae) + *(short *) (listWindow + 0xaa)));
        memset(*(void **) (menu + 0x1000 + 0xbd0), 0, 0x960);
        BuildTargetStatWindowText_ov002_0215d214(menu, *(void **) (menu + 0x1000 + 0xbd0), 0);
        OpenTextWindow_0205d304(menu + 0x2c8 + 0xc00, *(void **) (menu + 0x1000 + 0xbd0), 0, 0, false, true, 0, false);
        unsigned char *statWindow = FindTextWindow_0205d81c((TextWindowManager_0205d81c*)(menu + 0x2c8 + 0xc00), 8);
        if (statWindow != 0) {
            short statWindowX = *(short *) (statWindow + 0xac);
            short statWindowY = *(short *) (statWindow + 0xae);
            short statWindowWidth = *(short *) (statWindow + 0xa8);
            if (*(short *) (menu + 0x1c26) != -1) {
                statWindowY = statWindowY - 4;
            } else {
                statWindowX = 0x1f - statWindowWidth;
            }
            *(short *) (statWindow + 0xac) = statWindowX;
            *(short *) (statWindow + 0xae) = statWindowY;
            SetTextWindowText_0205d5d0((TextWindowManager_0205d5d0*)(menu + 0x2c8 + 0xc00), 8, (int)(*(void **) (menu + 0x1000 + 0xbd0)), 1, 0);
        }
    }
    SetCursorTextWindow_0205dee8((TextWindowManager_0205dee8*)(menu + 0x2c8 + 0xc00), (unsigned char) *(int *) (menu + 0x1000 + 0xbb8));
    SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(menu + 0x2c8 + 0xc00), (unsigned char) *(int *) (menu + 0x1000 + 0xbb8), 0);
#endif
}
