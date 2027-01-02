// compiler: msvc8
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedIncrement)
#pragma intrinsic(_InterlockedDecrement)
#pragma intrinsic(_InterlockedExchange)

extern "C" void* __cdecl sub_00938B50();
extern "C" void sub_00939560();
extern "C" void sub_00405A50();
extern "C" void sub_00935770();
extern "C" void sub_008C4110();
extern "C" void sub_00405790();
extern "C" void sub_004F5800();
extern "C" void* __cdecl sub_007692B0();
extern "C" void sub_004F55A0();
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" unsigned dat_011E90F0;
extern "C" char dat_011C7E54[];
extern "C" char dat_011C7E55[];
extern "C" char dat_01006DBC[];
extern "C" char dat_01006FD4[];
extern "C" char dat_01006FEB[];
extern "C" char dat_01006FB8[];
extern "C" char dat_01006FD2[];
extern "C" char dat_01006EF8[];
extern "C" char dat_00F98A0C[];
extern "C" char dat_00F98A0D[];
extern "C" char dat_01006FB4[];
extern "C" char dat_00FB96B4[];

struct IDel {
    virtual void dtor(int) = 0;
};

struct RefObj {
    void* vft;
    long volatile refCount;
};

struct StrBuf {
    char* begin;
    char* end;
    char* cap;
    void* alloc;
};

struct Vec {
    StrBuf* begin;
    StrBuf* end;
    StrBuf* cap;
    void* alloc;
};

struct Stream {
    void* vft;
    unsigned f4;
    unsigned short f8;
    unsigned short fA;
    unsigned pad[5];
};

struct IMgr {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
    virtual void v8() = 0; virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0;
    virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0;
    virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0;
    virtual void v20(Stream*, unsigned*) = 0;
};

extern "C" unsigned __cdecl sub_00768BD0(unsigned a0, unsigned a1) {
    typedef RefObj* (__thiscall *FindObj)(void*, unsigned, unsigned);
    typedef void* (__thiscall *QueryIface)(RefObj*, unsigned);
    typedef void (__thiscall *AssignStr)(StrBuf*, char*, char*);
    typedef void (__thiscall *AppendStr)(StrBuf*, char*, char*);
    typedef void (__thiscall *FillVec)(void*, Vec*, int, int);
    typedef void (__thiscall *InitStream)(Stream*, unsigned, unsigned, void*, unsigned, unsigned);
    typedef void (__thiscall *Cleanup)(Stream*, unsigned);

    void* mgr0 = sub_00938B50();
    RefObj* obj = reinterpret_cast<FindObj>(&sub_00939560)(mgr0, a0, a1);
    if (obj)
        _InterlockedIncrement(&obj->refCount);
    StrBuf s;
    s.alloc = dat_01006DBC;
    s.begin = dat_011C7E54;
    s.end = dat_011C7E54;
    s.cap = dat_011C7E55;
    void* target;
    if (!obj) {
        reinterpret_cast<AssignStr>(&sub_00405A50)(&s, dat_01006FD4, dat_01006FEB);
        target = 0;
    } else {
        target = reinterpret_cast<QueryIface>(&sub_00935770)(obj, dat_011E90F0);
    }
    if (!target)
        reinterpret_cast<AssignStr>(&sub_00405A50)(&s, dat_01006FB8, dat_01006FD2);
    Vec v = { 0, 0, 0, dat_01006EF8 };
    reinterpret_cast<FillVec>(&sub_008C4110)(target, &v, 0, 1);
    StrBuf* end = v.end;
    for (StrBuf* p = v.begin; p != end; ++p) {
        reinterpret_cast<AppendStr>(&sub_00405790)(&s, p->begin, p->end);
        reinterpret_cast<AppendStr>(&sub_00405790)(&s, dat_00F98A0C, dat_00F98A0D);
    }
    Stream st;
    st.vft = dat_01006FB4;
    st.fA = 0x12;
    st.f8 = 0x0b;
    reinterpret_cast<InitStream>(&sub_004F5800)(&st, 0x12, 9, &s, 0x10, 1);
    unsigned out;
    IMgr* mgr = (IMgr*)sub_007692B0();
    mgr->v20(&st, &out);
    unsigned ret = out;
    st.vft = dat_00FB96B4;
    if (st.f8 & 4)
        reinterpret_cast<Cleanup>(&sub_004F55A0)(&st, 0);
    StrBuf* vend = v.end;
    for (StrBuf* p = v.begin; p < vend; ++p) {
        if ((int)(p->cap - p->begin) > 1 && p->begin)
            sub_004E3F70(p->begin);
    }
    if (v.begin)
        sub_004E3F70(v.begin);
    if ((int)(s.cap - s.begin) > 1 && s.begin)
        sub_004E3F70(s.begin);
    if (obj) {
        long c = _InterlockedDecrement(&obj->refCount);
        if (c == 0) {
            _InterlockedExchange(&obj->refCount, 1);
            ((IDel*)obj)->dtor(1);
        }
    }
    return ret;
}
