// compiler: msvc8 /arch:SSE2
extern "C" __declspec(dllimport) int __cdecl sscanf(const char*, const char*, ...);

extern "C" bool __cdecl sub_007BFB90(const char* s, float* out) {
    if (!s || !*s || *s == 10 || *s == 13)
        return false;
    float value = 0;
    if (sscanf(s, (const char*)0x00F9A21C, &value) != 1)
        return false;
    *out = value;
    return true;
}
