// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00C0E610();
extern "C" void __cdecl sub_004E3F70(unsigned);
extern "C" void __thiscall sub_00628E60(void*);
extern "C" void __thiscall sub_0061A3D0(void*);
extern "C" void __thiscall sub_00619FD0(void*);
extern "C" void __thiscall sub_006B26A0(void*);
extern "C" void __thiscall sub_00616F30(void*);
extern "C" void __thiscall sub_006FD930(void*);

extern "C" void __thiscall sub_00C0ECD0(char* self) {
    *(unsigned*)self = 0x1073A38u;
    sub_00C0E610();
    unsigned ptr = *(const volatile unsigned*)(self + 0x2F80);
    if (ptr != 0) {
        sub_004E3F70(ptr);
    }
    unsigned val = *(const volatile unsigned*)(self + 0x2F3C);
    if (val != 0) {
        sub_004E3F70(val);
    }
    sub_00628E60((void*)((unsigned)(self + 0x2F2C)));
    unsigned res = *(const volatile unsigned*)(self + 0x2F1C);
    if (res != 0) {
        sub_004E3F70(res);
    }
    sub_0061A3D0((void*)((unsigned)(self + 0x2EFC)));
    sub_00619FD0((void*)((unsigned)(self + 0x2ED8)));
    sub_006B26A0((void*)((unsigned)(self + 0x380)));
    sub_00616F30((void*)((unsigned)(self + 0x2EC)));
    sub_0061A3D0((void*)((unsigned)(self + 0x2CC)));
    sub_00619FD0((void*)((unsigned)(self + 0x2A0)));
    sub_006FD930(self);
}
