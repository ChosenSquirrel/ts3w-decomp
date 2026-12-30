// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-branch-fold
extern "C" void __thiscall sub_009F6340(void*);

extern "C" void __thiscall sub_009F63A0(char* self) {
    if ((*(const unsigned char*)(self + 8)) == 0) return;
    sub_009F6340(self);
}
