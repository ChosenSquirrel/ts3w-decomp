// compiler: clang-cl /O1
extern "C" void __cdecl sub_0043E120(unsigned a1, unsigned a2, unsigned a3) {
    if (__builtin_expect(a1 != 0, 1)) {
        if (__builtin_expect(a2 == 0, 0)) return;
        *(unsigned*)((char*)a2 + 0x44) = *(const unsigned*)a3;
        unsigned val = *(const unsigned char*)((char*)a3 + 4);
        *(unsigned*)((char*)a2 + 8) |= 2;
        *(unsigned char*)((char*)a2 + 0x48) = (unsigned char)val;
    }
}
