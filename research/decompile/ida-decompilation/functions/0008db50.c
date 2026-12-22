// RVA 0x8DB50  EA 0x1E5DCC8DB50  size 384
// name sub_1E5DCC8DB50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC8DB50(unsigned __int64 *a1, unsigned __int64 a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rax
  __int64 v9; // r15
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  _QWORD *v13; // rcx

  if ( a2 > 0xAAAAAAAAAAAAAAALL )
    sub_1E5DCC21F50();
  v4 = a1[1] - *a1;
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[2] - *a1) >> 3);
  v6 = v5 >> 1;
  v7 = 0xAAAAAAAAAAAAAAABuLL * (v4 >> 3);
  if ( v5 <= 0xAAAAAAAAAAAAAAALL - (v5 >> 1) )
  {
    v8 = v6 + v5;
    if ( v6 + v5 >= a2 )
    {
      if ( v8 > 0xAAAAAAAAAAAAAAALL )
        sub_1E5DCC05B10(v5, v6);
    }
    else
    {
      v8 = a2;
    }
  }
  else
  {
    v8 = 0xAAAAAAAAAAAAAAALL;
  }
  v9 = 24 * v8;
  v10 = sub_1E5DCC108E0(24 * v8);
  v11 = v10 + 24 * v7;
  v12 = a2 - v7;
  if ( a2 != v7 )
  {
    do
    {
      v11 += 24LL;
      *(_OWORD *)(v11 - 24) = 0;
      *(_QWORD *)(v11 - 8) = 0;
      --v12;
    }
    while ( v12 );
  }
  sub_1E5DD16B4D0(v10, *a1, a1[1] - *a1);
  v13 = (_QWORD *)*a1;
  if ( *a1 )
  {
    if ( (unsigned __int64)(8 * ((__int64)(a1[2] - (_QWORD)v13) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v13 - *(v13 - 1) - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
      v13 = (_QWORD *)*(v13 - 1);
    }
    sub_1E5DD09C290(v13);
  }
  *a1 = v10;
  a1[1] = v10 + 24 * a2;
  a1[2] = v9 + v10;
  return v9 + v10;
}

