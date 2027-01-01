// compiler: msvc8
extern "C" const unsigned* __cdecl sub_00D23EE0(const unsigned* first, const unsigned* last, const unsigned* key) {
    int count = ((const char*)last - (const char*)first) >> 4;
    while (count > 0) {
        int step = count >> 1;
        const unsigned* mid = first + step * 4;
        if (*mid < *key) {
            first = mid + 4;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    return first;
}
