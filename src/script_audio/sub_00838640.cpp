// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00837D20(void*);

extern "C" unsigned char __thiscall sub_00838640(char* self) {
    unsigned res = 0;
    if ((*(const unsigned char*)self) != 0) {
        res = *(const unsigned*)(self + 0x18);
        *(volatile unsigned*)(self + 0x1C) = res;
        sub_00837D20((void*)(*(const unsigned*)(self + 4)));
        *(volatile unsigned char*)self = 0;
    }
    return (unsigned char)1;
}
