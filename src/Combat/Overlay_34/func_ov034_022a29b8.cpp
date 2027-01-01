#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

extern char gBackgroundLoaderVtable_ov034_022a2a54[12];
extern char gOverlay34BackgroundLoaderVtable_ov034_022a2a48[12];

struct Struct_ov034_022a29b8 { void* pVtable_0_; };

// USA: ConstructOverlay34BackgroundLoader_ov034_022a29b8
extern "C" ARM void* ConstructOverlay34BackgroundLoader_ov034_022a29b8(struct Struct_ov034_022a29b8* backgroundLoader) {
	backgroundLoader->pVtable_0_ = &gBackgroundLoaderVtable_ov034_022a2a54;
	((BackgroundLoader*)(backgroundLoader))->InitializeOrReset();
	backgroundLoader->pVtable_0_ = &gOverlay34BackgroundLoaderVtable_ov034_022a2a48;
	return backgroundLoader;
}
