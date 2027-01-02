// compiler: msvc8
extern "C" void* __cdecl sub_004D8C80();
extern "C" char dat_01165A18[];

extern "C" void __cdecl sub_007F22C0() {
    typedef void (__thiscall *Fn)(void*, void*, unsigned);
    void* mgr = sub_004D8C80();
    (*(Fn**)mgr)[1](mgr, dat_01165A18, 0);
}
