#include <stdio.h>
#include <math.h> 

int main() {
	
    double ban_kinh_r;
    double chu_vi;
    double dien_tich;
    
    printf("Nhap ban kinh hinh tron: ");
    
    if (scanf("%lf", &ban_kinh_r) != 1) {
        printf("Loi nhap lieu.\n");
        return 1;
    }
    
    chu_vi = 2 * M_PI * ban_kinh_r;
    dien_tich = M_PI * ban_kinh_r * ban_kinh_r;
    printf("Chu vi = %.2f\n", chu_vi);
    printf("Dien tich = %.2f\n", dien_tich);
    
    return 0;
}