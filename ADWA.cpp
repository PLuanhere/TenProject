#include <stdio.h>
#include <math.h>

int main()
{
    // Gia san pham theo kg hoac don vi
    int gia_tao = 20000, gia_chuoi = 15000, gia_saurieng = 100000;
    int gia_butbi = 5000, gia_taptrang = 12000;

    // Bien luu so luong san pham
    float kg_tao, kg_chuoi, kg_saurieng;
    int sl_butbi, sl_taptrang;

    // Nhap so luong san pham tu nguoi dung
    printf("Nhap so kg tao: ");
    scanf("%f", &kg_tao);
    printf("Nhap so kg chuoi: ");
    scanf("%f", &kg_chuoi);
    printf("Nhap so kg sau rieng: ");
    scanf("%f", &kg_saurieng);
    printf("Nhap so but bi: ");
    scanf("%d", &sl_butbi);
    printf("Nhap so tap trang: ");
    scanf("%d", &sl_taptrang);

    // Tinh tong tien chua giam gia
    float tong_tien = kg_tao * gia_tao + kg_chuoi * gia_chuoi + kg_saurieng * gia_saurieng +
                      sl_butbi * gia_butbi + sl_taptrang * gia_taptrang;

    // Tinh muc giam gia
    float giam_gia = 0.0;
    if (tong_tien >= 250000)
    {
        giam_gia = 0.12 * tong_tien; // Giam 12%
    }
    else if (tong_tien >= 150000)
    {
        giam_gia = 0.05 * tong_tien; // Giam 5%
    }

    // Tinh tong tien sau khi giam gia
    float tong_sau_giam = tong_tien - giam_gia;

    // Xuat ket qua
    printf("Tong tien truoc khi giam: %.2f VND\n", tong_tien);
    printf("Tien giam: %.2f VND\n", giam_gia);
    printf("Tong tien phai thanh toan: %.2f VND\n", tong_sau_giam);
    printf("So tien khach dua: ");
    float soTien = 0.0;
    scanf("%f",&soTien);
    
    float tienThoi = 0.0;
    if(soTien < tong_sau_giam) {
    	printf("Khong hop le");
	} else {
		tienThoi = soTien - tong_sau_giam;
    	printf("So tien can thoi: %.2f",tienThoi);
	}
	
	int dem = 0;
	if(tienThoi >= 500000) {
		dem = floor(tienThoi / 500000);
		tienThoi -= dem * 500000;
		printf("\nSo to 500k: %d",dem);
	}
	if(tienThoi >= 200000) {
		dem = floor(tienThoi / 200000);
		tienThoi -= dem * 200000;
		printf("\nSo to 200k: %d",dem);
	}
	if(tienThoi >= 100000) {
		dem = floor(tienThoi / 100000);
		tienThoi -= dem * 100000;
		printf("\nSo to 100k: %d",dem);
	}
	if(tienThoi >= 50000) {
		dem = floor(tienThoi / 50000);
		tienThoi -= dem * 50000;
		printf("\nSo to 50k: %d",dem);
	}
	if(tienThoi >= 20000) {
		dem = floor(tienThoi / 20000);
		tienThoi -= dem * 20000;
		printf("\nSo to 20k: %d",dem);
	}
	if(tienThoi >= 10000) {
		dem = floor(tienThoi / 10000);
		tienThoi -= dem * 10000;
		printf("\nSo to 10k: %d",dem);
	}
	if(tienThoi >= 5000) {
		dem = floor(tienThoi / 5000);
		tienThoi -= dem * 5000;
		printf("\nSo to 5k: %d",dem);
	}
	if(tienThoi >= 2000) {
		dem = floor(tienThoi / 2000);
		tienThoi -= dem * 2000;
		printf("\nSo to 2k: %d",dem);
	}
	if(tienThoi >= 1000) {
		dem = floor(tienThoi / 1000);
		tienThoi -= dem * 1000;
		printf("\nSo to 1k: %d",dem);
	}
	if(tienThoi < 1000) {
		dem = floor(tienThoi / 100);
		tienThoi -= dem * 100;
		printf("\nSo cuc keo: %d",dem);
	}
    return 0;
}
