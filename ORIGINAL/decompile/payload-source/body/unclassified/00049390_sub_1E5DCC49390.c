// RVA 0x49390  size 352 B  kind function
// class -
// symbol sub_1E5DCC49390  category unclassified
// body is Hex-Rays output, unmodified: 00049390.c
// RVA 0x49390  EA 0x1E5DCC49390  size 352
// name sub_1E5DCC49390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC49390(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // r11
  __int64 v7; // rsi
  bool i; // zf
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  float v12; // xmm2_4
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 result; // rax
  __int128 v16; // xmm1
  __int64 v17; // xmm0_8

  v4 = (a3 - 1) >> 1;
  v5 = a2;
  v7 = a2;
  for ( i = a2 == v4; a2 < v4; i = a2 == v4 )
  {
    v9 = 5 * v5;
    a2 = 2 * a2 + (*(float *)(a1 + 80 * a2 + 116) <= *(float *)(a1 + 80 * a2 + 76)) + 1LL;
    v5 = a2;
    *(_OWORD *)(a1 + 8 * v9) = *(_OWORD *)(a1 + 40 * a2);
    *(_OWORD *)(a1 + 8 * v9 + 16) = *(_OWORD *)(a1 + 40 * a2 + 16);
    *(_QWORD *)(a1 + 8 * v9 + 32) = *(_QWORD *)(a1 + 40 * a2 + 32);
  }
  if ( i && (a3 & 1) == 0 )
  {
    v10 = 5 * v5;
    v5 = a3 - 1;
    *(_OWORD *)(a1 + 8 * v10) = *(_OWORD *)(a1 + 40 * a3 - 40);
    *(_OWORD *)(a1 + 8 * v10 + 16) = *(_OWORD *)(a1 + 40 * a3 - 24);
    *(_QWORD *)(a1 + 8 * v10 + 32) = *(_QWORD *)(a1 + 40 * a3 - 8);
  }
  v11 = (v5 - 1) >> 1;
  if ( v7 < v5 )
  {
    v12 = *(float *)(a4 + 36);
    do
    {
      v13 = 5 * v11;
      if ( *(float *)(a1 + 40 * v11 + 36) <= v12 )
        break;
      v14 = 5 * v5;
      v5 = v11;
      *(_OWORD *)(a1 + 8 * v14) = *(_OWORD *)(a1 + 40 * v11);
      v11 = (v11 - 1) >> 1;
      *(_OWORD *)(a1 + 8 * v14 + 16) = *(_OWORD *)(a1 + 8 * v13 + 16);
      *(_QWORD *)(a1 + 8 * v14 + 32) = *(_QWORD *)(a1 + 8 * v13 + 32);
    }
    while ( v7 < v5 );
  }
  result = 5 * v5;
  v16 = *(_OWORD *)(a4 + 16);
  *(_OWORD *)(a1 + 8 * result) = *(_OWORD *)a4;
  v17 = *(_QWORD *)(a4 + 32);
  *(_OWORD *)(a1 + 8 * result + 16) = v16;
  *(_QWORD *)(a1 + 8 * result + 32) = v17;
  return result;
}

