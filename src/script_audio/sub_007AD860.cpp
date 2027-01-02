// compiler: msvc8
extern "C" void sub_006A2E80();
extern "C" void sub_00B62580();
extern "C" char dat_00FFB528[];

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

extern "C" void __fastcall sub_007AD860(Vec* self, int, unsigned n) {
    typedef void (__thiscall *InsertN)(Vec*, Elem*, unsigned, const Elem*);
    typedef void (__thiscall *Erase)(Vec*, Elem*, Elem*);
    if (n > (unsigned)(self->end - self->begin)) {
        Elem val;
        val.a = 0;
        val.b = 0;
        val.c = 0;
        val.d = dat_00FFB528;
        reinterpret_cast<InsertN>(&sub_006A2E80)(self, self->end, n - (unsigned)(self->end - self->begin), &val);
    } else {
        reinterpret_cast<Erase>(&sub_00B62580)(self, self->begin + n, self->end);
    }
}
