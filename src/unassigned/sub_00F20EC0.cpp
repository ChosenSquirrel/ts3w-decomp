// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-copyprop
extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00F20EC0(char* self) {
    *(unsigned*)self = 0x112CC38u;
    *(unsigned*)(self + 4) = 0;
    *(unsigned*)(self + 8) = 0;
    *(unsigned*)(self + 0x14) = 0;
    *(unsigned*)(self + 0x18) = 0;
    return (unsigned)self;
}
