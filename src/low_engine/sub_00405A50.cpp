// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_00405790();

extern "C" char** __fastcall sub_00405A50(char** p, int, const char* first, const char* last) {
    typedef void (__thiscall *Append)(char**, const char*, const char*);
    unsigned count = last - first;
    if (count <= (unsigned)(p[1] - p[0])) {
        memmove(p[0], first, count);
        char* end = p[1];
        char* pos = p[0] + count;
        if (pos != end) {
            memmove(pos, end, p[1] - end + 1);
            p[1] -= end - pos;
        }
    } else {
        memmove(p[0], first, p[1] - p[0]);
        reinterpret_cast<Append>(&sub_00405790)(p, first + (p[1] - p[0]), last);
    }
    return p;
}
