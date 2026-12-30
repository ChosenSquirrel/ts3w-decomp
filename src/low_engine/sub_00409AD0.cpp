using Fn = unsigned (__thiscall *)(void*, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00409AD0(void* volatile input, volatile unsigned a) {
    void* p = input;
    Fn* table = *(Fn* volatile *)p;
    unsigned x = a;
    return table[36](p, x);
}
