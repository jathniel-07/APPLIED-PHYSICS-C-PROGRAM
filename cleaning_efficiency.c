#include <stdio.h>

float cleaning_efficiency(float initial_mass_of_contamination,float remaining_contamination){
    return ((initial_mass_of_contamination - remaining_contamination)/initial_mass_of_contamination)*100;
}

float laser_power(float energy_per_pulse,float pulse_repetition_rate){
    return energy_per_pulse*pulse_repetition_rate;
}
int main(){
    FILE *file;
    file=fopen("Cleaning Efficiency of LASER data.txt","w");
    float epp,prr,imoc,rc;
    char material[100];
    printf("======================================================================\n");
    printf("                  Laser Cleaning Efficiency Calculator                  \n");
    printf("======================================================================\n");
    printf("Calculating laser power:\n");
    printf("Enter the Energy Per Pulse of the Laser:");
    scanf("%f",&epp);

    printf("Enter the Pulse Repetition Rate:");
    scanf("%f",&prr);

    printf("Power of the LASER:%f\n",laser_power(epp,prr));

    printf("Calculating Laser Cleaning Efficiency:\n");
    printf("Enter the Material Type:");
    fgets(material,sizeof(material),stdin);

    printf("Enter the initial mass of contamination:");
    scanf("%f",&imoc);

    printf("Enter the remaining contamination:");
    scanf("%f",&rc);

    printf("Cleaning Efficiency is %f",cleaning_efficiency(imoc,rc));
    fprintf(file,"|   MATERIAL   |   LASER POWER   |   CLEANING EFFICIENCY   |\n");
    fprintf(file,"| %s           |  %f             |           %f            |\n",material,laser_power(epp,prr),cleaning_efficiency(imoc,rc));
    fclose(file);
}
