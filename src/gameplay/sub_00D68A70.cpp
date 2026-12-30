// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" void __thiscall sub_00D68320(void*);
extern "C" unsigned char __thiscall sub_00D67930(void*);
extern "C" void __thiscall sub_00D68540(void*);
extern "C" void __thiscall sub_00D68790(void*);

extern "C" void __thiscall sub_00D68A70(char* self) {
    sub_00D68320(self);
    unsigned char res = sub_00D67930(self);
    if (((unsigned char)res) == 0) return;
    sub_00D68540(self);
    sub_00D68790(self);
}
