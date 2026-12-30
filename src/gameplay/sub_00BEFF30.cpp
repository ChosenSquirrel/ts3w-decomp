extern "C" void __thiscall sub_00BEFBC0(int*);

extern "C" void __thiscall sub_00BEFF30(int* p) {
    if (__builtin_expect(p[24] > 0, 1)) {
        p[24] = 1;
        sub_00BEFBC0(p);
    }
}
