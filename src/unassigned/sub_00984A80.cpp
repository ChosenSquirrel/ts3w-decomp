// compiler: clang-cl /O1 /clang:-mllvm /clang:-misched=ilpmin /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00500A30(void*);

extern "C" unsigned __thiscall sub_00984A80(char* self) {
    *(unsigned*)(self + 4) = 0;
    sub_00500A30((void*)((unsigned)(self + 8)));
    *(unsigned*)(self + 0x24) = 0x1046A18u;
    *(unsigned*)(self + 0x18) = 0x11C7E54u;
    *(unsigned*)(self + 0x1C) = 0x11C7E54u;
    *(unsigned*)(self + 0x20) = 0x11C7E56u;
    return (unsigned)self;
}
