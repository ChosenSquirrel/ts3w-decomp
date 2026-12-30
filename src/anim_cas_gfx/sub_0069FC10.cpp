// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_0069EA70(void*);

extern "C" void __thiscall sub_0069FC10(char* self) {
    if ((*(const unsigned*)(self + 0xF0)) != 4) return;
    sub_0069EA70(self);
}
