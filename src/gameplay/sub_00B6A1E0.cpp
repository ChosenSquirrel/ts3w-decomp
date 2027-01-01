// compiler: msvc8
extern "C" const char* __cdecl sub_00B6A1E0(const char* first, const char* last, const short* key) {
    int count = (last - first) / 24;
    while (count > 0) {
        int step = count >> 1;
        const char* mid = first + step * 24;
        if (*(const short*)mid < *key) {
            first = mid + 24;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    return first;
}
