extern "C" __attribute__((target("tune=slm")))
unsigned __stdcall sub_00610390(unsigned a1) {
    unsigned val = *(const volatile unsigned*)((char*)a1 + 8);
    unsigned res = *(const volatile unsigned*)((char*)a1 + 4);
    *(volatile unsigned*)val = res;
    *(volatile unsigned*)((char*)res + 4) = val;
    return val;
}
