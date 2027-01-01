// compiler: msvc8
extern "C" const char* __cdecl sub_00D73070(const char* first, const char* last, const unsigned char* key) {
    int count = last - first;
    while (count > 0) {
        int step = count >> 1;
        const char* mid = first + step;
        if (*(const unsigned char*)mid < *key) {
            first = mid + 1;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    return first;
}
