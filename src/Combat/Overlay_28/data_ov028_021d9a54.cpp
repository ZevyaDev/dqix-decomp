#include <globaldefs.h>

#pragma define_section initcode ".init" RX

struct Struct_ov028_021d977c;
extern "C" void ConstructStaffRollPlayer_ov028_021d977c(struct Struct_ov028_021d977c* staffRollPlayer);
extern "C" void* func_ov028_021d979c(void* arg0);
extern "C" void __register_global_object(void* arg0, void* arg1, void* arg2);

extern int gStaffRollPlayer_ov028_021d9b14;
extern int gStaffRollPlayerDestructorNode_ov028_021d9ae0;

// USA: func_ov028_021d9a54
extern "C" __declspec(initcode) ARM void __sinit_ov028_021d9a54(void) {
    ConstructStaffRollPlayer_ov028_021d977c((struct Struct_ov028_021d977c*)&gStaffRollPlayer_ov028_021d9b14);
    __register_global_object(&gStaffRollPlayer_ov028_021d9b14, (void*)func_ov028_021d979c, &gStaffRollPlayerDestructorNode_ov028_021d9ae0);
}
