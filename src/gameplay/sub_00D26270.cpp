extern "C" unsigned __thiscall sub_0068EC50(void*);
extern "C" void __cdecl sub_00D25E00(unsigned, unsigned);

extern "C" void __stdcall sub_00D26270(unsigned a1) {
    unsigned res = sub_0068EC50((void*)a1);
    if (res != 0) {
        sub_00D25E00(a1, res);
    }
}
