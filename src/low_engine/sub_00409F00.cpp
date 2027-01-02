// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_00409E00();

extern "C" void __fastcall sub_00409F00(char** p, int, unsigned size) {
    typedef void (__thiscall *Append)(char**, unsigned, char);
    char* end = p[1];
    unsigned length = end - p[0];
    if (size < length) {
        char* pos = p[0] + size;
        if (pos != end) {
            memmove(pos, end, p[1] - end + 1);
            p[1] += pos - end;
        }
    } else if (size > length) {
        reinterpret_cast<Append>(&sub_00409E00)(p, size - length, 0);
    }
}
