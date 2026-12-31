#include <globaldefs.h>

extern volatile unsigned short gIsResetAcknowledged_02111668;

#define REG_IME (*(volatile unsigned short*)0x04000208)

extern "C" void ReloadProgramFromGameCard_01ff8300(void);
extern "C" void RestartProgram_01ff8218(void);

// USA: ReloadAndRestartProgram_01ff81e4
extern "C" void ReloadAndRestartProgram_01ff81e4(void)
{
    while (!gIsResetAcknowledged_02111668)
    {
    }

    REG_IME = 0;
    ReloadProgramFromGameCard_01ff8300();
    RestartProgram_01ff8218();
}
