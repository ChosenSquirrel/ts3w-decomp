// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_006E3770();
extern "C" void __thiscall sub_00693330(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);
extern "C" void __thiscall sub_004E1670(void*);
extern "C" void __thiscall sub_006105E0(void*);
extern "C" void __thiscall sub_00723050(void*);

extern "C" void __thiscall sub_006E3A60(char* self) {
    *(unsigned*)self = 0xFF7D7Cu;
    *(unsigned*)(self + 0xC) = 0xFF7D6Cu;
    sub_006E3770();
    sub_00693330((void*)((unsigned)(self + 0x24C)));
    if ((*(const unsigned*)(self + 0x238)) != 0) {
        sub_004E3F70(*(const unsigned*)(self + 0x238));
    }
    if ((*(const unsigned*)(self + 0x228)) != 0) {
        sub_004E3F70(*(const unsigned*)(self + 0x228));
    }
    sub_004E1670((void*)((unsigned)(self + 0x1F0)));
    sub_006105E0((void*)((unsigned)(self + 0x1C0)));
    sub_004E1670((void*)((unsigned)(self + 0x190)));
    sub_00723050((void*)((unsigned)(self + 0x160)));
    sub_00723050((void*)((unsigned)(self + 0x148)));
    *(unsigned*)(self + 0xC) = 0xFB2CBCu;
}
