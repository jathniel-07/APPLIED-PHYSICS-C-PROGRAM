#include <math.h>
#include <stdio.h>
float numerical_aperture(float refrac_index_core,float refrac_index_cladding){
    return sqrt(refrac_index_core*refrac_index_core - refrac_index_cladding*refrac_index_cladding);
}
float acceptance_angle(float numerical_aperture){
    return numerical_aperture* (180.0 / 3.141592653589793);
}

float core_index(float numerical_aperture ,float cladding ){
    return sqrt(numerical_aperture*numerical_aperture+cladding*cladding);
}
float cladding_index(float core_index, float numerical_aperture){
    return sqrt(core_index*core_index+numerical_aperture*numerical_aperture);
}

int main(void){
    float r_i_c,r_i_cla;
    printf("======================================================================\n");
    printf(" Numerical Aperture and Acceptance Angle of Optical Fiber Calculator  \n");
    printf("======================================================================\n");
    int i;
    printf("Enter the Value to be found[ n1 -> 1 | n2 -> 2 | numerical aperture and acceptance angle -> 3]:");
    scanf("%d",&i);

    if(i==1){
        float na,c;
        printf("Enter the value of numerical aperture:");
        scanf("%f",&na);

        printf("Enter the value of cladding index:");
        scanf("%f",&c);

        printf("The value of core index is:%f\n",core_index(na,c));

    }

    else if(i==2){
        float ci,na;
        printf("Enter the value of core index:");
        scanf("%f",&ci);

        printf("Enter the numerical aperture:");
        scanf("%f",&na);

        printf("The value of cladding index is:%f\n",cladding_index(ci,na));
    }

    else if(i==3){
        printf("Enter the refractive index of the core:");
        scanf("%f",&r_i_c);

        printf("Enter the refractive index of the cladding:");
        scanf("%f",&r_i_cla);
        if(r_i_c<r_i_cla){
        printf("Core refractive index cannot be lesser than Cladding refrative index");
            }
        else{
        printf("The numerical aperture is:%f\n",numerical_aperture(r_i_c,r_i_cla));
        printf("The acceptance angle is:%f\n",acceptance_angle(ans));
            }
    }
}
