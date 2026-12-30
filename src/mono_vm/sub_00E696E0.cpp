extern "C" unsigned __cdecl sub_00E4ABE0(unsigned);

extern "C" unsigned __cdecl sub_00E696E0(unsigned a1) {
    unsigned res = sub_00E4ABE0(a1);
    *(unsigned*)a1 = 0;
    return res;
}
