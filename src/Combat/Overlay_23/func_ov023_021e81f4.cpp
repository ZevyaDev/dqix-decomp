#include <globaldefs.h>
#include "std_library_functions.h"
#include "Combat/TryApplyElemFields.h"
#include "Resource/CharacterCreationUI.h"

struct Struct_ov023_021e81f4 {
    unsigned char unknown_0_[0x78];
    Struct_ov023_021d9c7c windowManager_78_;
    unsigned char unknown_134_[0x5d8 - 0x78 - sizeof(Struct_ov023_021d9c7c)];
    void* pText_5d8_;
};

struct Struct_ov023_021e802c;
extern "C" void AppendPlayerInfoPanelProfileText_ov023_021e8cc0(struct Struct_ov023_021e802c* panel);
extern "C" void BuildPlayerInfoPanelGreetingText_ov023_021e8cdc(void* panel);

// USA: RefreshPlayerInfoPanelGreetingPageText_ov023_021e81f4
// JPN: func_ov023_021e83a0
extern "C" ARM void RefreshPlayerInfoPanelGreetingPageText_ov023_021e81f4(void* panel) {
    Struct_ov023_021e81f4* playerInfoPanel = static_cast<Struct_ov023_021e81f4*>(panel);
#if defined(jpn)
    const int textBufferSize = 0x800;
#else
    const int textBufferSize = 0x960;
#endif
    memset(playerInfoPanel->pText_5d8_, 0, textBufferSize);
    AppendPlayerInfoPanelProfileText_ov023_021e8cc0(static_cast<Struct_ov023_021e802c*>(panel));
    SetTextWindowText_0205d5d0(((TextWindowManager_0205d5d0*)(&playerInfoPanel->windowManager_78_)), 0xc, ((int)(playerInfoPanel->pText_5d8_)),
#if defined(jpn)
                              1
#else
                              0, 1
#endif
    );

    memset(playerInfoPanel->pText_5d8_, 0, textBufferSize);
    BuildPlayerInfoPanelGreetingText_ov023_021e8cdc(panel);
    SetTextWindowText_0205d5d0(((TextWindowManager_0205d5d0*)(&playerInfoPanel->windowManager_78_)), 0xd, ((int)(playerInfoPanel->pText_5d8_)),
#if defined(jpn)
                              1
#else
                              0, 1
#endif
    );
}
