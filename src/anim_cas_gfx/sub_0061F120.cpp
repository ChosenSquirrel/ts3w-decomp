// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_0061EDC0();

extern "C" char** __fastcall sub_0061F120(char** p, int, char** q) {
    typedef void (__thiscall *Init)(char**, unsigned, void*);
    reinterpret_cast<Init>(&sub_0061EDC0)(p, q[1] - q[0], q + 3);
    char* end = q[1];
    char* begin = q[0];
    char* out = p[0];
    out = (char*)memmove(out, begin, end - begin);
    p[1] = out + (end - begin);
    return p;
}
