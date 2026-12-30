// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_005BC1F0(void*);

extern "C" void __thiscall sub_005EC000(char* self) {
    if ((*(const unsigned*)(self + 0x134)) == 0) return;
    sub_005BC1F0((void*)(*(const unsigned*)(self + 0x134)));
}
