// compiler: clang-cl /O1
extern "C" unsigned __thiscall sub_004B8580(char* self, unsigned a1) {
    *(unsigned*)self = a1;
    *(unsigned*)(self + 4) = 0;
    *(unsigned*)(self + 8) = 0;
    *(unsigned*)(self + 0xC) = 0;
    *(unsigned*)(self + 0x10) = 0;
    *(unsigned*)(self + 0x14) = 0;
    return (unsigned)self;
}
