#if defined(jpn)
#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif
#include <globaldefs.h>


struct Struct_02029634;

struct Struct_02029988_2
{
    char entryType_0_[0x5c];
    short firstSelectableIndex_5c_;
    short lastSelectableIndex_5e_;
    short cursorIndex_60_;
    char visibleRowCount_62_[0x80 - 0x62];
};

struct Struct_ov015_02190acc
{
    char unknown_0_[0x19c];
    unsigned char unknown_19c_;
    unsigned char unknown_19d_;
    unsigned char unknown_19e_;
    unsigned char unknown_19f_;
    unsigned char unknown_1a0_;
    char unknown_1a1_[0x2c4 - 0x1a1];
    Struct_02029988_2 unknown_2c4_;
    char unknown_344_[0x350 - 0x344];
    unsigned char isRedrawNeeded_350_;
};

extern "C" int GetTextMenuCursorRow_ov015_02191284(Struct_02029988_2* menu);
extern "C" void* GetTextMenuEntry_0202a9ac(Struct_02029634* menu, int index);
extern "C" void SetTextMenuEntryText_020294cc(void* entry, const char* text);

extern char gViewpointOnLabel_ov015_0219432e[];
extern char gViewpointOffLabel_ov015_02194338[];
extern char gFloorOffLabel_ov015_02194342[];
extern char gMonsterBoxOnLabel_ov015_0219434b[];
extern char gMonsterBoxOffLabel_ov015_0219435a[];
extern char gMotionSyncOnLabel_ov015_02194369[];
extern char gMotionSyncOffLabel_ov015_02194378[];
extern char gMemoryViewOnLabel_ov015_02194387[];
extern char gMemoryViewOffLabel_ov015_02194396[];

#if defined(jpn)
extern char gFloorOnLabel_ov015_jpn_02194ec3[];
#endif

// USA: ToggleViewerInfoOption_ov015_02191f04
extern "C" ARM void ToggleViewerInfoOption_ov015_02191f04(Struct_ov015_02190acc* scene)
{
    int entryIndex = GetTextMenuCursorRow_ov015_02191284(&scene->unknown_2c4_);
    void* textMenuEntry = GetTextMenuEntry_0202a9ac((Struct_02029634*)&scene->unknown_2c4_, scene->unknown_2c4_.cursorIndex_60_);
    switch (entryIndex)
    {
    case 0:
    {
        scene->unknown_19c_ = !scene->unknown_19c_;
        if (scene->unknown_19c_)
            SetTextMenuEntryText_020294cc(textMenuEntry, gViewpointOnLabel_ov015_0219432e);
        else
            SetTextMenuEntryText_020294cc(textMenuEntry, gViewpointOffLabel_ov015_02194338);
        break;
    }
    case 1:
        scene->unknown_19d_ = scene->unknown_19d_ == 0;
#if defined(jpn)
        if (scene->unknown_19d_)
            SetTextMenuEntryText_020294cc(textMenuEntry, gFloorOnLabel_ov015_jpn_02194ec3);
        else
#endif
        SetTextMenuEntryText_020294cc(textMenuEntry, gFloorOffLabel_ov015_02194342);
        break;
    case 2:
    {
        scene->unknown_19e_ = !scene->unknown_19e_;
        if (scene->unknown_19e_)
            SetTextMenuEntryText_020294cc(textMenuEntry, gMonsterBoxOnLabel_ov015_0219434b);
        else
            SetTextMenuEntryText_020294cc(textMenuEntry, gMonsterBoxOffLabel_ov015_0219435a);
        break;
    }
    case 3:
    {
        scene->unknown_19f_ = !scene->unknown_19f_;
        if (scene->unknown_19f_)
            SetTextMenuEntryText_020294cc(textMenuEntry, gMotionSyncOnLabel_ov015_02194369);
        else
            SetTextMenuEntryText_020294cc(textMenuEntry, gMotionSyncOffLabel_ov015_02194378);
        break;
    }
    case 4:
    {
        scene->unknown_1a0_ = !scene->unknown_1a0_;
        if (scene->unknown_1a0_)
            SetTextMenuEntryText_020294cc(textMenuEntry, gMemoryViewOnLabel_ov015_02194387);
        else
            SetTextMenuEntryText_020294cc(textMenuEntry, gMemoryViewOffLabel_ov015_02194396);
        break;
    }
    }
    scene->isRedrawNeeded_350_ = 1;
}
