// compiler: msvc8
extern "C" void __cdecl sub_0041E710(char* p) {
    typedef void (__cdecl *Method)(char*);
    *(unsigned*)(*(char**)(p + 324) + 12) = 0;
    (*(Method**)(p + 340))[2](p);
    (*(Method**)(p + 340))[3](p);
}
