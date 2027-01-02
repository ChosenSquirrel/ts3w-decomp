// compiler: msvc8
extern "C" void __cdecl sub_00A11D30(void*);
extern "C" void __cdecl sub_00A009E0(void*);
extern "C" void __cdecl sub_00A001A0(void*, unsigned*);
extern "C" int __cdecl sub_00A13660(void*);
extern "C" int __cdecl sub_00A19D10(void*);
extern "C" int __cdecl sub_00A00A10(void*);
extern "C" int __cdecl sub_00A19E60(void*);
extern "C" int __cdecl sub_00A05F00(void*, unsigned*, void*, void*);
extern "C" int __cdecl sub_00A18400(void*);
extern "C" int __cdecl sub_00A18140(void*);
extern "C" int __cdecl sub_00A0DB90(void*);
extern "C" int __cdecl sub_00A1A270(void*, void*, void*);
extern "C" int __cdecl sub_00A18870(void*);
extern "C" int __cdecl sub_00A17830(void*);
extern "C" int __cdecl sub_00A18270(void*);
extern "C" int __cdecl sub_00A0F5F0(void*);
extern "C" int __cdecl sub_00A18430(void*);
extern "C" int __cdecl sub_00A18550(void*);
extern "C" int __cdecl sub_00A15900(void*);
extern "C" int __cdecl sub_00A158E0(void*);
extern "C" int __cdecl sub_00A15DB0(void*);
extern "C" int __cdecl sub_00A0D920(void*);
extern "C" char dat_010566B8[];
extern "C" char dat_010568E8[];
extern "C" char dat_00F97F7A[];
extern "C" char dat_010568C8[];
extern "C" char dat_0105642C[];

extern "C" int __fastcall sub_00A0B860(char* self, int, unsigned a0, void* a1) {
    typedef void (__thiscall *V1)(void*, void*);
    typedef void (__thiscall *V5)(void*, void*, void*, void*);
    if (!*(void**)(self + 0x17670))
        *(void**)(self + 0x17670) = dat_010566B8;
    *(unsigned*)(self + 0x28) = 0;
    unsigned local = a0;
    sub_00A11D30(self);
    sub_00A009E0(self);
    sub_00A001A0(self, &local);
    if (sub_00A13660(self))
        return *(int*)(self + 0x16164);
    if (self[8] & 8) {
        if (sub_00A19D10(self) ||
            sub_00A00A10(self) ||
            sub_00A19E60(self) ||
            sub_00A05F00(self, &local, dat_010568E8, dat_00F97F7A) ||
            sub_00A18400(self) ||
            sub_00A18140(self))
            return *(int*)(self + 0x16164);
    }
    if (sub_00A0DB90(self))
        return *(int*)(self + 0x16164);
    if (sub_00A1A270(self, *(void**)(self + 0x17670), dat_010568C8) ||
        sub_00A19D10(self) ||
        sub_00A00A10(self) ||
        sub_00A19E60(self) ||
        sub_00A05F00(self, &local, dat_010568E8, dat_00F97F7A) ||
        sub_00A18400(self) ||
        sub_00A18140(self) ||
        sub_00A18870(self))
        return sub_00A0D920(self);
    if (!a1)
        return sub_00A0D920(self);
    (*(V1**)a1)[1](a1, self);
    if (sub_00A17830(self) ||
        sub_00A18270(self) ||
        sub_00A0F5F0(self) ||
        sub_00A18430(self))
        return sub_00A0D920(self);
    (*(V5**)a1)[5](a1, self, dat_0105642C, dat_00F97F7A);
    int st = *(int*)(self + 0x16164);
    if (st) {
        if (st == 3 && *(int*)(self + 0x30A4) == 2)
            return sub_00A18550(self);
    } else {
        if (!sub_00A15900(self) && !sub_00A158E0(self))
            sub_00A15DB0(self);
    }
    return sub_00A0D920(self);
}
