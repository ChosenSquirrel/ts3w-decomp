// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_0045DDA0();

extern "C" void __fastcall sub_0045E120(short** p, int, unsigned size) {
    typedef void (__thiscall *Insert)(short**, short*, unsigned, const short*);
    short* end = p[1];
    unsigned length = end - p[0];
    if (size > length) {
        short value = 0;
        reinterpret_cast<Insert>(&sub_0045DDA0)(p, end, size - length, &value);
    } else {
        short* pos = p[0] + size;
        memmove(pos, end, (char*)p[1] - (char*)end);
        p[1] -= end - pos;
    }
}
