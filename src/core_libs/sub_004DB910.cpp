// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned, unsigned, const char*, int, unsigned short*, int);

extern "C" char* __fastcall sub_004DB910(char* p, int, const char* path) {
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
        MultiByteToWideChar(65001, 0, path, -1, (unsigned short*)(p + 8), 260);
    return p;
}
