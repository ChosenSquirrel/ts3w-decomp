// compiler: clang-cl /clang:-mllvm /clang:-fixup-byte-word-insts=false
extern "C" __attribute__((regparm(3)))
void __cdecl sub_00EA5BD0(char* arg_a, unsigned arg_d, char* arg_c) {
    *(unsigned*)arg_a = *(const unsigned*)(arg_c + 0x24);
    *(unsigned*)(arg_a + 4) = *(const unsigned*)(arg_c + 8);
    *(unsigned*)(arg_a + 8) = *(const unsigned*)(arg_c + 0xC);
    *(unsigned*)(arg_a + 0xC) = *(const unsigned*)(arg_c + 0x58);
    *(unsigned*)(arg_a + 0x10) = *(const unsigned*)(arg_c + 0x54);
    *(unsigned*)(arg_a + 0x18) = 0;
    *(unsigned*)(arg_a + 0x14) = *(const unsigned*)(arg_c + 0x2C);
    *(unsigned*)(arg_a + 0x1C) = *(const unsigned*)(arg_c + 0x10);
    *(unsigned*)(arg_a + 0x20) = *(const unsigned*)(arg_c + 0x14);
    *(unsigned*)(arg_a + 0x24) = *(const unsigned*)(arg_c + 0x4C);
    *(unsigned*)(arg_a + 0x2C) = *(const unsigned*)(arg_c + 0x20);
    *(unsigned*)(arg_a + 0x30) = *(const unsigned*)(arg_c + 0x28);
    *(unsigned*)(arg_a + 0x34) = *(const unsigned*)(arg_c + 0x18);
    *(unsigned*)(arg_a + 0x28) = (unsigned)(arg_c + 0x1C);
    *(unsigned char*)(arg_a + 0x38) = (unsigned char)(*(const unsigned char*)(arg_c + 0x50));
    *(unsigned*)(arg_a + 0x3C) = *(const unsigned*)(arg_c + 0x5C);
    *(unsigned*)(arg_a + 0x40) = *(const unsigned*)(arg_c + 0x60);
    *(unsigned*)(arg_a + 0x44) = *(const unsigned*)(arg_c + 0x64);
    *(unsigned*)(arg_a + 0x48) = *(const unsigned*)(arg_c + 0x68);
    *(unsigned*)(arg_a + 0x4C) = *(const unsigned*)(arg_c + 0x6C);
    *(unsigned*)(arg_a + 0x50) = *(const unsigned*)(arg_c + 4);
    *(unsigned*)(arg_a + 0x54) = 0;
    *(unsigned*)(arg_a + 0x58) = 0;
    if ((*(const unsigned*)(arg_c + 0x38)) != 0) {
        *(unsigned*)(arg_a + 0x5C) = *(const unsigned*)(arg_c + 0x40);
        *(unsigned*)(arg_a + 0x60) = *(const unsigned*)(arg_c + 0x44);
        *(unsigned*)(arg_a + 0x64) = *(const unsigned*)(arg_c + 0x48);
        *(unsigned*)(arg_a + 0x6C) = *(const unsigned*)(arg_c + 0x3C);
        *(unsigned*)(arg_a + 0x68) = *(const unsigned*)(arg_c + 0x38);
    }
}
