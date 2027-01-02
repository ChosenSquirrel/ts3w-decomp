// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_00EC01B0();

extern "C" void __fastcall sub_00EC0280(short** p, int, unsigned size) {
    typedef void (__thiscall *Append)(short**, unsigned, short);
    short* end = p[1];
    unsigned length = end - p[0];
    if (size < length) {
        short* pos = p[0] + size;
        if (pos != end) {
            memmove(pos, end, (p[1] - end + 1) * sizeof(short));
            p[1] -= end - pos;
        }
    } else if (size > length) {
        reinterpret_cast<Append>(&sub_00EC01B0)(p, size - length, 0);
    }
}
