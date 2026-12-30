extern "C" unsigned __cdecl sub_00F4A3D0(unsigned a1) {
    unsigned val = *(const unsigned*)((char*)a1 + 8);
    *(unsigned*)((char*)val + 8) = 0;
    *(unsigned*)((char*)a1 + 8) += 0x10u;
    return a1;
}
