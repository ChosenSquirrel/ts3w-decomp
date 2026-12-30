extern "C" int __thiscall sub_004553D0(char* p) {
    int* q = (int*)(p + 0x1C);
    __asm__("" : "+c"(q));
    return __atomic_add_fetch(q, 1, __ATOMIC_SEQ_CST);
}
