// compiler: clang-cl /O1
extern "C" unsigned __thiscall sub_006A90D0(char* self) {
    *(unsigned*)self = 0;
    *(unsigned*)(self + 8) = 0;
    *(unsigned*)(self + 4) = 0;
    return (unsigned)self;
}
