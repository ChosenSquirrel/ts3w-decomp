using Fn = unsigned (__thiscall *)(void*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00401F10(volatile unsigned a) {
    void* p = *(void* volatile *)0x11AF58C;
    Fn* table = *(Fn* volatile *)p;
    unsigned x = a;
    return table[3](p, x, 0);
}
