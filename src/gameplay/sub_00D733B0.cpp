// compiler: msvc8
extern "C" const char* __cdecl sub_00D733B0(const char* first, const char* last, const __int64* key) {
    int count = (last - first) >> 4;
    while (count > 0) {
        int step = count >> 1;
        const char* mid = first + step * 16;
        if (*(const __int64*)mid < *key) {
            first = mid + 16;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    return first;
}
