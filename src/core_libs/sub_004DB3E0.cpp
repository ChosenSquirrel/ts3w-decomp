// compiler: msvc8
extern "C" __declspec(dllimport) unsigned short* __cdecl wcsncpy(unsigned short*, const unsigned short*, unsigned);

extern "C" void __fastcall sub_004DB3E0(char* p, int, const unsigned short* path) {
    if (*(int*)(p + 4) == -1 && path)
        wcsncpy((unsigned short*)(p + 8), path, 260);
}
