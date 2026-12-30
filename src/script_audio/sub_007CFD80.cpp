extern "C" void __cdecl sub_007CFC50(void*);

extern "C" void __cdecl sub_007CFD80(void* p) {
    __asm__("" : "+a"(p));
    if (__builtin_expect(!p, 1))
        return;
    [[clang::musttail]] return sub_007CFC50(p);
}
