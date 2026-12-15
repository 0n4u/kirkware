// RVA 0x10D60  EA 0x1E5DCC10D60  size 207
// name sub_1E5DCC10D60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC10D60(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        size_t Size,
        void *Src,
        size_t a7)
{
  __int64 v7; // rbx
  size_t v9; // rbp
  _QWORD *v11; // rsi

  *(_OWORD *)a1 = 0;
  v7 = 15;
  a1[2] = 0;
  a1[3] = 0;
  v9 = Size + a7;
  v11 = a1;
  if ( Size + a7 > 0xF )
  {
    v7 = 0x7FFFFFFFFFFFFFFFLL;
    if ( (v9 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v7 = v9 | 0xF;
      if ( (v9 | 0xF) < 0x16 )
        v7 = 22;
    }
    v11 = sub_1E5DCC108E0(v7 + 1);
    *a1 = v11;
  }
  a1[2] = v9;
  a1[3] = v7;
  memcpy(v11, a4, Size);
  memcpy((char *)v11 + Size, Src, a7);
  *((_BYTE *)v11 + v9) = 0;
  return a1;
}

