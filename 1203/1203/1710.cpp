#include<stdio.h>
int main() 
{
	enum trc_light{red,green,yello};
	enum trc_light light = red;
	for (int i = 0; i < 4; i++)
	{
		switch (light)
		{
		case red:printf("ºìµÆÍ£!\n");
			light = green;
			break;
		case green:printf("ÂÌµÆÐÐ!\n");
			light = yello;
			break;
		case yello:printf("»ÆµÆ¼õËÙÂýÐÐ!\n");
			light = green;
			break;
		}
	}
	return 0;
}