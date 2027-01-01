#include <globaldefs.h>

extern "C" int ResolveHostNameWithTemporaryConnection_ov031_02206e0c(void* hostName);
extern "C" ARM int ParseIPAddress_ov031_022077cc(int hostName, unsigned int* outIPAddress);

struct Struct_ov031_02240fc8 {
    char unknown_0_[8];
    int isSecure_8_;
    int hostEndPosition_c_;
    char unknown_10_[0x24 - 0xc - 4];
    char* pURL_24_;
};

// USA: ResolveHTTPRequestHostName_ov031_02240fc8
extern "C" ARM int ResolveHTTPRequestHostName_ov031_02240fc8(Struct_ov031_02240fc8* request) {
    char* url = request->pURL_24_;
    int hostEndPosition = request->hostEndPosition_c_;
    signed char hostEndCharacter = url[hostEndPosition];
    url[hostEndPosition] = 0;
    int urlPrefixLength = (request->isSecure_8_ != 0) ? 8 : 7;
    char* truncatedURL = request->pURL_24_;
    unsigned int parsedIPAddress;
    int bigEndianIPAddress;
    if (ParseIPAddress_ov031_022077cc((int)(truncatedURL + urlPrefixLength), &parsedIPAddress) != 0) {
        bigEndianIPAddress = (int)parsedIPAddress;
    } else {
        int ipAddress = ResolveHostNameWithTemporaryConnection_ov031_02206e0c(truncatedURL + urlPrefixLength);
        if (ipAddress == 0) return 0;
        unsigned int unsignedIPAddress = (unsigned int)ipAddress;
        bigEndianIPAddress = (int)(((unsignedIPAddress >> 24) & 0xff) | ((unsignedIPAddress >> 8) & 0xff00) | ((unsignedIPAddress << 8) & 0xff0000) | ((unsignedIPAddress << 24) & 0xff000000));
    }
    request->pURL_24_[request->hostEndPosition_c_] = hostEndCharacter;
    return bigEndianIPAddress;
}
