// compiler: msvc8
extern "C" __declspec(dllimport) unsigned __stdcall GetModuleFileNameW(void*, unsigned short*, unsigned);

extern "C" unsigned __cdecl sub_004F1E60(unsigned short* path) {
    unsigned size = GetModuleFileNameW(0, path, 260);
    if (!size || size >= 260) {
        *path = 0;
        return 0;
    }
    return size;
}
