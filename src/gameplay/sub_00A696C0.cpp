extern "C" void __thiscall sub_006E84C0(void*, unsigned);
extern "C" void __thiscall sub_006F95A0(void*, unsigned);

extern "C" void __stdcall sub_00A696C0(unsigned a1, unsigned a2) {
    if ((*(const unsigned*)a1) != 0) {
        unsigned val = *(const unsigned*)a1;
        sub_006E84C0((void*)a2, *(const unsigned*)a1);
        unsigned res = *(const unsigned*)a1;
        sub_006F95A0((void*)(*(const unsigned*)a1), 0);
    }
}
