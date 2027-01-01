// compiler: msvc8
extern "C" __declspec(dllimport) unsigned __stdcall VirtualQuery(const void*, void*, unsigned);
extern "C" __declspec(dllimport) unsigned __stdcall GetModuleFileNameA(void*, char*, unsigned);

extern "C" unsigned __cdecl sub_004D0F80(const void* address, char* path, unsigned size) {
    unsigned info[7];
    if (VirtualQuery(address, info, sizeof(info)) && info[1])
        return GetModuleFileNameA((void*)info[1], path, size);
    *path = 0;
    return 0;
}
