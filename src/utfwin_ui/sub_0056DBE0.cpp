// compiler: msvc8 /arch:SSE2
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_0056D7E0();

extern "C" void __fastcall sub_0056DBE0(float** p, int, unsigned size) {
    typedef void (__thiscall *Insert)(float**, float*, unsigned, const float*);
    float* end = p[1];
    unsigned length = end - p[0];
    if (size > length) {
        float value = 0;
        reinterpret_cast<Insert>(&sub_0056D7E0)(p, end, size - length, &value);
    } else {
        float* pos = p[0] + size;
        memmove(pos, end, (char*)p[1] - (char*)end);
        p[1] -= end - pos;
    }
}
