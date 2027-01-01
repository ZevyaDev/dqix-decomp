#include <globaldefs.h>

// USA: SearchForBytes_ov031_02242f84
extern "C" ARM int SearchForBytes_ov031_02242f84(const signed char* bytes, int length, const signed char* soughtBytes, int soughtLength) {
    if (length < soughtLength) return -1;
    int position = 0;
    int matchedLength;
    const signed char* candidate;
    signed char firstByte;
    int positionCount = length - soughtLength + 1;
    if (positionCount > 0) {
        firstByte = soughtBytes[0];
        do {
            if (firstByte == bytes[position]) {
                matchedLength = 1;
                candidate = bytes;
                candidate += position;
                if (soughtLength > 1) do {
                    if (candidate[matchedLength] != soughtBytes[matchedLength]) break;
                    ++matchedLength;
                } while (matchedLength < soughtLength);
                if (matchedLength == soughtLength) return 0;
            }
            ++position;
        } while (position < positionCount);
    }
    return -1;
}
