// compiler: msvc8
extern "C" __declspec(dllimport) void __cdecl free(void*);

extern "C" void __cdecl sub_00436700(char* p, void* buffer) {
    typedef void (__cdecl *Release)(char*, void*);
    if (p && buffer) {
        Release release = *(Release*)(p + 0x21C);
        if (release)
            release(p, buffer);
        else
            free(buffer);
    }
}
