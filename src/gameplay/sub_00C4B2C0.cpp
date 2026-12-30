// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_0079A300(void*, unsigned, unsigned);

extern "C" void __thiscall sub_00C4B2C0(char* self, unsigned a1, unsigned a2) {
    if ((*(const unsigned*)(self + 0x29C)) == 0) return;
    sub_0079A300((void*)(*(const unsigned*)(self + 0x29C)), a1, a2);
}
