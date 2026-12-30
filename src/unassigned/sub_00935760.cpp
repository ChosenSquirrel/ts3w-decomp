extern "C" int __thiscall sub_00935760(char* p, int a) {
    int* q = (int*)(p + 0x30);
    int b = *q;
    *q = a;
    return b;
}
