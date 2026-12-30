extern "C" int __thiscall sub_005044C0(char* p) {
    int* q = (int*)(p + 0x4);
    __asm__("" : "+c"(q));
    return __atomic_add_fetch(q, 1, __ATOMIC_SEQ_CST);
}
