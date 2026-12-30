extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_005C9480(void) {
    unsigned val = *(const unsigned*)0x01155ABCu;
    unsigned res = (unsigned)((int)(val - (*(const unsigned*)0x01155AB8u)) >> 2);
    return res + 1;
}
