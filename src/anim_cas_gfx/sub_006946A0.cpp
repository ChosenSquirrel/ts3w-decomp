// compiler: clang-cl /O1 /clang:-mllvm /clang:-misched=ilpmax /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __stdcall sub_0060E2C0(unsigned, unsigned);
extern "C" void __thiscall sub_0060E840(void*);
extern "C" void __thiscall sub_006940A0(void*);

extern "C" unsigned __thiscall sub_006946A0(char* self) {
    unsigned res = sub_0060E2C0(0x694690u, (unsigned)self);
    sub_0060E840((void*)res);
    sub_006940A0((void*)0x1158948u);
    *(unsigned char*)0x01158988u = 1;
    return (unsigned)self;
}
