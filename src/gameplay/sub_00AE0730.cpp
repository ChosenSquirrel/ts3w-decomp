// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_00ADB9E0(void*);

extern "C" void __thiscall sub_00AE0730(char* self) {
    if ((*(const unsigned*)(self + 0x23C)) == 0) return;
    sub_00ADB9E0((void*)(*(const unsigned*)(self + 0x23C)));
}
