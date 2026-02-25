#include <stdio.h>
int main() {
int continent, country, state, city;
printf("SELECT CONTINENT\n");
printf("1. Asia\n");
printf("2. Africa\n");
printf("3. Europe\n");
printf("4. North America\n");
printf("5. South America\n");
printf("6. Australia\n");
printf("7. Antarctica\n");
printf("Enter your choice: ");
scanf("%d", &continent);
printf("\nSELECT COUNTRY\n");
printf("1. India\n");
printf("2. China\n");
printf("3. Japan\n");
printf("4. Russia\n");
printf("5. Nigeria\n");
printf("6. France\n");
printf("7. USA\n");
printf("8. Brazil\n");
printf("9. Australia\n");
printf("10. Antarctica\n");
printf("Enter your country choice: ");
scanf("%d", &country);
printf("\nSELECT STATE\n");
printf("1. Rajasthan\n");
printf("2. Guangdong\n");
printf("3. Tokyo Prefecture\n");
printf("4. Moscow Oblast\n");
printf("5. Lagos State\n");
printf("6. Ile-de-France\n");
printf("7. California\n");
printf("8. Sao Paulo\n");
printf("9. New South Wales\n");
printf("10. Antarctic Territory\n");
printf("Enter your state choice: ");
scanf("%d", &state);
printf("\nSELECT CITY\n");
printf("1. Bhilwara\n");
printf("2. Guangzhou\n");
printf("3. Tokyo\n");
printf("4. Moscow\n");
printf("5. Lagos City\n");
printf("6. Paris\n");
printf("7. Los Angeles\n");
printf("8. Sao Paulo City\n");
printf("9. Sydney\n");
printf("10. McMurdo Station\n");
printf("Enter your city choice: ");
scanf("%d", &city);
printf("\nFINAL ADDRESS\n");
printf("Continent: ");
switch (continent) {
case 1:
printf("Asia\n");
break;
case 2:
printf("Africa\n");
break;
case 3:
printf("Europe\n");
break;
case 4:
printf("North America\n");
break;
case 5:
printf("South America\n");
break;
case 6:
printf("Australia\n");
break;
case 7:
printf("Antarctica\n");
break;
default:
printf("Invalid Continent Choice\n"); }
printf("Country: ");
switch (country) {
case 1:
printf("India\n");
break;
case 2:
printf("China\n");
break;
case 3:
printf("Japan\n");
break;
case 4:
printf("Russia\n");
break;
case 5:
printf("Nigeria\n");
break;
case 6:
printf("France\n");
break;
case 7:
printf("USA\n");
break;
case 8:
printf("Brazil\n");
break;
case 9:
printf("Australia\n");
break;
case 10:
printf("Antarctica Research Station\n");
break;
default:
printf("Invalid Country Choice\n"); }
printf("State: ");
switch (state) {
case 1:
printf("Rajasthan\n");
break;
case 2:
printf("Guangdong\n");
break;
case 3:
printf("Tokyo Prefecture\n");
break;
case 4:
printf("Moscow Oblast\n");
break;
case 5:
printf("Lagos State\n");
break;
case 6:
printf("Ile-de-France\n");
break;
case 7:
printf("California\n");
break;
case 8:
printf("Sao Paulo\n");
break;
case 9:
printf("New South Wales\n");
break;
case 10:
printf("Antarctic Territory\n");
break;
default:
printf("Invalid State Choice\n"); }
printf("City: ");
switch (city) {
case 1:
printf("Bhilwara\n");
break;
case 2:
printf("Guangzhou\n");
break;
case 3:
printf("Tokyo\n");
break;
case 4:
printf("Moscow\n");
break;
case 5:
printf("Lagos City\n");
break;
case 6:
printf("Paris\n");
break;
case 7:
printf("Los Angeles\n");
break;
case 8:
printf("Sao Paulo City\n");
break;
case 9:
printf("Sydney\n");
break;
case 10:
printf("McMurdo Station\n");
break;
default:
printf("Invalid City Choice\n"); }
return 0; }