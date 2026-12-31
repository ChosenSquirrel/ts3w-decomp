extern "C" void __cdecl sub_0043E860(char* p) {
    using Fn = void(__cdecl*)(char*);
    Fn fn = *(Fn*)(p + 0x14c);
    if (fn) {
        [[clang::musttail]] return fn(p);
    }
}
