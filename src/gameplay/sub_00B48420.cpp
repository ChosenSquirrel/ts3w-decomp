// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __thiscall sub_00B48420(char* self, unsigned a1, unsigned a2, unsigned a3) {
    *(unsigned*)self = *(const unsigned*)a1;
    *(unsigned*)(self + 4) = *(const unsigned*)((char*)a1 + 4);
    *(unsigned*)(self + 8) = *(const unsigned*)((char*)a1 + 8);
    *(unsigned*)(self + 0xC) = *(const unsigned*)((char*)a1 + 0xC);
    *(unsigned*)(self + 0x10) = *(const unsigned*)a2;
    *(unsigned*)(self + 0x14) = *(const unsigned*)((char*)a2 + 4);
    *(unsigned*)(self + 0x18) = *(const unsigned*)((char*)a2 + 8);
    *(unsigned*)(self + 0x1C) = *(const unsigned*)((char*)a2 + 0xC);
    *(unsigned*)(self + 0x20) = *(const unsigned*)a3;
    *(unsigned*)(self + 0x24) = *(const unsigned*)((char*)a3 + 4);
    *(unsigned*)(self + 0x28) = *(const unsigned*)((char*)a3 + 8);
    *(unsigned*)(self + 0x2C) = *(const unsigned*)((char*)a3 + 0xC);
    return *(const unsigned*)((char*)a3 + 0xC);
}
