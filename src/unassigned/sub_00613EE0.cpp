// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-copyprop
extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00613EE0(char* self) {
    *(unsigned*)self = 0xFE8144u;
    *(unsigned*)(self + 4) = 0;
    *(unsigned*)(self + 8) = 0;
    return (unsigned)self;
}
