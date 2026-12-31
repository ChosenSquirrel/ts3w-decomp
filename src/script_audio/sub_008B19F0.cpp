// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00ED7170(void*);
extern "C" void __thiscall sub_00ED5A20(void*, unsigned, unsigned);
extern "C" void __thiscall sub_00ED7190(void*);

extern "C" void __thiscall sub_008B19F0(char* self) {
    if ((*(const unsigned*)(self + 0x1370)) == 0) return;
    unsigned ptr = *(const volatile unsigned*)0x011FFC28u;
    if (ptr != 0) {
        sub_00ED7170((void*)ptr);
    }
    sub_00ED5A20((void*)(*(const unsigned*)(self + 0x1370)), 1, 0);
    *(unsigned*)(self + 0x1370) = 0;
    unsigned val = *(const volatile unsigned*)0x011FFC28u;
    if (val == 0) return;
    sub_00ED7190((void*)val);
}
