#include <stdio.h>
#include <stdlib.h>

int* make_zeroed_array(size_t count) {
    // malloc trả NULL nếu không cấp phát được. Caller sở hữu vùng nhớ và phải free.
    int* values = (int*)calloc(count, sizeof *values);
    return values;
}

int main(void) {
    // Biến local count thường có automatic storage duration; malloc cấp phát vùng nhớ động.
    // Không dựa vào địa chỉ stack/heap cụ thể: đó là chi tiết triển khai của hệ thống.
    size_t count = 3;
    int* values = (int*)malloc(count * sizeof *values);
    if (values == NULL) {
        fprintf(stderr, "malloc failed\n");
        return EXIT_FAILURE;
    }
    for (size_t i = 0; i < count; ++i) values[i] = (int)(10 * (i + 1));

    // realloc có thể chuyển vùng nhớ. Dùng biến tạm để không mất pointer cũ khi lỗi.
    size_t larger_count = 5;
    int* resized = (int*)realloc(values, larger_count * sizeof *values);
    if (resized == NULL) {
        free(values);
        fprintf(stderr, "realloc failed\n");
        return EXIT_FAILURE;
    }
    values = resized;
    for (size_t i = count; i < larger_count; ++i) values[i] = (int)(10 * (i + 1));
    count = larger_count;

    printf("malloc + realloc: ");
    for (size_t i = 0; i < count; ++i) printf("%d ", values[i]);
    printf("\n");
    free(values);
    values = NULL; // không bắt buộc, nhưng tránh dùng nhầm pointer cũ

    size_t zero_count = 4;
    int* zeroes = make_zeroed_array(zero_count);
    if (zeroes == NULL) {
        fprintf(stderr, "calloc failed\n");
        return EXIT_FAILURE;
    }
    printf("calloc initializes: ");
    for (size_t i = 0; i < zero_count; ++i) printf("%d ", zeroes[i]);
    printf("\n");
    free(zeroes); // pointer trả về từ make_zeroed_array được caller giải phóng
    zeroes = NULL;

    // free(NULL) an toàn; free lần hai trên cùng allocation thì không an toàn.
    free(zeroes);
    return EXIT_SUCCESS;
}
