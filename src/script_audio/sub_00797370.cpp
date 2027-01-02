// compiler: msvc8
extern "C" void* __cdecl sub_009E1B70();
extern "C" void* __cdecl sub_007692B0();
extern "C" void sub_0059EA20();
extern "C" void __cdecl sub_0097FE00(void*, void*, void*, float*, void*);
extern "C" void sub_009DD070();
extern "C" void sub_004F5800();
extern "C" void sub_004F55A0();
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" char dat_01010C40[];
extern "C" char dat_00FB96B4[];

struct Pair64 {
    unsigned lo;
    unsigned hi;
};

struct Vec {
    Pair64* begin;
    Pair64* end;
    Pair64* cap;
    void* alloc;
};

struct __declspec(align(16)) Vec4 {
    unsigned f[4];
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
    virtual void v20() = 0; virtual void v21() = 0; virtual void v22() = 0; virtual void v23() = 0;
    virtual void v24() = 0; virtual void v25() = 0;
    virtual void v26(unsigned, Pair64**, int*) = 0;
    virtual void v27() = 0; virtual void v28() = 0; virtual void v29() = 0; virtual void v30() = 0;
    virtual void v31() = 0; virtual void v32() = 0; virtual void v33() = 0; virtual void v34() = 0;
    virtual void v35() = 0; virtual void v36() = 0; virtual void v37() = 0; virtual void v38() = 0;
    virtual void v39() = 0; virtual void v40() = 0; virtual void v41() = 0; virtual void v42() = 0;
    virtual void v43() = 0; virtual void v44() = 0; virtual void v45() = 0; virtual void v46() = 0;
    virtual void v47() = 0; virtual void v48() = 0; virtual void v49() = 0; virtual void v50() = 0;
    virtual void v51() = 0; virtual void v52() = 0; virtual void v53() = 0; virtual void v54() = 0;
    virtual void v55() = 0; virtual void v56() = 0; virtual void v57() = 0; virtual void v58() = 0;
    virtual void v59() = 0; virtual void v60() = 0; virtual void v61() = 0; virtual void v62() = 0;
    virtual void v63() = 0; virtual void v64() = 0; virtual void v65() = 0; virtual void v66() = 0;
    virtual void v67() = 0; virtual void v68() = 0; virtual void v69() = 0;
    virtual unsigned __int64 v70() = 0;
    virtual void v71() = 0;
    virtual void v72(unsigned __int64, int, unsigned, int) = 0;
    virtual void v73(unsigned __int64, Stream*) = 0;
};

extern "C" void __cdecl sub_00797370(unsigned a0, unsigned a1, unsigned a2) {
    typedef void (__thiscall *ResizeVec)(Vec*, int);
    typedef bool (__thiscall *RunFn)(void*, Vec*, unsigned, Vec4*, Vec4*, float, Vec4*, unsigned __int64);
    typedef void (__thiscall *InitStream)(Stream*, unsigned, unsigned, void*, unsigned, unsigned);
    typedef void (__thiscall *Cleanup)(Stream*, unsigned);

    void* svc = sub_009E1B70();
    IMgr* mgr = (IMgr*)sub_007692B0();
    if (!svc || !mgr)
        return;
    Vec v = { 0, 0, 0, dat_01010C40 };
    if (a1) {
        Pair64* ptr = 0;
        int cnt = 0;
        mgr->v26(a1, &ptr, &cnt);
        reinterpret_cast<ResizeVec>(&sub_0059EA20)(&v, cnt);
        for (int i = 0; i < cnt; ++i)
            v.begin[i] = ptr[i];
    }
    unsigned __int64 id = mgr->v70();
    mgr->v72(id, -1, a2, 0);
    Vec4 s1, s2, s3;
    float f;
    sub_0097FE00(&v, &s3, &s2, &f, &s1);
    if (reinterpret_cast<RunFn>(&sub_009DD070)(svc, &v, a0, &s3, &s2, f, &s1, id)) {
        mgr->v71();
    } else {
        Vec4 dummy;
        Stream st;
        st.vft = dat_00FB96B4;
        st.f8 = 0;
        st.fA = 0;
        reinterpret_cast<InitStream>(&sub_004F5800)(&st, 0x87, 0, &dummy, 0x10, 1);
        mgr->v73(id, &st);
        st.vft = dat_00FB96B4;
        if (st.f8 & 4)
            reinterpret_cast<Cleanup>(&sub_004F55A0)(&st, 0);
    }
    if (v.begin)
        sub_004E3F70(v.begin);
}
