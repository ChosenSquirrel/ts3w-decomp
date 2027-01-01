// compiler: msvc8
extern "C" const char* __cdecl sub_00C05CB0(const char* first, const char* last, const short* key) {
    int count = (last - first) >> 2;
    while (count > 0) {
        int step = count >> 1;
        const char* mid = first + step * 4;
        if (*(const short*)mid < *key) {
            first = mid + 4;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    return first;
}
