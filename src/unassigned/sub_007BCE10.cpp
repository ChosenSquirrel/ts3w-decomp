extern "C" unsigned __thiscall sub_007A95F0(void*);

extern "C" unsigned __thiscall sub_007BCE10(char* self, unsigned a1) {
    unsigned res = sub_007A95F0((void*)a1);
    *(unsigned*)(self + 0x48) = res;
    return res;
}
