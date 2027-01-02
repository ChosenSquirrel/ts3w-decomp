// compiler: msvc8
extern "C" void* __cdecl sub_004D8C80();
extern "C" char dat_0114EAAC[];

extern "C" void __cdecl sub_00532BE0() {
    typedef void (__thiscall *Fn)(void*, void*, unsigned);
    void* mgr = sub_004D8C80();
    (*(Fn**)mgr)[1](mgr, dat_0114EAAC, 0);
}
