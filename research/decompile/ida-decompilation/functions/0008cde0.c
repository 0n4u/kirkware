// RVA 0x8CDE0  EA 0x1E5DCC8CDE0  size 330
// name sub_1E5DCC8CDE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC8CDE0(unsigned __int64 *a1, unsigned __int64 a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rcx
  __int64 v6; // r14
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r14
  _QWORD *v13; // rcx

  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v4 = a1[1] - *a1;
  v5 = (__int64)(a1[2] - *a1) >> 4;
  v6 = v4 >> 4;
  v7 = v5 >> 1;
  if ( v5 <= 0xFFFFFFFFFFFFFFFLL - (v5 >> 1) )
  {
    v8 = v7 + v5;
    if ( v7 + v5 >= a2 )
    {
      if ( v8 > 0xFFFFFFFFFFFFFFFLL )
        sub_1E5DCC05B10(v5, v7);
    }
    else
    {
      v8 = a2;
    }
  }
  else
  {
    v8 = 0xFFFFFFFFFFFFFFFLL;
  }
  v9 = 16 * v8;
  v10 = sub_1E5DCC108E0(v9);
  v11 = a2 - v6;
  v12 = v10 + 16 * v6;
  if ( v11 )
    sub_1E5DD16B110(v12, 0, 16 * v11);
  sub_1E5DD16B4D0(v10, *a1, a1[1] - *a1);
  v13 = (_QWORD *)*a1;
  if ( *a1 )
  {
    if ( ((a1[2] - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v13 - *(v13 - 1) - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCC8CF29LL);
      }
      v13 = (_QWORD *)*(v13 - 1);
    }
    sub_1E5DD09C290(v13);
  }
  *a1 = v10;
  a1[1] = v10 + 16 * a2;
  a1[2] = v9 + v10;
  return v9 + v10;
}

