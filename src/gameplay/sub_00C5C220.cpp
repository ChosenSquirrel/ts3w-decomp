extern "C" unsigned char __cdecl sub_00C5BD30(unsigned);
extern "C" unsigned char __cdecl sub_00C5C170(unsigned);
extern "C" unsigned __thiscall sub_00C8E800(void*, unsigned, unsigned);
extern "C" unsigned __thiscall sub_00C94540(void*);

extern "C" unsigned __cdecl sub_00C5C220(unsigned a1) {
    unsigned char res = sub_00C5BD30(a1);
    if (((unsigned char)res) == 0) return 0;
    unsigned char val = sub_00C5C170(a1);
    if (((unsigned char)val) == 0) return 0;
    unsigned ptr = sub_00C8E800((void*)(*(const unsigned*)0x011ED034u), a1, 1);
    if (ptr == 0) return 0;
    return sub_00C94540((void*)ptr);
}
