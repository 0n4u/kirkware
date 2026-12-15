// RVA 0x273d70  size 398 B  kind function
// class -
// symbol sub_1E5DCE73D70  category unclassified
// body is Hex-Rays output, unmodified: 00273d70.c
// RVA 0x273D70  EA 0x1E5DCE73D70  size 398
// name sub_1E5DCE73D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCE73D70(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // r14
  __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r14
  __int64 v15; // rdx
  __int64 v16; // rcx

  v6 = (unsigned __int128)((a2 - *a1) * (__int128)0x4924924924924925LL) >> 64;
  v7 = ((unsigned __int64)v6 >> 63) + (v6 >> 5);
  v8 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 4);
  if ( v8 == 0x249249249249249LL )
    sub_1E5DCC21F50();
  v9 = v8 + 1;
  v10 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 4);
  v11 = v10 >> 1;
  if ( v10 <= 0x249249249249249LL - (v10 >> 1) )
  {
    v12 = v9;
    if ( v11 + v10 >= v9 )
      v12 = v11 + v10;
    if ( v12 > 0x249249249249249LL )
      sub_1E5DCC05B10(v10, v11);
  }
  else
  {
    v12 = 0x249249249249249LL;
  }
  v13 = operator_new(112 * v12);
  v14 = v13 + 112 * v7;
  *(_DWORD *)v14 = *(_DWORD *)a3;
  *(_QWORD *)(v14 + 8) = *(_QWORD *)(a3 + 8);
  sub_1E5DCE7AAB0(v14 + 16, a3 + 16);
  *(_QWORD *)(v14 + 96) = *(_QWORD *)(a3 + 96);
  *(_QWORD *)(v14 + 104) = *(_QWORD *)(a3 + 104);
  v15 = a1[1];
  v16 = *a1;
  if ( a2 == v15 )
  {
    sub_1E5DCE78BE0(v16, v15, v13, a1);
  }
  else
  {
    sub_1E5DCE78BE0(v16, a2, v13, a1);
    sub_1E5DCE78BE0(a2, a1[1], v14 + 112, a1);
  }
  sub_1E5DCE7A9D0(a1, v13, v9, v12);
  return v14;
}

