extern "C" __declspec(dllimport) void __cdecl free(void*);
extern "C" void __cdecl sub_004366A0(void* p) {
    if (p) {
        [[clang::musttail]] return free(p);
    }
}
