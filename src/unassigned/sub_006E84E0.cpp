extern "C" int __thiscall sub_006E4290(char*, int a0, int a1);

extern "C" int __thiscall sub_006E84E0(char* p, int a0, int a1) {
    return sub_006E4290(*(char**)(p + 0x8), a0, a1);
}
