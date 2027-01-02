// compiler: msvc8
extern "C" void* __cdecl sub_004D8C80();
extern "C" char dat_0114E6A8[];

extern "C" void __cdecl sub_00517B00() {
    typedef void (__thiscall *Fn)(void*, void*, unsigned);
    void* mgr = sub_004D8C80();
    (*(Fn**)mgr)[1](mgr, dat_0114E6A8, 0);
}
