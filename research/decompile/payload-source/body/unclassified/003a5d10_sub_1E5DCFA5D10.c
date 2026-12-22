// RVA 0x3a5d10  size 1108 B  kind function
// class -
// symbol sub_1E5DCFA5D10  category unclassified
// body is Hex-Rays output, unmodified: 003a5d10.c
// RVA 0x3A5D10  EA 0x1E5DCFA5D10  size 1108
// name sub_1E5DCFA5D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA5D10(__int64 a1, __int64 a2, int a3, int a4)
{
  _DWORD *v5; // rdi
  bool v8; // zf
  int v9; // edi
  unsigned int v10; // r15d
  unsigned int v11; // r14d
  unsigned int v12; // r8d
  unsigned __int16 v13; // ax
  __int64 result; // rax
  unsigned int v15; // ecx
  int v16; // eax
  int v17; // edx
  unsigned int v18; // r8d
  unsigned int *v19; // rsi
  int v20; // eax
  __int64 v21; // rsi
  __int64 v22; // rax
  int v23; // r8d
  int v24; // r9d
  int v25; // r10d
  int v26; // edx
  __int16 v27; // r9
  __int64 v28; // rax
  _WORD *v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  __int16 v32; // cx
  int v33; // ecx
  int *v34; // rdx
  int v35; // eax
  __int64 v36; // [rsp+30h] [rbp-38h] BYREF
  int v37; // [rsp+38h] [rbp-30h]
  int v38; // [rsp+3Ch] [rbp-2Ch]
  unsigned int v39; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v40; // [rsp+88h] [rbp+20h] BYREF

  v40 = a4;
  v5 = (_DWORD *)(a2 + 216);
  if ( (unsigned int)sub_1E5DCF7AAD0(a1, 0) )
    return 2;
  if ( (unsigned int)sub_1E5DCF7A4A0((__int64 *)a1, byte_1E5DD19AF00, (__int64)v5) )
    return 2;
  v5[9] += v5[18] << 16;
  v8 = *v5 == 1346785840;
  v40 = 0;
  if ( !v8 || v5[1] > 4u || v5[3] < 0x3Au || v5[2] != 3338 )
    return 2;
  v9 = 0;
  v10 = *(_DWORD *)(a2 + 236);
  v11 = 0;
  v39 = sub_1E5DCF7AAD0(a1, v10);
  v12 = v39;
  if ( !v39 )
  {
    v13 = sub_1E5DCF7A940(a1, &v39);
    v12 = v39;
    if ( !v39 )
    {
      if ( v13 > 0x3332u
        || v13 + 4 * (unsigned int)v13 + 2 >= *(_DWORD *)(a1 + 8) - v10
        || 23 * (unsigned int)v13 + 95 >= *(_DWORD *)(a1 + 8) )
      {
        v12 = 8;
      }
      else
      {
        v11 = v13;
      }
    }
  }
  v40 = v12;
  if ( v12 )
    return v12;
  *(_DWORD *)a2 = v11;
  if ( a3 < 0 )
    return v12;
  if ( (unsigned __int16)a3 >= v11 )
    return 6;
  v40 = sub_1E5DCFA8000((int)a2 + 324, a1, (unsigned __int16)a3, *(_DWORD *)(a2 + 236), *(_DWORD *)(a2 + 288) != 0);
  v12 = v40;
  if ( v40 )
    return v12;
  v40 = sub_1E5DCFA84B0(a2 + 376, a1, *(unsigned int *)(a2 + 368), *(unsigned int *)(a2 + 364));
  v12 = v40;
  if ( v40 )
    return v12;
  *(_DWORD *)(a2 + 4) = (unsigned __int16)a3;
  v15 = 0;
  v16 = *(_DWORD *)(a2 + 536);
  *(_DWORD *)(a2 + 8) |= 1u;
  v17 = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a2 + 16) = v16 + 1;
  v18 = *(_DWORD *)(a2 + 536);
  if ( v18 )
  {
    while ( !*(_DWORD *)(*(_QWORD *)(a2 + 552) + 16LL * v15 + 12) )
    {
      if ( ++v15 >= v18 )
        goto LABEL_23;
    }
    goto LABEL_27;
  }
LABEL_23:
  if ( v15 != v18 )
  {
LABEL_27:
    v19 = (unsigned int *)(a2 + 496);
    goto LABEL_28;
  }
  v19 = (unsigned int *)(a2 + 496);
  if ( !*(_DWORD *)(a2 + 496) )
    return 3;
  v17 &= ~1u;
  *(_DWORD *)(a2 + 8) = v17;
