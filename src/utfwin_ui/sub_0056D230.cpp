// compiler: msvc8 /arch:SSE2 /fp:fast
extern "C" const char* __cdecl sub_0056D230(const char* first, const char* last, const float* key) {
    int count = (last - first) >> 2;
    while (count > 0) {
        int step = count >> 1;
        const char* mid = first + step * 4;
        if (*(const float*)mid < *key) {
            first = mid + 4;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    return first;
}
