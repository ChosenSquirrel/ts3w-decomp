// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned, unsigned, const char*, int, unsigned short*, int);

extern "C" void __fastcall sub_004DB3B0(char* p, int, const char* path) {
    if (*(int*)(p + 4) == -1 && path)
        MultiByteToWideChar(65001, 0, path, -1, (unsigned short*)(p + 8), 260);
}
