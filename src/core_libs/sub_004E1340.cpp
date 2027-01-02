// compiler: msvc8
extern "C" __declspec(dllimport) char* __cdecl strncpy(char*, const char*, unsigned);

extern "C" char* __fastcall sub_004E1340(char* p, int, char b, const char* s) {
    p[0] = b;
    if (s) {
        strncpy(p + 1, s, 15);
        p[16] = 0;
    } else {
        p[1] = 0;
    }
    return p;
}
