extern "C" void __thiscall sub_00AB24D0(char*);

extern "C" __attribute__((minsize)) int __thiscall sub_00AB2650(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    if (*q == 0)
        sub_00AB24D0(p);
    return *(int*)(q + 24);
}
