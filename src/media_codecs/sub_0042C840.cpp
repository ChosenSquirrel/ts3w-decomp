// compiler: msvc8
extern "C" __declspec(dllimport) void __cdecl free(void*);

extern "C" void __cdecl sub_0042C840(unsigned, void* p) {
    free(p);
}
