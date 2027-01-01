// compiler: msvc8
extern "C" const char* __cdecl sub_004D2F80(const char* first, const char* last, const unsigned __int64* key) {
    int count = (last - first) >> 4;
    while (count > 0) {
        int step = count >> 1;
        const char* mid = first + step * 16;
        if (!(*key < *(const unsigned __int64*)mid)) {
            first = mid + 16;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    return first;
}
