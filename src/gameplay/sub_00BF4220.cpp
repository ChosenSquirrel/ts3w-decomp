// compiler: msvc8
extern "C" void sub_00BF3CA0();
extern "C" char dat_010725A0[];

extern "C" void** __fastcall sub_00BF4220(
    void** self, int,
    unsigned a0, unsigned a1, unsigned a2, unsigned a3,
    unsigned a4, unsigned a5, unsigned a6, unsigned a7,
    unsigned a8, unsigned a9, unsigned a10, unsigned a11, unsigned a12)
{
    typedef void (__thiscall *Base)(
        void**, unsigned, unsigned, unsigned, unsigned,
        unsigned, unsigned, unsigned, unsigned,
        unsigned, unsigned, unsigned, unsigned, unsigned);
    reinterpret_cast<Base>(&sub_00BF3CA0)(self, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
    *self = dat_010725A0;
    return self;
}
