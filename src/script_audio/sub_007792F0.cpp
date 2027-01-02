// compiler: msvc8
extern "C" void* __cdecl sub_004D8C80();
extern "C" char dat_01161D5C[];

extern "C" void __cdecl sub_007792F0() {
    typedef void (__thiscall *Fn)(void*, void*, unsigned);
    void* mgr = sub_004D8C80();
    (*(Fn**)mgr)[1](mgr, dat_01161D5C, 0);
}
