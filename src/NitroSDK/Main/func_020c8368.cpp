#include <globaldefs.h>

extern "C" void func_020c83b0(void);
void InitializeInterProcessorCommunication(void);
void InitializeGamecardBusOwnership(void);
extern "C" void func_020c84b4(void);
void InitializeInterruptContextBlock_020c6ad4(void);
extern "C" void WriteIRQStackMagicWords_020c6d48(void);
extern "C" void InstallExceptionHandlerIfNone_020c8a3c(void);
extern "C" void func_020cad00(void);
extern "C" void InitializeVCounterAlarmList_020c9288(void);
extern "C" void func_020c9a54(void);
extern "C" void func_020c745c(void);
extern "C" void InitializeResetCommandHandler_020c983c(void);
extern "C" void func_020d15fc(void);
void InitializeCardReading(void);
extern "C" void InitializePowerControl_020ce270(void);
extern "C" void func_020c8348(void);

// USA: InitializeCoreSystems_020c8368
extern "C" ARM void InitializeCoreSystems_020c8368(void) {
    func_020c83b0();
    InitializeInterProcessorCommunication();
    InitializeGamecardBusOwnership();
    func_020c84b4();
    InitializeInterruptContextBlock_020c6ad4();
    WriteIRQStackMagicWords_020c6d48();
    InstallExceptionHandlerIfNone_020c8a3c();
    func_020cad00();
    InitializeVCounterAlarmList_020c9288();
    func_020c9a54();
    func_020c745c();
    InitializeResetCommandHandler_020c983c();
    func_020d15fc();
    InitializeCardReading();
    InitializePowerControl_020ce270();
    func_020c8348();
}
