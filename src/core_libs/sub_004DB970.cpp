// compiler: msvc8
extern "C" __declspec(dllimport) unsigned short* __cdecl wcsncpy(unsigned short*, const unsigned short*, unsigned);

extern "C" char* __fastcall sub_004DB970(char* p, int, const unsigned short* path) {
    *(unsigned*)p = 0x00FB8300;
    *(int*)(p + 4) = -1;
    *(unsigned*)(p + 0x210) = 0;
    *(unsigned*)(p + 0x214) = 0;
    *(unsigned*)(p + 0x218) = 0;
    *(unsigned*)(p + 0x21C) = 0;
    *(unsigned*)(p + 0x220) = 0;
    *(unsigned*)(p + 0x224) = 0;
    *(unsigned short*)(p + 8) = 0;
    if (path)
        wcsncpy((unsigned short*)(p + 8), path, 260);
    return p;
}
