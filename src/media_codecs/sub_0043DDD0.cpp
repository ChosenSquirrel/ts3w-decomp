// compiler: clang-cl /clang:-mllvm /clang:-fixup-byte-word-insts=false
extern "C" void __cdecl sub_0043DDD0(unsigned enabled, char* p, const char* src) {
    if (__builtin_expect(enabled != 0, 1) && __builtin_expect(p != nullptr, 1)) {
        __builtin_memcpy(p + 90, src, 4);
        __builtin_memcpy(p + 94, src + 4, 4);
        unsigned short last;
        __builtin_memcpy(&last, src + 8, 2);
        *(unsigned*)(p + 8) |= 32;
        __builtin_memcpy(p + 98, &last, 2);
    }
}
