using Fn = unsigned (__thiscall *)(void*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __stdcall sub_00446220(void* volatile input, volatile unsigned a, unsigned) {
    void* p = input;
    Fn* table = *(Fn* volatile *)p;
    unsigned x = a;
    return table[10](p, x, 0);
}
