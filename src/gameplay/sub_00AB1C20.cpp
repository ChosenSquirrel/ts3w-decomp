// compiler: clang-cl /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_00AEDAE0(void*, unsigned);

extern "C" void __thiscall sub_00AB1C20(char* self, unsigned a1) {
    if ((*(const unsigned*)(self + 0x294)) == 0) return;
    sub_00AEDAE0((void*)(*(const unsigned*)(self + 0x294)), a1);
}
