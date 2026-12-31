// compiler: clang-cl /clang:-mllvm /clang:-combiner-reduce-load-op-store-width=false /clang:-mllvm /clang:-regalloc=basic
extern "C" void __cdecl sub_00434170(char*, const void*);
extern "C" void __cdecl sub_00436730(char* p) {
    using Fn = void(__cdecl*)(char*);
    Fn fn = *(Fn*)(p + 0x50);
    if (__builtin_expect(fn != nullptr, 1)) {
        [[clang::musttail]] return fn(p);
    }
    sub_00434170(p, (const void*)0x00F9CF34);
}
