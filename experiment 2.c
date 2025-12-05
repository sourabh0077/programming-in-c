#include <stdio.h>
int main()
{
printf ("Name- sourabh sharma\nSAP_ID-590024464\nCourse-BCA\nBatch-1");
printf("\n--------------------------------------\n");
float l, w, area, per;
printf("Enter length of rectangle: ");
scanf("%f", &l);
printf("Enter width of rectangle: ");
scanf("%f", &w);
area = l * w;
per = 2 * (l + w);
printf("Area of rectangle: %.2f\n", area);
printf("Perimeter of rectangle: %.2f\n", per);
return 0;
}