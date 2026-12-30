// compiler: clang-cl /O1
extern "C" unsigned __thiscall sub_006E0540(char* self) {
    *(unsigned*)self = 0;
    *(unsigned*)(self + 4) = 0;
    *(unsigned*)(self + 8) = 0;
    *(unsigned*)(self + 0xC) = 0xFF7680u;
    return (unsigned)self;
}
