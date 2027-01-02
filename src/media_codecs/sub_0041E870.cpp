// compiler: msvc8
extern "C" void __cdecl sub_0041E870(unsigned* p) {
    typedef void (__cdecl *Method)(unsigned*, int);
    (*(Method**)(p + 1))[9](p, 1);
    p[4] = p[3] ? 200 : 100;
}
