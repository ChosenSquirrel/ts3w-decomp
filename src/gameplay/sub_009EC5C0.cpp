// compiler: msvc8
struct RBNodeBase {
    RBNodeBase* mpRight;
    RBNodeBase* mpLeft;
    RBNodeBase* mpParent;
    int mColor;
};

struct PairInt {
    int a;
    int b;
};

struct RBNodePI : RBNodeBase {
    PairInt mKey;
};

struct RBPairPI {
    RBNodePI* first;
    bool second;
};

struct TagPI {
    unsigned char v;
};

struct RBTreePI {
    int pad;
    RBNodeBase mAnchor;
    unsigned mnSize;
};

extern "C" RBNodePI* __cdecl sub_004E0B60(RBNodePI*);
extern "C" void __cdecl sub_009EC470();

typedef RBNodePI** (__thiscall *InsertImplPIFn)(RBTreePI*, RBNodePI**, RBNodePI*, const PairInt*, bool);

extern "C" RBPairPI* __fastcall sub_009EC5C0(RBTreePI* self, int, RBPairPI* out, const PairInt* val, TagPI) {
    RBNodePI* pPos = (RBNodePI*)&self->mAnchor;
    RBNodePI* cur = (RBNodePI*)self->mAnchor.mpParent;
    bool bToLeft = true;
    while (cur) {
        if (val->a != cur->mKey.a)
            bToLeft = val->a < cur->mKey.a;
        else
            bToLeft = val->b < cur->mKey.b;
        pPos = cur;
        cur = bToLeft ? (RBNodePI*)cur->mpLeft : (RBNodePI*)cur->mpRight;
    }
    RBNodePI* pParent = pPos;
    if (bToLeft) {
        if (pPos != (RBNodePI*)self->mAnchor.mpLeft) {
            pPos = sub_004E0B60(pPos);
        } else {
            RBNodePI* inserted;
            reinterpret_cast<InsertImplPIFn>(sub_009EC470)(self, &inserted, pPos, val, false);
            out->first = inserted;
            out->second = true;
            return out;
        }
    }
    bool less;
    if (pPos->mKey.a != val->a)
        less = pPos->mKey.a < val->a;
    else
        less = pPos->mKey.b < val->b;
    if (less) {
        RBNodePI* inserted;
        reinterpret_cast<InsertImplPIFn>(sub_009EC470)(self, &inserted, pParent, val, false);
        out->first = inserted;
        out->second = true;
        return out;
    }
    out->first = pPos;
    out->second = false;
    return out;
}
