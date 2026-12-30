extern "C" void __cdecl sub_00D70A80(void*);

extern "C" void __cdecl sub_00E48090(void* p) {
    __asm__("" : "+a"(p));
    if (__builtin_expect(!p, 1))
        return;
    [[clang::musttail]] return sub_00D70A80(p);
}
