#include<reg51.h>
sbit LED=P2^0;
	void delay(unsigned int time)
	{
	  int i,j;
	  for (i=0; i< time; i++)
	  for (j=0; j< 1275; j++);
	}
	void main()
	{ 
	  while(1)
	  {
	   LED = 1;
	   delay(200);
	   LED = 0;
	   delay(200);
	   }
	  }