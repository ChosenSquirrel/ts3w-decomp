// compiler: msvc8
extern "C" const char* __cdecl sub_00D73250(const char* first, const char* last, const unsigned char* key) {
    int count = (last - first) >> 3;
    while (count > 0) {
        int step = count >> 1;
        const char* mid = first + step * 8;
        if (*(const unsigned char*)mid < *key) {
            first = mid + 8;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    return first;
}
