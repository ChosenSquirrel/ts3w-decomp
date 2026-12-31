// compiler: clang-cl /clang:-mllvm /clang:-fixup-byte-word-insts=false
extern "C" unsigned __thiscall sub_0071C310(char* self, unsigned a1) {
    *(unsigned*)self = *(const unsigned*)a1;
    *(unsigned*)(self + 4) = *(const unsigned*)((char*)a1 + 4);
    *(unsigned*)(self + 8) = *(const unsigned*)((char*)a1 + 8);
    *(unsigned*)(self + 0xC) = *(const unsigned*)((char*)a1 + 0xC);
    *(unsigned*)(self + 0x10) = *(const unsigned*)((char*)a1 + 0x10);
    *(unsigned*)(self + 0x14) = *(const unsigned*)((char*)a1 + 0x14);
    *(unsigned*)(self + 0x18) = *(const unsigned*)((char*)a1 + 0x18);
    *(float*)(self + 0x1C) = *(const float*)((char*)a1 + 0x1C);
    *(unsigned*)(self + 0x20) = *(const unsigned*)((char*)a1 + 0x20);
    *(unsigned*)(self + 0x24) = *(const unsigned*)((char*)a1 + 0x24);
    *(float*)(self + 0x28) = *(const float*)((char*)a1 + 0x28);
    *(float*)(self + 0x2C) = *(const float*)((char*)a1 + 0x2C);
    *(float*)(self + 0x30) = *(const float*)((char*)a1 + 0x30);
    *(float*)(self + 0x34) = *(const float*)((char*)a1 + 0x34);
    *(float*)(self + 0x38) = *(const float*)((char*)a1 + 0x38);
    *(float*)(self + 0x3C) = *(const float*)((char*)a1 + 0x3C);
    *(float*)(self + 0x40) = *(const float*)((char*)a1 + 0x40);
    *(float*)(self + 0x44) = *(const float*)((char*)a1 + 0x44);
    *(float*)(self + 0x48) = *(const float*)((char*)a1 + 0x48);
    *(unsigned short*)(self + 0x4C) = (unsigned short)(*(const unsigned short*)((char*)a1 + 0x4C));
    *(unsigned char*)(self + 0x4E) = (unsigned char)(*(const unsigned char*)((char*)a1 + 0x4E));
    *(unsigned char*)(self + 0x4F) = (unsigned char)(*(const unsigned char*)((char*)a1 + 0x4F));
    return (unsigned)self;
}
