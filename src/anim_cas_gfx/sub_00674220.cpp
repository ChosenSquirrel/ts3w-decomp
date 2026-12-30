extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" void __stdcall sub_00674220(unsigned a1) {
    if (a1 == 0) return;
    unsigned val = 0;
    if ((*(const unsigned*)a1) != 0) {
        sub_004E3F70(*(const unsigned*)a1);
    }
    sub_004E3F70(a1);
}
