#include <stdio.h>
#include <math.h> 

int main () { 
    float a, b; 
	int c; 
	
	printf("nhap hai so: "); 
	scanf ("%f%f", &a, &b); 
	
	 do {
	 	printf ("\n1.tong\n2.hieu\n3.tich\n4.thuong\n5.thoat\nchon: ");
		 scanf("%d", &c); 
		 
		if (c == 1) printf("tong = %.2f\n", a + b); 
		else if (c == 2) printf("hieu = %.2f\n", a - b); 
		else if (c == 3) printf("tich = %.2f\n", a * b);
		elsw if (c ==4 ) {
			 if (b == 0) printf("khong chia duoc!\n"); 
			 else printf ("thuong = %.2f\n", a / b ); 
		}
		else if (c != 5) printf (vui long chon lai!\n);
	 } while (c !=5);
	
	return 0; 
}
