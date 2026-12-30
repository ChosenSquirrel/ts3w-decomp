// compiler: clang-cl /O1
extern "C" unsigned __thiscall sub_006C8320(char* self) {
    *(unsigned*)self = 0;
    *(unsigned*)(self + 4) = 0;
    *(unsigned*)(self + 8) = 0;
    *(unsigned*)(self + 0xC) = 0xFF59DCu;
    *(unsigned*)(self + 0x10) = 0xFFFFFFFFu;
    *(unsigned*)(self + 0x14) = 0xFFFFFFFu;
    *(unsigned*)(self + 0x18) = 0;
    return (unsigned)self;
}
