// compiler: msvc8
extern "C" const char* __cdecl sub_00D73370(const char* first, const char* last, const int* key) {
    int count = (last - first) >> 3;
    while (count > 0) {
        int step = count >> 1;
        const char* mid = first + step * 8;
        if (*(const int*)mid < *key) {
            first = mid + 8;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    return first;
}
