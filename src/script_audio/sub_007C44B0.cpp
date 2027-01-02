// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl tolower(int);

extern "C" unsigned __stdcall sub_007C44B0(const unsigned char** p) {
    const unsigned char* s = p[3];
    unsigned result = 0x811C9DC5;
    unsigned c = *s;
    while (c) {
        ++s;
        result = result * 16777619u ^ tolower(c);
        c = *s;
    }
    return result;
}