LABEL_28:
  if ( (*(_DWORD *)(a2 + 416) & 4) == 0 )
    v17 = *(_DWORD *)(a2 + 8) | 4;
  v20 = v17 | (16 * ((*(_DWORD *)(a2 + 416) & 1) + 1));
  *(_DWORD *)(a2 + 8) = v20;
  v21 = *v19;
  if ( (_DWORD)v21 )
  {
    v20 |= 2u;
    *(_DWORD *)(a2 + 8) = v20;
  }
  if ( *(_DWORD *)(a2 + 560) )
    *(_DWORD *)(a2 + 8) = v20 | 0x40;
  v22 = *(_QWORD *)(a2 + 480);
  *(_QWORD *)(a2 + 24) = v22;
  if ( !v22 )
    *(_QWORD *)(a2 + 24) = *(_QWORD *)(a2 + 472);
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a2 + 488);
  *(_DWORD *)(a2 + 40) = 0;
  *(_QWORD *)(a2 + 48) = 0;
  *(_OWORD *)(a2 + 88) = *(_OWORD *)(a2 + 400);
  v23 = *(unsigned __int16 *)(a2 + 392);
  *(_WORD *)(a2 + 104) = v23;
  v24 = *(__int16 *)(a2 + 412);
  *(_WORD *)(a2 + 106) = *(_WORD *)(a2 + 412);
  v25 = *(__int16 *)(a2 + 404);
  *(_WORD *)(a2 + 108) = *(_WORD *)(a2 + 404);
  v26 = 12 * v23 / 10;
  *(_WORD *)(a2 + 110) = v26;
  if ( (__int16)v26 < v24 - v25 )
  {
    v27 = v24 - v25;
    *(_WORD *)(a2 + 110) = v27;
    LOWORD(v26) = v27;
  }
  if ( (_DWORD)v21 )
  {
    v28 = sub_1E5DCF7CD80(*(_QWORD *)(a2 + 152), 16, 0, v21, 0, (int *)&v40);
    v12 = v40;
    v29 = (_WORD *)v28;
    *(_QWORD *)(a2 + 48) = v28;
    if ( v12 )
      return v12;
    v30 = *(_QWORD *)(a2 + 504);
    v31 = v21;
    do
    {
      v32 = *(_WORD *)(v30 + 4);
      v30 += 40;
      *v29 = v32;
      v29 += 8;
      *(v29 - 7) = *(_WORD *)(v30 - 40);
      *((_DWORD *)v29 - 3) = *(_DWORD *)(v30 - 36) << 6;
      *((_DWORD *)v29 - 2) = *(_DWORD *)(v30 - 40) << 6;
      *((_DWORD *)v29 - 1) = *(_DWORD *)(v30 - 36) << 6;
      --v31;
    }
    while ( v31 );
    LOWORD(v26) = *(_WORD *)(a2 + 110);
    LOWORD(v23) = *(_WORD *)(a2 + 104);
    *(_DWORD *)(a2 + 40) = v21;
  }
  if ( (*(_BYTE *)(a2 + 416) & 4) != 0 )
  {
    v33 = *(_DWORD *)(a2 + 536);
    if ( v33 )
    {
      v34 = (int *)(*(_QWORD *)(a2 + 552) + 4LL);
      do
      {
        v35 = *v34;
        v34 += 4;
        if ( v9 >= v35 )
          v35 = v9;
        v9 = v35;
        --v33;
      }
      while ( v33 );
      LOWORD(v26) = *(_WORD *)(a2 + 110);
      LOWORD(v23) = *(_WORD *)(a2 + 104);
    }
  }
  else
  {
    LOWORD(v9) = *(_WORD *)(a2 + 420);
  }
  *(_WORD *)(a2 + 112) = v9;
  *(_WORD *)(a2 + 114) = v26;
  v36 = a2;
  v38 = 65539;
  v37 = 1970170211;
  *(_WORD *)(a2 + 116) = (__int16)v23 / -10;
  *(_WORD *)(a2 + 118) = (unsigned __int16)v23 / 0x1Eu;
  result = sub_1E5DCF75220((int *)"(", 0, &v36, nullptr);
  v12 = result;
  if ( *(_DWORD *)(a2 + 560) )
  {
    *(_DWORD *)(a2 + 8) |= 0x40u;
    return result;
  }
  return v12;
}

