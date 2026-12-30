// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-copyprop
extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00406260(char* self) {
    *(unsigned*)self = 0xF98A5Cu;
    *(unsigned*)(self + 4) = 0;
    *(unsigned*)(self + 8) = 0;
    return (unsigned)self;
}
