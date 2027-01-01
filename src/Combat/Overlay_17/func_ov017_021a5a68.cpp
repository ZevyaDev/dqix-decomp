#include <globaldefs.h>

extern int gFieldMenu_ov017_021d83ac;
extern "C" int SetMenuReplyStep_ov002_0216c28c(void);

// USA: SetFieldMenuReplyStep_ov017_021a5a68
extern "C" ARM void SetFieldMenuReplyStep_ov017_021a5a68(void) {
	if (gFieldMenu_ov017_021d83ac != 0) {
		SetMenuReplyStep_ov002_0216c28c();
	}
}
