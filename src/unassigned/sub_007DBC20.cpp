extern "C" int __thiscall sub_007DBC20(char* p) {
    int* q = (int*)(p + 0x8);
    __asm__("" : "+c"(q));
    return __atomic_add_fetch(q, 1, __ATOMIC_SEQ_CST);
}
