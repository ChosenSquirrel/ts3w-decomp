// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_007AAB20();

extern "C" void __fastcall sub_00AEF830(int** p, int, unsigned size) {
    typedef void (__thiscall *Insert)(int**, int*, unsigned, const int*);
    int* end = p[1];
    unsigned length = end - p[0];
    if (size > length) {
        int value = 0;
        reinterpret_cast<Insert>(&sub_007AAB20)(p, end, size - length, &value);
    } else {
        int* pos = p[0] + size;
        memmove(pos, end, (char*)p[1] - (char*)end);
        p[1] -= end - pos;
    }
}
