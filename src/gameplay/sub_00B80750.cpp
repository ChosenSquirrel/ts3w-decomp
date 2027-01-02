// compiler: msvc8
extern "C" void sub_00B7E7B0();
extern "C" void sub_00B7E750();
extern "C" char dat_0106F3D0[];

struct Elem {
    void* a;
    void* b;
    void* c;
    void* d;
};

struct Vec {
    Elem* begin;
    Elem* end;
};

extern "C" void __fastcall sub_00B80750(Vec* self, int, unsigned n) {
    typedef void (__thiscall *InsertN)(Vec*, Elem*, unsigned, const Elem*);
    typedef void (__thiscall *Erase)(Vec*, Elem*, Elem*);
    if (n > (unsigned)(self->end - self->begin)) {
        Elem val;
        val.a = 0;
        val.b = 0;
        val.c = 0;
        val.d = dat_0106F3D0;
        reinterpret_cast<InsertN>(&sub_00B7E7B0)(self, self->end, n - (unsigned)(self->end - self->begin), &val);
    } else {
        reinterpret_cast<Erase>(&sub_00B7E750)(self, self->begin + n, self->end);
    }
}
