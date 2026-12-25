#include <globaldefs.h>

// USA: CompareTextIgnoreCase_ov031_02241540
extern "C" ARM int CompareTextIgnoreCase_ov031_02241540(const char* left, const char* right, int remainingLength) {
	if (remainingLength > 0) {
		do {
			signed char leftCharacter = *left++;
			signed char rightCharacter = *right++;
			if (leftCharacter == 0 || rightCharacter == 0) {
				if (leftCharacter == 0 && rightCharacter == 0) {
					remainingLength = 0;
				}
				break;
			}
			int rightLowerCase = rightCharacter;
			if (rightLowerCase >= 'A' && rightLowerCase <= 'Z') {
				rightLowerCase += 0x20;
			}
			int leftLowerCase = leftCharacter;
			if (leftLowerCase >= 'A' && leftLowerCase <= 'Z') {
				leftLowerCase += 0x20;
			}
			if (leftLowerCase != rightLowerCase) {
				break;
			}
			remainingLength--;
		} while (remainingLength > 0);
	}
	return remainingLength;
}
