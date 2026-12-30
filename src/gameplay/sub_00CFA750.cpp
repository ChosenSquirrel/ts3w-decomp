extern "C" void __cdecl sub_00CCB7A0(void*);

extern "C" void __cdecl sub_00CFA750(void* p) {
    __asm__("" : "+a"(p));
    if (__builtin_expect(!p, 1))
        return;
    [[clang::musttail]] return sub_00CCB7A0(p);
}
