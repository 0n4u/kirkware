// RVA 0x348460  size 343 B  kind function
// class -
// symbol sub_1E5DCF48460  category unknown
// body is Hex-Rays output, unmodified: 00348460.c
// RVA 0x348460  EA 0x1E5DCF48460  size 343
// name sub_1E5DCF48460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF48460(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // r14
  __int64 v7; // rbx
  __int64 i; // rsi
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // r13
  __int64 v15; // rdi
  _QWORD *v16; // rsi
  __int64 v17; // rbx
  __int64 v18; // rbx
  __int64 v20; // [rsp+50h] [rbp+8h]

  v20 = a3 - 1;
  v5 = (a3 - 1) >> 1;
  v7 = a2;
  for ( i = a2; i < v5; v7 = i )
  {
    i = ((__int64)sub_1E5DCC2E140((_QWORD *)(a1 + ((2 * i + 2) << 6)), (_QWORD *)(a1 + ((2 * i + 2) << 6) - 64)) >> 63)
      + 2 * i
      + 2;
    v11 = a1 + (v7 << 6);
    v12 = a1 + (i << 6);
    sub_1E5DCC1EB30(v11, v12);
    sub_1E5DCC1EB30(v11 + 32, v12 + 32);
  }
  if ( i == v5 && (a3 & 1) == 0 )
  {
    v13 = a1 + (v7 << 6);
    v14 = a3 << 6;
    sub_1E5DCC1EB30(v13, v14 + a1 - 64);
    sub_1E5DCC1EB30(v13 + 32, v14 + a1 - 32);
    v7 = v20;
  }
  if ( a2 < v7 )
  {
    do
    {
      v15 = (v7 - 1) >> 1;
      v16 = (_QWORD *)(a1 + (v15 << 6));
      if ( sub_1E5DCC2E140(v16, a4) >= 0 )
        break;
      v17 = a1 + (v7 << 6);
      sub_1E5DCC1EB30(v17, (__int64)v16);
      sub_1E5DCC1EB30(v17 + 32, (__int64)(v16 + 4));
      v7 = v15;
    }
    while ( a2 < v15 );
  }
  v18 = a1 + (v7 << 6);
  sub_1E5DCC1EB30(v18, (__int64)a4);
  return sub_1E5DCC1EB30(v18 + 32, (__int64)(a4 + 4));
}

