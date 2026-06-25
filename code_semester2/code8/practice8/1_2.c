#include <stdio.h>

// ‰~‚Ì–ÊÏ‚ğŒvZ‚µ‚Ä•\¦‚·‚éŠÖ”
int calcCircleArea(double hankei)
{
	double menseki = hankei * hankei * 3.14;  // ƒÎr^2‚ÌŒvZ
	printf("‚±‚Ì‰~‚Ì–ÊÏ‚Í%f‚Å‚·", menseki);   // Œ‹‰Ê‚ğ•\¦

	return 0;
}

int main(void)
{
	double x = 3;

	calcCircleArea(x);  // ŠÖ”ŒÄ‚Ño‚µ

	return 0;
}