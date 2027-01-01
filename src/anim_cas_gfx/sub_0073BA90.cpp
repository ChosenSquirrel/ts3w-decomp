// compiler: msvc8
extern "C" const char* __cdecl sub_0073BA90(const char* first, const char* last, const signed char* key) {
    int count = (last - first) / 12;
    while (count > 0) {
        int step = count >> 1;
        const char* mid = first + step * 12;
        if (**(const signed char* const*)(mid + 4) < *key) {
            first = mid + 12;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    return first;
}
