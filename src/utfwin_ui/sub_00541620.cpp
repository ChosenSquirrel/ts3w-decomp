// compiler: msvc8 /arch:SSE2 /fp:fast
extern "C" const char* __cdecl sub_00541620(const char* first, const char* last, const float* key) {
    int count = (last - first) / 24;
    while (count > 0) {
        int step = count >> 1;
        const char* mid = first + step * 24;
        if (!(*key < *(const float*)(mid + 20))) {
            first = mid + 24;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    return first;
}
