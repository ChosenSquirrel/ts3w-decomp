extern "C" __attribute__((target("tune=pentium4"))) void __thiscall sub_00594130(unsigned* p) {
    unsigned value = p[4] + p[0] + 1;
    ((unsigned*)p[3])[2] = value;
}
