//Cat2section_B_Q2

/*
Name: Joseph Mokua
Reg No: PA106/G/28832/25
Description: c programs displaying the grosspay, taxes and netpay
*/
 
 #include <stdio.h>
int main(){
    float time, wage, grosspay, taxes, netpay;

    int normal=40;
    float overtime=1.5;
    float tax1=0.15;
    float tax2=0.20;
    float threshold=600.00;
    float normalpay, overtimehours, overtimepay, firsttax, remincome, resttax;
    //user's input
    printf ("Enter the hours worked in a week:\n");
    scanf("%f", &time);
    printf ("Enter the hourly wage:\n");
    scanf ("%f", &wage);
    //calculate grosspay
    if(time>normal){
        normalpay=normal*wage;
        overtimehours=time - normal;
        overtimepay=overtimehours *wage*overtime;
        grosspay=normalpay+overtimepay;
    }else{
        grosspay=time *wage;
    }
    //taxes
    if(grosspay<=threshold){

        taxes=grosspay *tax1;
    }else{
        firsttax=threshold *tax1;
        remincome=grosspay-threshold;
        resttax=remincome *tax2;
        taxes=firsttax+resttax; 
    }
    //net pay
    netpay=grosspay-taxes;
    //display results
    printf("Gross pay:KES%.2f\n", grosspay);
    printf("Tax:KES%.2f\n", taxes);
    printf ("Net pay:KES%.2f\n", netpay);
    return 0;
}

