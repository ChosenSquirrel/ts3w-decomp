// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_00455F50();

extern "C" short** __fastcall sub_00446CD0(short** p, int, const short* first, const short* last) {
    typedef void (__thiscall *Append)(short**, const short*, const short*);
    unsigned count = last - first;
    unsigned length = p[1] - p[0];
    if (count <= length) {
        memmove(p[0], first, count * sizeof(short));
        short* end = p[1];
        short* pos = p[0] + count;
        if (pos != end) {
            memmove(pos, end, (p[1] - end + 1) * sizeof(short));
            p[1] -= end - pos;
        }
    } else {
        memmove(p[0], first, length * sizeof(short));
        reinterpret_cast<Append>(&sub_00455F50)(p, first + (p[1] - p[0]), last);
    }
    return p;
}
