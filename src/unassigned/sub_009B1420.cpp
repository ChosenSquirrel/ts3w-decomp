// compiler: clang-cl /O1
extern "C" unsigned __thiscall sub_009B1420(char* self) {
    *(unsigned*)self = 0;
    *(unsigned*)(self + 4) = 0;
    *(unsigned*)(self + 8) = 0;
    *(unsigned*)(self + 0xC) = 0x104C804u;
    return (unsigned)self;
}
