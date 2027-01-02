// compiler: msvc8
extern "C" bool __cdecl sub_007D7A50(void*, void*, void*, unsigned, unsigned);
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" char dat_00FFE150[];

struct Item {
    unsigned f[4];
};

struct Vec {
    Item* begin;
    Item* end;
    Item* cap;
    void* alloc;
};

struct IObj {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0;
    virtual void v3() = 0; virtual void v4() = 0;
    virtual void lock(bool) = 0;
    virtual void v6() = 0; virtual void v7() = 0; virtual void v8() = 0;
    virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0;
    virtual void getItems(Vec*, unsigned) = 0;
};

extern "C" unsigned __cdecl sub_007D8870(IObj* a, IObj* b, unsigned a2, unsigned a3, unsigned a4, unsigned* errOut) {
    if (!b)
        return 0;
    if (!a)
        return 0;
    unsigned count = 0;
    if (errOut)
        *errOut = 0;
    a->lock(true);
    b->lock(true);
    Vec v = { 0, 0, 0, dat_00FFE150 };
    b->getItems(&v, a2);
    Item* end = v.end;
    for (Item* p = v.begin; p != end; ++p) {
        if (sub_007D7A50(a, b, p, a3, a4))
            count += 1;
        else if (errOut)
            *errOut += 1;
    }
    b->lock(false);
    a->lock(false);
    if (v.begin)
        sub_004E3F70(v.begin);
    return count;
}
