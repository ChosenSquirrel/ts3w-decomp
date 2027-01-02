// compiler: msvc8
struct RBNodeBase {
    RBNodeBase* mpRight;
    RBNodeBase* mpLeft;
    RBNodeBase* mpParent;
    int mColor;
};

struct Key2U64 {
    unsigned __int64 a;
    unsigned __int64 b;
};

struct RBNode2U64 : RBNodeBase {
    Key2U64 mKey;
};

struct RBPair2U64 {
    RBNode2U64* first;
    bool second;
};

struct Tag2U64 {
    unsigned char v;
};

struct RBTree2U64 {
    int pad;
    RBNodeBase mAnchor;
    unsigned mnSize;
};

extern "C" RBNode2U64* __cdecl sub_004E0B60(RBNode2U64*);
extern "C" void __cdecl sub_0066E120();
extern "C" void __cdecl sub_00670BE0();

typedef bool (__thiscall *Cmp2U64Fn)(RBTree2U64*, const Key2U64*, const Key2U64*);
typedef RBNode2U64** (__thiscall *InsertImpl2U64Fn)(RBTree2U64*, RBNode2U64**, RBNode2U64*, const Key2U64*, bool);

extern "C" RBPair2U64* __fastcall sub_006713D0(RBTree2U64* self, int, RBPair2U64* out, const Key2U64* val, Tag2U64) {
    RBNode2U64* pPos = (RBNode2U64*)&self->mAnchor;
    RBNode2U64* cur = (RBNode2U64*)self->mAnchor.mpParent;
    bool bToLeft = true;
    while (cur) {
        bToLeft = (val->a < cur->mKey.a) || (!(cur->mKey.a < val->a) && val->b < cur->mKey.b);
        pPos = cur;
        cur = bToLeft ? (RBNode2U64*)cur->mpLeft : (RBNode2U64*)cur->mpRight;
    }
    RBNode2U64* pParent = pPos;
    if (bToLeft) {
        if (pPos != (RBNode2U64*)self->mAnchor.mpLeft) {
            pPos = sub_004E0B60(pPos);
        } else {
            RBNode2U64* inserted;
            reinterpret_cast<InsertImpl2U64Fn>(sub_00670BE0)(self, &inserted, pPos, val, false);
            out->first = inserted;
            out->second = true;
            return out;
        }
    }
    if (reinterpret_cast<Cmp2U64Fn>(sub_0066E120)(self, &pPos->mKey, val)) {
        RBNode2U64* inserted;
        reinterpret_cast<InsertImpl2U64Fn>(sub_00670BE0)(self, &inserted, pParent, val, false);
        out->first = inserted;
        out->second = true;
        return out;
    }
    out->first = pPos;
    out->second = false;
    return out;
}
