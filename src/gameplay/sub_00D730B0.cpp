// compiler: msvc8
extern "C" const char* __cdecl sub_00D730B0(const char* first, const char* last, const unsigned short* key) {
    int count = (last - first) >> 1;
    while (count > 0) {
        int step = count >> 1;
        const char* mid = first + step * 2;
        if (*(const unsigned short*)mid < *key) {
            first = mid + 2;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    return first;
}
