// compiler: msvc8
extern "C" __declspec(dllimport) unsigned __cdecl mbstowcs(unsigned short*, const char*, unsigned);
extern "C" __declspec(dllimport) void* __cdecl _wfopen(const unsigned short*, const unsigned short*);

extern "C" void* __cdecl sub_00F4F080(const unsigned short* path, const char* mode) {
    unsigned short wide[8] = {0};
    mbstowcs(wide, mode, 8);
    return _wfopen(path, wide);
}
