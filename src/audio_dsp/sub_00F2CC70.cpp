extern "C" void __cdecl sub_00F2CB70(unsigned);

extern "C" void __cdecl sub_00F2CC70(unsigned a1) {
    if ((*(const unsigned*)a1) != 0) {
        unsigned val = *(const unsigned*)a1;
        sub_00F2CB70(*(const unsigned*)a1);
        *(unsigned*)a1 = 0;
    }
}
