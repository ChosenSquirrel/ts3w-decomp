// compiler: clang-cl /arch:SSE2 /fp:strict
extern "C" const float* __cdecl sub_0055DCF0(const float* a, const float* b) {
    if (*b > *a) [[unlikely]]
        return b;
    return a;
}
