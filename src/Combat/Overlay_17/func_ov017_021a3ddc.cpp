#include <globaldefs.h>

struct Struct_ov017_021a185c;
extern "C" void func_ov017_021a185c(Struct_ov017_021a185c* arg0);

struct Struct_ov017_021a3ddc;
extern "C" void func_ov017_021b8408(Struct_ov017_021a3ddc* arg0);

struct Struct_ov017_021a3ddc_2;
extern "C" void func_ov017_021b6b44(Struct_ov017_021a3ddc_2* arg0);

extern "C" void func_ov003_0217eedc(int* arg0);

struct Struct_ov017_021a3ddc_3;
extern "C" void func_ov017_021afa9c(Struct_ov017_021a3ddc_3* arg0);

extern "C" void func_ov017_021c0520(void* arg0);
extern "C" void func_ov017_021c1208(void* arg0);

struct Struct_ov003_0217f230;
extern "C" void func_ov003_0217f230(Struct_ov003_0217f230* arg0);

extern "C" void func_ov017_021b1ce4(void*);
extern "C" void func_ov017_021b1fa4(void*);
extern "C" void func_ov017_021b2328(void*);

// USA: DrawTask3D_ov017_021a3ddc
extern "C" ARM void DrawTask3D_ov017_021a3ddc(void* queue, void* task) {
	if (!task) return;
	if (*((unsigned char*)task + 1) != 0) return;

	switch (*(signed char*)task) {
	case 2:
		func_ov017_021a185c((Struct_ov017_021a185c*)task);
		break;
	case 0xa:
		func_ov017_021b8408((Struct_ov017_021a3ddc*)task);
		break;
	case 0x17:
		func_ov017_021b6b44((Struct_ov017_021a3ddc_2*)task);
		break;
	case 0x18:
		func_ov003_0217eedc((int*)task);
		break;
	case 0x26:
		func_ov017_021afa9c((Struct_ov017_021a3ddc_3*)task);
		break;
	case 0x28:
		func_ov017_021c0520(task);
		break;
	case 0x29:
		func_ov017_021c1208(task);
		break;
	case 0x2a:
		func_ov003_0217f230((Struct_ov003_0217f230*)task);
		break;
	case 0x2b:
		func_ov017_021b1ce4(task);
		break;
	case 0x2c:
		func_ov017_021b1fa4(task);
		break;
	case 0x2d:
		func_ov017_021b2328(task);
		break;
	}
}
