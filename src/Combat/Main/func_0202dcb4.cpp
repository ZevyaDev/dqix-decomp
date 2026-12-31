#include <globaldefs.h>

extern int gWirelessRecordShare_02102be0;
extern int gSharedWirelessRecords_02101980;
extern "C" int func_020d6830(int, unsigned short*, int);

// USA: GetSharedWirelessRecord_0202dcb4
extern "C" ARM int GetSharedWirelessRecord_0202dcb4(int consoleIndex) {
    return func_020d6830((int)&gWirelessRecordShare_02102be0, (unsigned short*)&gSharedWirelessRecords_02101980, consoleIndex);
}
