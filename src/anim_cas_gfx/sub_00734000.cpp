// compiler: msvc8
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);

extern "C" char* __fastcall sub_00734000(char* p, int, unsigned flags) {
    *(unsigned*)p = 0xFFDFC8;
    DeleteCriticalSection(p + 8);
    *(unsigned*)p = 0xF97FD4;
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
