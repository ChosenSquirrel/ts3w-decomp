using Fn = unsigned (__thiscall *)(void*, unsigned, unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00401EF0(volatile unsigned a) {
    void* p = *(void* volatile *)0x11AF58C;
    Fn* table = *(Fn* volatile *)p;
    unsigned x = a;
    return table[1](p, x, 0xF97FEC, 0, 4, 0);
}
