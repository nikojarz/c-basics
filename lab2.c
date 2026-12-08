#include <stdio.h>
void printBar(char symbol, int length) {
for(int i = 0; i < length; i++) {
printf("%c", symbol);

// if (i == length) {
// printf("\n");
}
}

double calculateEnergy(double power, int hours) {
return (power * hours) / 1000;
}
double calculateMonthlyCost(double dailyEnergy, double price) {
return dailyEnergy * price * 30;
}

int main() {
double power, dailyEnergy, price;
int hours, length;
char symbol = '#';

int liczbaU = 0;
while (liczbaU <= 0) {
printf("Podaj liczbe urzadzen: \n");
scanf("%d", &liczbaU);
}
double suma = 0;
if (liczbaU > 0){
for (int i = 1; i <= liczbaU; i++) {
power = 0;
while (power <=0) {
printf("Podaj moc urzadzenia %d\n", i);
scanf("%lf", &power);
}
hours = 0;
while (hours > 24 || hours <= 0 ) {
printf("Podaj czas pracy urzadznia %d\n", i);
scanf("%d", &hours);
}

dailyEnergy = calculateEnergy(power, hours);
length = hours;
printf("Dzienne zuzycie urzadzenia %d jest rowne %.2f kWh %s", i, dailyEnergy);
printBar(symbol, length);
printf("\n");

suma = suma + dailyEnergy;

}

}
if (suma > 10.00) {
price = 1.2;
} else if (suma > 5.00) {
price = 1;
} else {
price = 0.8;
}

printf("Zuzycie dzienne wynosi %.2f kWh\n", suma);
printf("Cena: %.2f zl/kWh\n", price);
double kosztM = calculateMonthlyCost(suma, price);
printf("Koszt miesieczny wynosi %.2lf zl\n", kosztM);

return 0;
}