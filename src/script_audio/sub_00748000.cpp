// compiler: msvc8
extern "C" void* __cdecl sub_007692B0();
extern "C" void sub_00408EB0();
extern "C" void sub_00408E20();
extern "C" void sub_004F5800();
extern "C" void sub_004F55A0();
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" char* dat_011D4068;
extern "C" char dat_011C7E54[];
extern "C" char dat_011C7E56[];
extern "C" char dat_01002F54[];
extern "C" char dat_00FB96B4[];

struct WStrBuf {
    char* begin;
    char* end;
    char* cap;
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

extern "C" unsigned __cdecl sub_00748000() {
    typedef void (__thiscall *CopyWStr)(WStrBuf*, void*);
    typedef void (__thiscall *AssignRange)(WStrBuf*, char*, char*);
    typedef void (__thiscall *InitStream)(Stream*, unsigned, unsigned, void*, unsigned, unsigned);
    typedef void (__thiscall *Cleanup)(Stream*, unsigned);

    IMgr* mgr = (IMgr*)sub_007692B0();
    char* raw = dat_011D4068;
    char* inst = raw ? (raw - 8) : 0;
    unsigned res = 0;
    if (mgr && inst) {
        WStrBuf s;
        s.alloc = dat_01002F54;
        s.begin = dat_011C7E54;
        s.end = dat_011C7E54;
        s.cap = dat_011C7E56;
        union {
            WStrBuf tmp;
            Stream st;
        } u;
        reinterpret_cast<CopyWStr>(&sub_00408EB0)(&u.tmp, inst + 0x18);
        char* tb = u.tmp.begin;
        reinterpret_cast<AssignRange>(&sub_00408E20)(&s, tb, u.tmp.end);
        if ((((int)(u.tmp.cap - tb)) & ~1) > 2 && tb)
            sub_004E3F70(tb);
        if (s.begin != s.end && (((unsigned)(s.end - s.begin) & ~1u) != 0)) {
            u.st.vft = dat_00FB96B4;
            u.st.f8 = 0;
            u.st.fA = 0;
            reinterpret_cast<InitStream>(&sub_004F5800)(&u.st, 0x13, 9, &s, 0x10, 1);
            mgr->v20(&u.st, &res);
            u.st.vft = dat_00FB96B4;
            if (u.st.f8 & 4)
                reinterpret_cast<Cleanup>(&sub_004F55A0)(&u.st, 0);
        }
        if ((((int)(s.cap - s.begin)) & ~1) > 2 && s.begin)
            sub_004E3F70(s.begin);
    }
    return res;
}
