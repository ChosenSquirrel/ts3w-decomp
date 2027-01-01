// compiler: msvc8
extern "C" const char* __cdecl sub_004E0810(const char* first, const char* last, const unsigned* key) {
    int count = (last - first) >> 2;
    while (count > 0) {
        int step = count >> 1;
        const char* mid = first + step * 4;
        if (!(*key < *(const unsigned*)mid)) {
            first = mid + 4;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    return first;
}
