#include <globaldefs.h>

// USA: ParseCertificateDate_ov031_02207e90
extern "C" ARM int ParseCertificateDate_ov031_02207e90(unsigned char* dateText, int elementType) {
	unsigned char yearSecondDigit = dateText[1];
	unsigned char yearFirstDigit = *dateText;
	dateText += 2;
	unsigned int yearLeadingNumber = yearFirstDigit * 10 + yearSecondDigit - 0x210;
	int year;
	if (elementType == 0x17) {
		if (yearLeadingNumber < 50) {
			year = yearLeadingNumber + 0x7d0;
		} else {
			year = yearLeadingNumber + 0x36c + 0x400;
		}
	} else {
		unsigned char yearFourthDigit = dateText[1];
		unsigned char yearThirdDigit = *dateText;
		dateText += 2;
		int yearLastTwoDigits = yearThirdDigit * 10 + yearFourthDigit - 0x210;
		year = yearLeadingNumber * 100 + yearLastTwoDigits;
	}
	unsigned char monthSecondDigit = dateText[1];
	unsigned char monthFirstDigit = dateText[0];
	unsigned char daySecondDigit = dateText[3];
	unsigned char dayFirstDigit = dateText[2];
	int month = monthFirstDigit * 10 + monthSecondDigit - 0x210;
	int yearAndMonth = (year << 16) + (month << 8);
	int day = dayFirstDigit * 10 + daySecondDigit - 0x210;
	return yearAndMonth + day;
}
