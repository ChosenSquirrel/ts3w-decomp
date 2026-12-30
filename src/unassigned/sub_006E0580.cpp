// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-copyprop
extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_006E0580(char* self) {
    *(unsigned*)self = 0xFF7728u;
    *(unsigned*)(self + 4) = 0;
    *(unsigned*)(self + 8) = 0;
    return (unsigned)self;
}
