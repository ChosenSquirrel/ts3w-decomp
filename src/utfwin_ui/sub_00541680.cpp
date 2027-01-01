// compiler: msvc8
extern "C" const char* __cdecl sub_00541680(const char* first, const char* last, const unsigned* key) {
    int count = (last - first) / 24;
    while (count > 0) {
        int step = count >> 1;
        const char* mid = first + step * 24;
        if (!(*key < *(const unsigned*)mid)) {
            first = mid + 24;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    return first;
}
