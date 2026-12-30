extern "C" __attribute__((target("tune=slm")))
void __cdecl sub_0076BF10(unsigned a1, unsigned a2) {
    *(unsigned*)a1 = *(const unsigned*)((char*)a2 + 8);
    *(unsigned*)((char*)a1 + 4) = *(const unsigned*)((char*)a2 + 0xC);
    unsigned val = *(const unsigned*)((char*)a2 + 4);
    *(unsigned*)((char*)a1 + 8) = *(const unsigned*)a2;
    *(unsigned*)((char*)a1 + 0xC) = val;
}
