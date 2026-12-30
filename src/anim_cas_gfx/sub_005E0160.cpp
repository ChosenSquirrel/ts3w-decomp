// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_005C94A0(void*, unsigned, unsigned, unsigned);

extern "C" void __thiscall sub_005E0160(char* self, unsigned a1, unsigned a2, unsigned a3) {
    if ((*(const unsigned*)(self + 0x20)) == 0) return;
    sub_005C94A0((void*)(*(const unsigned*)(self + 0x20)), a1, a2, a3);
}
