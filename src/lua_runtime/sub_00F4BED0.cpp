extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00F4BED0(unsigned a1, unsigned a2) {
    *(unsigned*)((char*)a2 + 8) = a1;
    *(unsigned*)a2 = a2 + 0xC;
    *(unsigned*)((char*)a2 + 4) = 0;
    return a2;
}
