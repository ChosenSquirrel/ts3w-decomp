// compiler: clang-cl /O1 /clang:-mllvm /clang:-misched=ilpmin /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __thiscall sub_00456F30(char* self, unsigned a1) {
    *(unsigned*)self = 0;
    *(unsigned*)(self + 4) = 0;
    *(unsigned*)(self + 8) = *(const unsigned*)a1;
    *(unsigned*)(self + 0xC) = *(const unsigned*)((char*)a1 + 4);
    *(unsigned*)(self + 0x10) = *(const unsigned*)((char*)a1 + 8);
    *(unsigned*)self = (unsigned)self;
    *(unsigned*)(self + 4) = (unsigned)self;
    return (unsigned)self;
}
