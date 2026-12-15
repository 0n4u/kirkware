// RVA 0x2f04b0  size 331 B  kind function
// class -
// symbol sub_1E5DCEF04B0  category unknown
// body is Hex-Rays output, unmodified: 002f04b0.c
// RVA 0x2F04B0  EA 0x1E5DCEF04B0  size 331
// name sub_1E5DCEF04B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEF04B0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rbp
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v10; // r15
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 result; // rax
  __int64 v17; // [rsp+60h] [rbp+8h]

  v17 = a3 - 1;
  v6 = (a3 - 1) >> 1;
  v7 = a3;
  v8 = a2;
  v10 = a2;
  if ( a2 < v6 )
  {
    do
    {
      v10 = ((__int64)sub_1E5DCC2E140((_QWORD *)(a1 + 40 * (2 * v10 + 2)), (_QWORD *)(a1 + 40 * (2 * v10 + 2) - 40)) >> 63)
          + 2 * v10
          + 2;
      v11 = a1 + 40 * v8;
      sub_1E5DCC1EB30(v11, a1 + 40 * v10);
      v8 = v10;
      *(_QWORD *)(v11 + 32) = *(_QWORD *)(a1 + 40 * v10 + 32);
    }
    while ( v10 < v6 );
    v7 = a3;
  }
  if ( v10 == v6 && (v7 & 1) == 0 )
  {
    v12 = a1 + 40 * v7;
    v13 = a1 + 40 * v8;
    sub_1E5DCC1EB30(v13, v12 - 40);
    v8 = v17;
    *(_QWORD *)(v13 + 32) = *(_QWORD *)(v12 - 8);
  }
  if ( a2 < v8 )
  {
    do
    {
      v14 = (v8 - 1) >> 1;
      if ( sub_1E5DCC2E140((_QWORD *)(a1 + 40 * v14), a4) >= 0 )
        break;
      v15 = a1 + 40 * v8;
      sub_1E5DCC1EB30(v15, a1 + 40 * v14);
      v8 = (v8 - 1) >> 1;
      *(_QWORD *)(v15 + 32) = *(_QWORD *)(a1 + 40 * v14 + 32);
    }
    while ( a2 < v14 );
  }
  sub_1E5DCC1EB30(a1 + 40 * v8, (__int64)a4);
  result = a4[4];
  *(_QWORD *)(a1 + 40 * v8 + 32) = result;
  return result;
}

