// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" void __thiscall sub_009919D0(void*);
extern "C" unsigned char __thiscall sub_00992E80(void*);
extern "C" void __thiscall sub_00992F30(void*);

extern "C" void __thiscall sub_009946C0(char* self) {
    sub_009919D0(self);
    unsigned char res = sub_00992E80(self);
    if (((unsigned char)res) == 0) return;
    sub_009919D0(self);
    sub_00992F30(self);
}
