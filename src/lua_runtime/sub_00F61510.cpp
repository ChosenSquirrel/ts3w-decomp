// compiler: msvc8
extern "C" __declspec(dllimport) void __cdecl free(void*);
typedef void (__cdecl *Release)(void*);

extern "C" void __cdecl sub_00F61510(void* p) {
    if (*(Release*)(*(char**)0x0121CAD0 + 0x4B8))
        (*(Release*)(*(char**)0x0121CAD0 + 0x4B8))(p);
    else
        free(p);
}
