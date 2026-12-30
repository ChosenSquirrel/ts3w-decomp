extern "C" int __thiscall sub_008ABE50(char* p) {
    int* q = (int*)(p + 0xC);
    __asm__("" : "+c"(q));
    return __atomic_add_fetch(q, 1, __ATOMIC_SEQ_CST);
}
