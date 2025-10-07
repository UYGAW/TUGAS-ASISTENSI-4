#include <stdio.h>

int main() {
    int list[100];
    int n = 0;
    int pilihan, nilai, i, j, ditemukan;

    do {
        printf("\n1. Tambah nilai\n");
        printf("2. Hapus nilai\n");
        printf("3. Tampilkan list\n");
        printf("4. Keluar\n");
        printf("Pilih: ");
        scanf("%d", &pilihan);

        switch (pilihan) {
            case 1:
                printf("Masukkan nilai: ");
                scanf("%d", &nilai);
                list[n] = nilai;
                n++;
                break;

            case 2:
                printf("Nilai yang ingin dihapus: ");
                scanf("%d", &nilai);
                ditemukan = 0;
                for (i = 0; i < n; i++) {
                    if (list[i] == nilai) {
                        for (j = i; j < n - 1; j++) {
                            list[j] = list[j + 1];
                        }
                        n--;
                        ditemukan = 1;
                        printf("Nilai berhasil dihapus.\n");
                        break;
                    }
                }
                if (!ditemukan) {
                    printf("Nilai tidak ditemukan.\n");
                }
                break;

            case 3:
                if (n == 0) {
                    printf("List kosong.\n");
                } else {
                    printf("Isi list: ");
                    for (i = 0; i < n; i++) {
                        printf("%d", list[i]);
                        if (i < n - 1) printf(", ");
                    }
                    printf("\n");
                }
                break;

            case 4:
                printf("Program selesai.\n");
                break;

            default:
                printf("Pilihan tidak valid.\n");
        }
    } while (pilihan != 4);

    return 0;
}
