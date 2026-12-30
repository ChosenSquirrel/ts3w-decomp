extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00F48480(unsigned a1, unsigned a2) {
    *(unsigned*)((char*)a1 + 0xC) = a2;
    *(unsigned*)((char*)a1 + 4) = 0x20u;
    *(unsigned*)((char*)a1 + 8) = 0;
    *(unsigned*)a1 = 0;
    return a1;
}
