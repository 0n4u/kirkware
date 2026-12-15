// RVA 0x3da590  size 1085 B  kind function
// class -
// symbol sub_1E5DCFDA590  category unclassified
// body is Hex-Rays output, unmodified: 003da590.c
// RVA 0x3DA590  EA 0x1E5DCFDA590  size 1085
// name sub_1E5DCFDA590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDA590(__int64 *a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  __int64 v8; // rcx
  int v9; // r15d
  __int16 v10; // r13
  int v11; // r8d
  int v12; // esi
  unsigned int v13; // edi
  int v14; // r12d
  int v15; // r14d
  int v16; // esi
  int v17; // esi
  int v18; // r15d
  int v19; // esi
  int v20; // esi
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // r14d
  int v25; // r12d
  int v26; // r12d
  int v27; // esi
  int v28; // r15d
  int v29; // r14d
  int v30; // eax
  unsigned __int16 v31; // ax
  unsigned int v32; // r15d
  int v33; // r14d
  int v34; // esi
  int v35; // edi
  int v36; // edi
  int v37; // ebx
  int v38; // edi
  bool v39; // sf
  char v40; // cl
  int v41; // ebx
  __int64 v42; // [rsp+20h] [rbp-49h] BYREF
  int v43; // [rsp+28h] [rbp-41h]
  int v44; // [rsp+2Ch] [rbp-3Dh]
  int v45; // [rsp+30h] [rbp-39h]
  int v46; // [rsp+34h] [rbp-35h]
  int v47; // [rsp+38h] [rbp-31h]
  int v48; // [rsp+3Ch] [rbp-2Dh]
  __int64 v49; // [rsp+40h] [rbp-29h] BYREF
  int v50; // [rsp+48h] [rbp-21h] BYREF
  int v51; // [rsp+4Ch] [rbp-1Dh]
  int v52; // [rsp+50h] [rbp-19h]
  unsigned int v53; // [rsp+54h] [rbp-15h]
  int v54; // [rsp+58h] [rbp-11h]
  int v55; // [rsp+5Ch] [rbp-Dh]
  __int64 v56; // [rsp+60h] [rbp-9h]
  unsigned __int64 v57; // [rsp+68h] [rbp-1h]
  unsigned __int64 v58; // [rsp+70h] [rbp+7h]
  unsigned __int16 v59; // [rsp+D0h] [rbp+67h]
  int v60; // [rsp+DCh] [rbp+73h]
  int v62; // [rsp+E8h] [rbp+7Fh]

  v60 = HIDWORD(a2);
  v48 = 0x7FFFFFFF;
  v42 = 0;
  v3 = a2;
  v53 = 0;
  v52 = 0;
  if ( !a1 || !a3 || *((_DWORD *)a1 + 8) != 3 )
    return 6;
  v5 = a1[2];
  v6 = a1[3];
  v7 = *a1;
  v8 = a1[1];
  v9 = v8 + 3 * (v5 - v6) - v7;
  v57 = v7;
  v10 = 0;
  v58 = HIDWORD(v7);
  v62 = v9;
  v44 = HIDWORD(v8) + 3 * (HIDWORD(v5) - HIDWORD(v6)) - HIDWORD(v7);
  v11 = HIDWORD(v7) + HIDWORD(v6) - 2 * HIDWORD(v5);
  v45 = 3 * (v5 - v7);
  v12 = 3 * (v7 + v6 - 2 * v5);
  v43 = v12;
  v47 = 3 * (HIDWORD(v5) - HIDWORD(v7));
  v46 = 3 * v11;
  v55 = 6 * v11;
  v13 = 0;
  v59 = 0;
  v54 = 2 * v12;
  while ( 1 )
  {
    while ( 1 )
    {
      v14 = sub_1E5DCF77760(v13, v13);
      v15 = sub_1E5DCF77760(v14, v13);
      v16 = sub_1E5DCF77760(v12, v14);
      v17 = sub_1E5DCF77760(v45, v13) + v16;
      v18 = v57 + sub_1E5DCF77760(v9, v15) + v17;
      v19 = sub_1E5DCF77760(v47, v13);
      v20 = sub_1E5DCF77760(v46, v14) + v19;
      v21 = sub_1E5DCF77760(v44, v15);
      LODWORD(v56) = v18 << 10;
      v22 = v58 + v21 + v20;
      HIDWORD(v49) = (v22 - v60) << 10;
      HIDWORD(v56) = v22 << 10;
      LODWORD(v49) = (v18 - v3) << 10;
      v23 = sub_1E5DCF7AC20(&v49);
      if ( v23 < v48 )
      {
        v48 = v23;
        v42 = v56;
        v53 = v13;
        v52 = v14;
      }
      v24 = 3 * v14;
      v25 = sub_1E5DCF77760(v62, 3 * v14);
      v26 = v45 + sub_1E5DCF77760(v43, 2 * v13) + v25;
      v27 = sub_1E5DCF77760(v44, v24);
      v28 = v47 + sub_1E5DCF77760(v46, 2 * v13) + v27;
      v29 = sub_1E5DCF77760(v62, 6 * v13) + v54;
      v30 = sub_1E5DCF77760(v44, 6 * v13);
      LODWORD(v49) = (int)v49 / 1024;
      SHIDWORD(v49) /= 1024;
      v13 -= sub_1E5DCF753E0(
               v28 * HIDWORD(v49) / 64 + v26 * (int)v49 / 64,
               v26 * v26 / 64 + v28 * v28 / 64 + (v30 + v55) * HIDWORD(v49) / 64 + v29 * (int)v49 / 64);
      if ( v13 > 0x10000 )
        break;
      if ( (unsigned __int16)++v10 >= 4u )
        break;
      v9 = v62;
      v12 = v43;
    }
    v31 = v59 + 1;
    v59 = v31;
    if ( v31 > 4u )
      break;
    v9 = v62;
    v10 = 0;
    v12 = v43;
    v13 = v31 << 14;
  }
  v32 = v53;
  v33 = 3 * v52;
  v34 = 2 * v53;
  v35 = sub_1E5DCF77760(v43, 2 * v53);
  v50 = v35 + v45 + sub_1E5DCF77760(v62, v33);
  v36 = sub_1E5DCF77760(v46, v34);
  v51 = v36 + v47 + sub_1E5DCF77760(v44, v33);
  v37 = v3 << 10;
  v38 = sub_1E5DCF77760(HIDWORD(v42) - (v60 << 10), v50);
  v39 = (int)(sub_1E5DCF77760((int)v42 - v37, v51) - v38) < 0;
  v40 = -1;
  if ( v39 )
    v40 = 1;
  *(_DWORD *)a3 = v48;
  *(_BYTE *)(a3 + 8) = v40;
  if ( (v32 & 0xFFFEFFFF) != 0 )
  {
    *(_DWORD *)(a3 + 4) = 0x10000;
  }
  else
  {
    LODWORD(v42) = v42 - v37;
    HIDWORD(v42) -= v60 << 10;
    sub_1E5DCF7AD20(&v50);
    sub_1E5DCF7AD20((int *)&v42);
    v41 = sub_1E5DCF77760(v50, SHIDWORD(v42));
    *(_DWORD *)(a3 + 4) = v41 - sub_1E5DCF77760(v51, v42);
  }
  return 0;
}

