// compiler: msvc8
extern "C" const char* __cdecl sub_00584640(const char* first, const char* last, const unsigned* key) {
    int count = (last - first) / 10;
    while (count > 0) {
        int step = count >> 1;
        const char* mid = first + step * 10;
        if (*(const unsigned short*)mid < *key) {
            first = mid + 10;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    return first;
}
