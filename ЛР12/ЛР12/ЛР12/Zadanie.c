#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <wchar.h>
#include <locale.h>

#define ARR_LEN 10

/* Прототипы функций для побайтового вывода любого типа (Задание 5.2) */
int show_bytes_direct(unsigned char* raw, int count);
int show_bytes_reverse(unsigned char* raw, int count);

int main() {
    /* Переменные Задания 1 */
    char* p_ch;
    int* p_in;
    double* p_db;

    /* Переменные Задания 2 */
    float pi_num = 3.14159f, * ref1, * ref2;

    /* Переменные Задания 3 */
    int num_i = 5, * p_i = &num_i;
    double num_d = 12.34, * p_d = &num_d;
    char sym_c = 'A', * p_c = &sym_c;
    long double num_ld = 99.99L, * p_ld = &num_ld;
    short unsigned int num_su = 10, * p_su = &num_su;
    _Bool flag_b = 1, * p_b = &flag_b;

    /* Переменные Задания 4 */
    float vec[ARR_LEN] = { 1.1f, 2.2f, 3.3f, 4.4f, 5.5f, 6.6f, 7.7f, 8.8f, 9.9f, 10.1f };
    float* cur;
    int k;

    /* Переменные Задания 5 */
    int hex_num = 0x12345678, * p_hex;
    unsigned char* b1, * b2, * b3, * b4, * base_b;
    int test_i = 12345;
    float test_f = 12345.0f;
    double test_d = 12345.0;

    /* Переменные Домашнего задания (11 типов) */
    char pair_c[2];
    short int pair_si[2];
    unsigned short int pair_usi[2];
    int pair_i[2];
    unsigned char pair_uc[2];
    wchar_t pair_wc[2];
    long long int pair_lli[2];
    size_t pair_sz[2];
    float pair_fl[2];
    double pair_db[2];
    signed int pair_sgi[2];

    setlocale(LC_ALL, "ru_RU.UTF-8");
    setlocale(LC_NUMERIC, "C");

    /* ЗАДАНИЕ 1 */
    printf("Задание 1\n\n");
    printf("Размер указателя char*   : %lu байт\n", (unsigned long)sizeof(p_ch));
    printf("Размер указателя int*    : %lu байт\n", (unsigned long)sizeof(p_in));
    printf("Размер указателя double* : %lu байт\n", (unsigned long)sizeof(p_db));

    /* ЗАДАНИЕ 2 */
    printf("\nЗадание 2\n\n");
    ref1 = ref2 = &pi_num;
    printf("По адресу ref1 = %p (hex: %llx) хранится *ref1 = %g\n",
        ref1, (unsigned long long)(size_t)ref1, *ref1);
    printf("По адресу ref2 = %p (hex: %llx) хранится *ref2 = %g\n",
        ref2, (unsigned long long)(size_t)ref2, *ref2);

    /* ЗАДАНИЕ 3 */
    printf("\nЗадание 3\n\n");
    printf("[int] Начало: %p (*p_i=%d) -> ", p_i, *p_i);
    p_i++; printf("++: %p -> ", p_i);
    p_i--; printf("--: %p (*p_i=%d)\n", p_i, *p_i);

    printf("[double] Начало: %p (*p_d=%g) -> ", p_d, *p_d);
    p_d++; printf("++: %p -> ", p_d);
    p_d--; printf("--: %p (*p_d=%g)\n", p_d, *p_d);

    printf("[char] Начало: %p (*p_c=%c) -> ", p_c, *p_c);
    p_c++; printf("++: %p -> ", p_c);
    p_c--; printf("--: %p (*p_c=%c)\n", p_c, *p_c);

    printf("[long double] Начало: %p -> ", p_ld);
    p_ld++; printf("++: %p -> ", p_ld);
    p_ld--; printf("--: %p (*p_ld=%Lg)\n", p_ld, *p_ld);

    printf("[short unsigned int] Начало: %p -> ", p_su);
    p_su++; printf("++: %p -> ", p_su);
    p_su--; printf("--: %p (*p_su=%hu)\n", p_su, *p_su);

    printf("[_Bool] Начало: %p -> ", p_b);
    p_b++; printf("++: %p -> ", p_b);
    p_b--; printf("--: %p (*p_b=%d)\n", p_b, *p_b);

    /* ЗАДАНИЕ 4 */
    printf("\nЗадание 4\n\n");
    printf("4.1 Адреса начала массива:\n");
    printf("vec     = %p\n&vec[0] = %p\n&vec    = %p\n\n", vec, &vec[0], &vec);

    printf("4.2 Операции с указателем:\n");
    cur = vec;
    printf("Начало (cur) : адрес = %p, *cur = %.1f\n", cur, *cur);
    cur++;
    printf("После cur++ : адрес = %p, *cur = %.1f\n", cur, *cur);
    printf("Сдвиг (cur + 4) : адрес = %p, *(cur + 4) = %.1f\n", cur + 4, *(cur + 4));
    cur += 2;
    printf("Сдвиг (cur - 2) : адрес = %p, *(cur - 2) = %.1f\n\n", cur - 2, *(cur - 2));

    printf("4.3 Прямой проход с шагом +2:\n");
    for (cur = vec; cur < vec + ARR_LEN; cur += 2) {
        printf("Адрес = %p | Значение = %.1f\n", cur, *cur);
    }

    printf("\n4.4 Обратный проход с декрементом:\n");
    cur = &vec[ARR_LEN - 1];
    for (k = 0; k < ARR_LEN; k++) {
        printf("Адрес = %p | Значение = %.1f\n", cur, *cur);
        if (k < ARR_LEN - 1) {
            cur--;
        }
    }

    /* ЗАДАНИЕ 5 */
    printf("\nЗадание 5\n\n");
    p_hex = &hex_num;
    base_b = (unsigned char*)p_hex;
    b1 = base_b + 3;
    b2 = base_b + 2;
    b3 = base_b + 1;
    b4 = base_b;
    printf("5.1 Побайтово 0x12345678: %.2x %.2x %.2x %.2x (Little-Endian)\n\n", *b1, *b2, *b3, *b4);

    printf("5.2 и 5.3 Сравнение 12345.0 в разных типах:\n");
    printf("int (в памяти / от старшего):    ");
    show_bytes_direct((unsigned char*)&test_i, sizeof(test_i));
    printf(" / ");
    show_bytes_reverse((unsigned char*)&test_i, sizeof(test_i));

    printf("\nfloat (в памяти / от старшего):  ");
    show_bytes_direct((unsigned char*)&test_f, sizeof(test_f));
    printf(" / ");
    show_bytes_reverse((unsigned char*)&test_f, sizeof(test_f));

    printf("\ndouble (в памяти / от старшего): ");
    show_bytes_direct((unsigned char*)&test_d, sizeof(test_d));
    printf(" / ");
    show_bytes_reverse((unsigned char*)&test_d, sizeof(test_d));
    printf("\n");

    /* ДОМАШНЕЕ ЗАДАНИЕ */
    printf("\nДомашнее задание\n\n");
    printf("1)  char               : %d байт\n", (int)((char*)&pair_c[1] - (char*)&pair_c[0]));
    printf("2)  short int          : %d байт\n", (int)((char*)&pair_si[1] - (char*)&pair_si[0]));
    printf("3)  unsigned short int : %d байт\n", (int)((char*)&pair_usi[1] - (char*)&pair_usi[0]));
    printf("4)  int                : %d байт\n", (int)((char*)&pair_i[1] - (char*)&pair_i[0]));
    printf("5)  unsigned char      : %d байт\n", (int)((char*)&pair_uc[1] - (char*)&pair_uc[0]));
    printf("6)  wchar_t            : %d байт\n", (int)((char*)&pair_wc[1] - (char*)&pair_wc[0]));
    printf("7)  long long int      : %d байт\n", (int)((char*)&pair_lli[1] - (char*)&pair_lli[0]));
    printf("8)  size_t             : %d байт\n", (int)((char*)&pair_sz[1] - (char*)&pair_sz[0]));
    printf("9)  float              : %d байт\n", (int)((char*)&pair_fl[1] - (char*)&pair_fl[0]));
    printf("10) double             : %d байт\n", (int)((char*)&pair_db[1] - (char*)&pair_db[0]));
    printf("11) signed int         : %d байт\n", (int)((char*)&pair_sgi[1] - (char*)&pair_sgi[0]));

    return 0;
}


int show_bytes_direct(unsigned char* raw, int count) {
    int idx;
    for (idx = 0; idx < count; idx++) {
        printf("%.2x ", *(raw + idx));
    }
    return idx;
}

int show_bytes_reverse(unsigned char* raw, int count) {
    int idx;
    for (idx = count - 1; idx >= 0; idx--) {
        printf("%.2x ", *(raw + idx));
    }
    return count;
}
