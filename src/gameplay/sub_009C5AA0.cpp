extern "C" void __cdecl sub_004DDBD0(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
void __cdecl sub_009C5AA0(unsigned a1, unsigned a2) {
    if (a1 != 0) {
        sub_004DDBD0(a1, a2, 1);
    }
}
