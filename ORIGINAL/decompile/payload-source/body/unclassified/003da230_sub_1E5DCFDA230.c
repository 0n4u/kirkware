// RVA 0x3da230  size 861 B  kind function
// class -
// symbol sub_1E5DCFDA230  category unclassified
// body is Hex-Rays output, unmodified: 003da230.c
// RVA 0x3DA230  EA 0x1E5DCFDA230  size 861
// name sub_1E5DCFDA230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDA230(__int64 *a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  int v5; // r13d
  unsigned __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rsi
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // r12
  unsigned int v12; // edi
  int v13; // r14d
  int v14; // esi
  int v15; // r15d
  int v16; // esi
  int v17; // edx
  int v18; // eax
  bool v19; // cc
  int v20; // eax
  int v21; // eax
  int v22; // esi
  int v23; // r14d
  int v24; // eax
  int v25; // r15d
  int v26; // ebx
  int v27; // edi
  bool v28; // sf
  char v29; // cl
  int v30; // ebx
  __int64 v31; // [rsp+20h] [rbp-49h] BYREF
  int v32; // [rsp+28h] [rbp-41h]
  __int64 v33; // [rsp+30h] [rbp-39h] BYREF
  int v34; // [rsp+38h] [rbp-31h] BYREF
  int v35; // [rsp+3Ch] [rbp-2Dh]
  int v36; // [rsp+40h] [rbp-29h]
  __int64 v37; // [rsp+48h] [rbp-21h]
  __int64 v38; // [rsp+50h] [rbp-19h]
  __int64 v39; // [rsp+58h] [rbp-11h]
  __int64 v40; // [rsp+60h] [rbp-9h]
  unsigned __int64 v41; // [rsp+68h] [rbp-1h]
  unsigned __int64 v42; // [rsp+70h] [rbp+7h]
  unsigned __int16 v43; // [rsp+D0h] [rbp+67h]
  int v44; // [rsp+DCh] [rbp+73h]
  int v46; // [rsp+E8h] [rbp+7Fh]

  v44 = HIDWORD(a2);
  v3 = a2;
  v31 = 0;
  v46 = 0;
  v5 = 0x7FFFFFFF;
  if ( !a1 || !a3 || *((_DWORD *)a1 + 8) != 2 )
    return 6;
  v7 = *a1;
  v8 = a1[2];
  v9 = a1[1];
  v41 = v7;
  v42 = HIDWORD(v7);
  v32 = v7 + v9 - 2 * v8;
  v37 = (unsigned int)(2 * (v8 - v7));
  v10 = 0;
  v39 = (unsigned int)(HIDWORD(v7) + HIDWORD(v9) - 2 * HIDWORD(v8));
  v40 = (unsigned int)(2 * (HIDWORD(v8) - HIDWORD(v7)));
  v43 = 0;
  do
  {
    v11 = 0;
    v12 = v10 << 14;
    do
    {
      v36 = v5;
      v13 = sub_1E5DCF77760(v12, v12);
      v14 = sub_1E5DCF77760(v37, v12);
      v15 = v14 + v41 + sub_1E5DCF77760(v32, v13);
      v16 = sub_1E5DCF77760(v39, v13);
      v17 = v16 + v42 + sub_1E5DCF77760(v40, v12);
      LODWORD(v38) = v15 << 10;
      HIDWORD(v33) = (v17 - v44) << 10;
      HIDWORD(v38) = v17 << 10;
      LODWORD(v33) = (v15 - v3) << 10;
      v18 = sub_1E5DCF7AC20(&v33);
      if ( v18 < v5 )
      {
        v5 = v18;
        v31 = v38;
      }
      v19 = v18 < v36;
      v20 = v12;
      if ( !v19 )
        v20 = v46;
      v46 = v20;
      v21 = sub_1E5DCF77760(v32, 2 * v12);
      v22 = v39;
      v23 = v21 + v37;
      v24 = sub_1E5DCF77760(v39, 2 * v12);
      v25 = v40;
      LODWORD(v33) = (int)v33 / 1024;
      SHIDWORD(v33) /= 1024;
      v12 -= sub_1E5DCF753E0(
               v23 * (int)v33 / 64 + (v24 + (int)v40) * HIDWORD(v33) / 64,
               2 * v32 * (int)v33 / 64
             + 2 * v22 * HIDWORD(v33) / 64
             + v23 * v23 / 64
             + (v24 + (int)v40) * (v24 + (int)v40) / 64);
      if ( v12 > 0x10000 )
        break;
      ++v11;
    }
    while ( v11 < 4u );
    v10 = v43 + 1;
    v43 = v10;
  }
  while ( v10 <= 4u );
  v34 = v37 + 2 * sub_1E5DCF77760(v32, v46);
  v26 = v3 << 10;
  v35 = v25 + 2 * sub_1E5DCF77760(v22, v46);
  v27 = sub_1E5DCF77760((int)v31 - v26, v35);
  v28 = (int)(v27 - sub_1E5DCF77760(HIDWORD(v31) - (v44 << 10), v34)) < 0;
  v29 = -1;
  if ( v28 )
    v29 = 1;
  *(_DWORD *)a3 = v5;
  *(_BYTE *)(a3 + 8) = v29;
  if ( (v46 & 0xFFFEFFFF) != 0 )
  {
    *(_DWORD *)(a3 + 4) = 0x10000;
  }
  else
  {
    LODWORD(v31) = v31 - v26;
    HIDWORD(v31) -= v44 << 10;
    sub_1E5DCF7AD20(&v34);
    sub_1E5DCF7AD20((int *)&v31);
    v30 = sub_1E5DCF77760(v35, v31);
    *(_DWORD *)(a3 + 4) = sub_1E5DCF77760(v34, SHIDWORD(v31)) - v30;
  }
  return 0;
}

