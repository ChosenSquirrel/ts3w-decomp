// compiler: msvc8
extern "C" const char* __cdecl sub_008A7900(const char* first, const char* last, const unsigned* key) {
    int count = (last - first) / 40;
    while (count > 0) {
        int step = count >> 1;
        const char* mid = first + step * 40;
        if (*(const unsigned*)mid < *key) {
            first = mid + 40;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    return first;
}
