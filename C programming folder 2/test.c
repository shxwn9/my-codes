#include<stdio.h>
    main() {
    int eng,math,phy,urdu,comp;
    int total;
    float percentage;
printf("Enter marks out of 100:\n");

printf("English");
scanf("%d", &eng);

printf("Urdu");
scanf("%d", &urdu);
printf("Physics");
scanf("%d", &phy);
printf("Comp");
scanf("%d", &comp);
printf("Math");
scanf("%d", &math);

total = math + eng + urdu + comp + phy;
percentage = total/5.0;

printf("\nTotal marks = %d\n", total);
printf("Percenatge = %f\n", percentage);

if ( eng >= 40 && math >= 40 && urdu >= 40 && comp >= 40 && phy >= 40 ) {
    printf(" Restult: passed\n");
} else {
    printf(" Result: Failed\n");
}
return 0;
}