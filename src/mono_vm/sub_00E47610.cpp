extern "C" unsigned __cdecl sub_00D70A30(unsigned, unsigned);

extern "C" unsigned __cdecl sub_00E47610(void) {
    unsigned res = sub_00D70A30(0xCu, 1);
    *(unsigned*)((char*)res + 8) = 0;
    return res;
}
