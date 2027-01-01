// compiler: msvc8
extern "C" bool __cdecl sub_0045F8A0(const char*, const char*);

extern "C" const char* __cdecl sub_0045F9D0(const char* first, const char* last, const char* const* key) {
    int count = (last - first) >> 3;
    while (count > 0) {
        int step = count >> 1;
        const char* mid = first + step * 8;
        if (!sub_0045F8A0(*key, mid)) {
            first = mid + 8;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    return first;
}
