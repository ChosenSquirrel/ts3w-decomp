// compiler: msvc8
extern "C" void sub_00622510();
extern "C" void sub_006229D0();
extern "C" char dat_00FEAEE0[];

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

extern "C" void __fastcall sub_00622A30(Vec* self, int, unsigned n) {
    typedef void (__thiscall *InsertN)(Vec*, Elem*, unsigned, const Elem*);
    typedef void (__thiscall *Erase)(Vec*, Elem*, Elem*);
    if (n > (unsigned)(self->end - self->begin)) {
        Elem val;
        val.a = 0;
        val.b = 0;
        val.c = 0;
        val.d = dat_00FEAEE0;
        reinterpret_cast<InsertN>(&sub_00622510)(self, self->end, n - (unsigned)(self->end - self->begin), &val);
    } else {
        reinterpret_cast<Erase>(&sub_006229D0)(self, self->begin + n, self->end);
    }
}
