// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);

extern "C" char* __fastcall sub_005C0970(char** p, int, char* pos) {
    char* next = pos + 4;
    if (next < p[1])
        memmove(pos, next, p[1] - next);
    p[1] -= 4;
    return pos;
}
