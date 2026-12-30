extern "C" int __cdecl sub_00502B10(int a) {
    int* p = (int*)0x011CC964;
    int b = *p;
    *p = a;
    return b;
}
