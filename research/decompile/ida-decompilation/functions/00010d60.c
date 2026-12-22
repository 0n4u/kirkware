// RVA 0x10D60  EA 0x1E5DCC10D60  size 207
// name sub_1E5DCC10D60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC10D60(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rbx
  __int64 v9; // rbp
  unsigned __int64 v11; // rsi

  *(_OWORD *)a1 = 0;
  v7 = 15;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  v9 = a5 + a7;
  v11 = a1;
  if ( (unsigned __int64)(a5 + a7) > 0xF )
  {
    v7 = 0x7FFFFFFFFFFFFFFFLL;
    if ( (v9 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v7 = v9 | 0xF;
      if ( (v9 | 0xFuLL) < 0x16 )
        v7 = 22;
    }
    v11 = sub_1E5DCC108E0(v7 + 1);
    *(_QWORD *)a1 = v11;
  }
  *(_QWORD *)(a1 + 16) = v9;
  *(_QWORD *)(a1 + 24) = v7;
  sub_1E5DD16B4D0(v11, a4, a5);
  sub_1E5DD16B4D0(v11 + a5, a6, a7);
  *(_BYTE *)(v11 + v9) = 0;
  return a1;
}

