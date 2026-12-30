// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00706200(void*, unsigned);

extern "C" void __thiscall sub_006FB490(char* self) {
    if ((*(const unsigned*)(self + 0x1EC)) == 0) return;
    sub_00706200((void*)(*(const unsigned*)(self + 0x1EC)), (unsigned)self);
    *(unsigned*)(self + 0x1EC) = 0;
}
