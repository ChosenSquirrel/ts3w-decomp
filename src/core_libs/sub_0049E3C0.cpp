// compiler: msvc8
extern "C" const char* __cdecl sub_0049E3C0(const char* first, const char* last, const unsigned* key) {
    int count = (last - first) / 20;
    while (count > 0) {
        int step = count >> 1;
        const char* mid = first + step * 20;
        if (*(const unsigned*)mid < *key) {
            first = mid + 20;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    return first;
}
