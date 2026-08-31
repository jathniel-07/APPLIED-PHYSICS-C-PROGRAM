#include <math.h>
#include <stdio.h>
float numerical_aperture(float refrac_index_core,float refrac_index_cladding){
    return sqrt(refrac_index_core*refrac_index_core - refrac_index_cladding*refrac_index_cladding);
}
float acceptance_angle(float numerical_aperture){
    return numerical_aperture* 180.0 / 3.141592653589793;
}

int main(){
    float r_i_c,r_i_cla;
    printf("======================================================================\n");
    printf(" Numerical Aperture and Acceptance Angle of Optical Fiber Calculator  \n");
    printf("======================================================================\n");

    printf("Enter the refractive index of the core:");
    scanf("%f",&r_i_c);

    printf("Enter the refractive index of the cladding:");
    scanf("%f",&r_i_cla);

    if(r_i_c<r_i_cla){
        printf("Core refractive index cannot be lesser than Cladding refrative index");
    }
    else{
        float ans=numerical_aperture(r_i_c,r_i_cla);
        printf("The numerical aperture is:%f\n",ans);
        printf("The acceptance angle is:%f\n",acceptance_angle(ans));
}

}
