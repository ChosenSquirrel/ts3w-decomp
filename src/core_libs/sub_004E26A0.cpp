// compiler: msvc8
extern "C" __declspec(dllimport) char* __cdecl strncpy(char*, const char*, unsigned);

extern "C" char* __fastcall sub_004E26A0(char* p, int, unsigned a, char b, const char* s) {
    *(unsigned*)p = a;
    p[4] = b;
    if (s) {
        strncpy(p + 5, s, 15);
        p[20] = 0;
    } else {
        p[5] = 0;
    }
    return p;
}
