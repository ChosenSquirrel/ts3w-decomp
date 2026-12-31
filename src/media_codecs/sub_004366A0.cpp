extern "C" __declspec(dllimport) void __cdecl crt_free(void*);
extern "C" void __cdecl sub_004366A0(void* p) {
    if (p) {
        [[clang::musttail]] return crt_free(p);
    }
}
