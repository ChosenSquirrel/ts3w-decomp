// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_0040BC30();

extern "C" void __fastcall sub_005E63C0(short** p, int, unsigned size, short value) {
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
        reinterpret_cast<Append>(&sub_0040BC30)(p, size - length, value);
    }
}
