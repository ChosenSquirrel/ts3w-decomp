// compiler: clang-cl /GS-
extern "C" unsigned __cdecl sub_00E75260();
extern "C" unsigned __cdecl sub_00EA40B0(unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EA4140(unsigned a1) {
    unsigned res = sub_00E75260();
    unsigned v_a1 = *(const volatile unsigned*)&a1;
    if (v_a1 == 0) return 0;
    return sub_00EA40B0(res, v_a1);
}
