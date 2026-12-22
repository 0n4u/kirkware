// RVA 0x1fe620  size 1461 B  kind function
// class -
// symbol sub_1E5DCDFE620  category unclassified
// body is Hex-Rays output, unmodified: 001fe620.c
// RVA 0x1FE620  EA 0x1E5DCDFE620  size 1461
// name sub_1E5DCDFE620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDFE620(__int64 a1)
{
  unsigned int v1; // eax
  __int64 v3; // rdi
  int v4; // esi
  unsigned int *v5; // rcx
  __int64 v6; // rdx
  unsigned int v7; // eax
  signed int v8; // eax
  int *v9; // r12
  void *v10; // rcx
  void *v11; // rcx
  _QWORD *v12; // r14
  int v13; // r13d
  int v14; // r8d
  int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 *v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 *v22; // r11
  __int64 v23; // r8
  __int64 v24; // r10
  __int64 v25; // rax
  __int64 v26; // rcx
  float v27; // xmm0_4
  unsigned __int64 v28; // rcx
  _DWORD *v29; // rax
  __int64 v30; // rcx
  __int64 *v31; // r8
  _DWORD *v32; // rax
  __int64 v33; // rcx
  unsigned __int64 v34; // r10
  _QWORD *v35; // r9
  unsigned __int64 v36; // rcx
  __int64 v37; // rdx
  _DWORD *v38; // rdx
  __int64 v39; // rdx
  unsigned __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r9
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r8
  __int64 v49; // r8
  __int64 v50; // rdx
  __int64 i; // rdx
  unsigned __int64 v52; // r8
  __int64 v53; // rcx
  unsigned __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 result; // rax
  int v57; // xmm0_4
  __int64 v58; // rdx
  __int64 v59; // rax
  int v60; // xmm0_4
  __int64 v61; // r8
  float v62; // xmm1_4
  int v63; // [rsp+60h] [rbp+8h]
  __int16 v64; // [rsp+64h] [rbp+Ch]
  int v65; // [rsp+68h] [rbp+10h]

  v1 = *(_DWORD *)(a1 + 40);
  v3 = 0;
  v4 = 0;
  if ( v1 )
  {
    v5 = *(unsigned int **)(a1 + 48);
    v6 = v1;
    do
    {
      v7 = *v5;
      v5 += 10;
      v8 = v7 >> 2;
      if ( v4 >= v8 )
        v8 = v4;
      v4 = v8;
      --v6;
    }
    while ( v6 );
    v9 = (int *)(a1 + 40);
  }
  else
  {
    v9 = (int *)(a1 + 40);
  }
  v10 = *(void **)(a1 + 8);
  if ( v10 )
  {
    *(_QWORD *)a1 = 0;
    sub_1E5DCDCA910(v10);
    *(_QWORD *)(a1 + 8) = 0;
  }
  v11 = *(void **)(a1 + 32);
  v12 = (_QWORD *)(a1 + 48);
  if ( v11 )
  {
    *(_QWORD *)(a1 + 24) = 0;
    sub_1E5DCDCA910(v11);
    *(_QWORD *)(a1 + 32) = 0;
    v12 = (_QWORD *)(a1 + 48);
  }
  *(_BYTE *)(a1 + 96) = 0;
  v13 = v4 + 1;
  *(_WORD *)(a1 + 116) = 0;
  sub_1E5DCDFEBE0(a1, (unsigned int)(v4 + 1));
  v14 = *(_DWORD *)(a1 + 40);
  v15 = 0;
  if ( v14 > 0 )
  {
    do
    {
      v16 = *(_QWORD *)(a1 + 48);
      v17 = *(_DWORD *)(v16 + 40LL * v15) >> 2;
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * v17) = *(_DWORD *)(v16 + 40LL * v15 + 4);
      *(_WORD *)(*(_QWORD *)(a1 + 32) + 2 * v17) = v15++;
      *(_BYTE *)(((__int64)((int)v17 / 4096) >> 3) + a1 + 116) |= 1 << (((int)v17 / 4096) & 7);
      v14 = *v9;
    }
    while ( v15 < *v9 );
    v12 = (_QWORD *)(a1 + 48);
  }
  v18 = (__int64 *)(a1 + 56);
  if ( *(_DWORD *)(a1 + 24) > 0x20u )
  {
    v20 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 64LL);
    if ( (_WORD)v20 == 0xFFFF )
      v19 = *v18;
    else
      v19 = *v12 + 40 * v20;
  }
  else
  {
    v19 = *v18;
  }
  v21 = a1 + 32;
  if ( v19 )
  {
    v22 = (__int64 *)(a1 + 56);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 40LL * v14 - 40) & 0xFFFFFFFC) != 0x24 )
    {
      sub_1E5DCE00950(a1 + 40, (unsigned int)(v14 + 1));
      v21 = a1 + 32;
      v22 = (__int64 *)(a1 + 56);
    }
    v23 = *(_QWORD *)(a1 + 48);
    v24 = 5LL * *(int *)(a1 + 40);
    if ( *(_DWORD *)(a1 + 24) > 0x20u )
    {
      v26 = *(unsigned __int16 *)(*(_QWORD *)v21 + 64LL);
      if ( (_WORD)v26 == 0xFFFF )
        v25 = *v18;
      else
        v25 = v23 + 40 * v26;
    }
    else
    {
      v25 = *v18;
    }
    v18 = v22;
    v12 = (_QWORD *)(a1 + 48);
    *(_OWORD *)(v23 + 40LL * *(int *)(a1 + 40) - 40) = *(_OWORD *)v25;
    *(_OWORD *)(v23 + 8 * v24 - 24) = *(_OWORD *)(v25 + 16);
    *(_QWORD *)(v23 + 8 * v24 - 8) = *(_QWORD *)(v25 + 32);
    v27 = *(float *)(v23 + 8 * v24 - 36) * 4.0;
    v28 = *(_DWORD *)(v23 + 8 * v24 - 40) & 3 | 0x24u;
    *(_DWORD *)(v23 + 8 * v24 - 40) = v28;
    *(float *)(v23 + 8 * v24 - 36) = v27;
    *(float *)(*(_QWORD *)(a1 + 8) + 4 * (v28 >> 2)) = v27;
    *(_WORD *)(*(_QWORD *)v21 + 2 * ((unsigned __int64)*(unsigned int *)(v23 + 8 * v24 - 40) >> 2)) = *(_WORD *)(a1 + 40) - 1;
  }
  if ( *(_DWORD *)(a1 + 24) > 0x20u )
  {
    v30 = *(unsigned __int16 *)(*(_QWORD *)v21 + 64LL);
    if ( (_WORD)v30 == 0xFFFF )
      v29 = (_DWORD *)*v18;
    else
      v29 = (_DWORD *)(*v12 + 40 * v30);
  }
  else
  {
    v29 = (_DWORD *)*v18;
  }
  v31 = v18;
  if ( v29 )
  {
    *v29 &= ~2u;
    v31 = (__int64 *)(a1 + 56);
    v12 = (_QWORD *)(a1 + 48);
  }
  if ( *(_DWORD *)(a1 + 24) > 9u )
  {
    v33 = *(unsigned __int16 *)(*(_QWORD *)v21 + 18LL);
    if ( (_WORD)v33 == 0xFFFF )
      v32 = (_DWORD *)*v31;
    else
      v32 = (_DWORD *)(*v12 + 40 * v33);
  }
  else
  {
    v32 = (_DWORD *)*v18;
  }
  if ( v32 )
  {
    *v32 &= ~2u;
    v12 = (_QWORD *)(a1 + 48);
    v31 = (__int64 *)(a1 + 56);
  }
  v34 = *(int *)(a1 + 24);
  v35 = (_QWORD *)(a1 + 32);
  v36 = *(unsigned __int16 *)(a1 + 82);
  v64 = 32;
  v63 = 4194301;
  if ( v36 < v34 )
  {
    v37 = *(unsigned __int16 *)(*v35 + 2 * v36);
    if ( (_WORD)v37 == 0xFFFF )
    {
      *v31 = 0;
    }
    else
    {
      v38 = (_DWORD *)(*v12 + 40 * v37);
      *v31 = (__int64)v38;
      if ( v38 )
        goto LABEL_60;
    }
  }
  else
  {
    *v31 = 0;
  }
  v39 = 0;
  while ( 1 )
  {
    v40 = *((unsigned __int16 *)&v63 + v39);
    if ( v40 < v34 )
    {
      v41 = *(unsigned __int16 *)(*v35 + 2 * v40);
      if ( (_WORD)v41 != 0xFFFF )
      {
        if ( *v12 + 40 * v41 )
          break;
      }
    }
    if ( ++v39 >= 3 )
    {
      LOWORD(v40) = -1;
      break;
    }
  }
  *(_WORD *)(a1 + 82) = v40;
  if ( (unsigned __int16)v40 < v34 )
  {
    v42 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 2LL * (unsigned __int16)v40);
    if ( (_WORD)v42 == 0xFFFF )
    {
      *(_QWORD *)(a1 + 56) = 0;
    }
    else
    {
      v38 = (_DWORD *)(*(_QWORD *)(a1 + 48) + 40 * v42);
      *(_QWORD *)(a1 + 56) = v38;
      if ( v38 )
        goto LABEL_60;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 56) = 0;
  }
  v38 = (_DWORD *)(*(_QWORD *)(a1 + 48) + 8 * (5LL * *(int *)(a1 + 40) - 5));
  *(_QWORD *)(a1 + 56) = v38;
  *(_WORD *)(a1 + 82) = *v38 >> 2;
LABEL_60:
  v43 = 0;
  *(_DWORD *)(a1 + 16) = v38[1];
  if ( v13 >= 4LL )
  {
    v44 = 0;
    do
    {
      v45 = *(_QWORD *)(a1 + 8);
      v46 = 4 * v43;
      if ( *(float *)(v44 + v45) < 0.0 )
        *(_DWORD *)(v45 + 4 * v43) = *(_DWORD *)(a1 + 16);
      v47 = *(_QWORD *)(a1 + 8);
      if ( *(float *)(v46 + v47 + 4) < 0.0 )
        *(_DWORD *)(v46 + v47 + 4) = *(_DWORD *)(a1 + 16);
      v48 = *(_QWORD *)(a1 + 8);
      if ( *(float *)(v46 + v48 + 8) < 0.0 )
        *(_DWORD *)(v46 + v48 + 8) = *(_DWORD *)(a1 + 16);
      v49 = *(_QWORD *)(a1 + 8);
      if ( *(float *)(v46 + v49 + 12) < 0.0 )
        *(_DWORD *)(v46 + v49 + 12) = *(_DWORD *)(a1 + 16);
      v43 += 4;
      v44 += 16;
    }
    while ( v43 < v13 - 3LL );
  }
  for ( ; v43 < v13; ++v43 )
  {
    v50 = *(_QWORD *)(a1 + 8);
    if ( *(float *)(v50 + 4 * v43) < 0.0 )
      *(_DWORD *)(v50 + 4 * v43) = *(_DWORD *)(a1 + 16);
  }
  v63 = 8724518;
  v65 = -15859666;
  if ( *(_WORD *)(a1 + 84) == 0xFFFF )
  {
    for ( i = 0; i < 2; ++i )
    {
      v52 = *((unsigned __int16 *)&v63 + i);
      if ( v52 < *(int *)(a1 + 24) )
      {
        v53 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 2 * v52);
        if ( (_WORD)v53 != 0xFFFF )
        {
          if ( *(_QWORD *)(a1 + 48) + 40 * v53 )
            goto LABEL_82;
        }
      }
    }
    LOWORD(v52) = -1;
LABEL_82:
    *(_WORD *)(a1 + 84) = v52;
  }
  while ( 1 )
  {
    v54 = *((unsigned __int16 *)&v65 + v3);
    if ( v54 < *(int *)(a1 + 24) )
    {
      v55 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 2 * v54);
      if ( (_WORD)v55 != 0xFFFF )
      {
        if ( *(_QWORD *)(a1 + 48) + 40 * v55 )
          break;
      }
    }
    if ( ++v3 >= 2 )
    {
      LOWORD(v54) = -1;
      break;
    }
  }
  result = *(unsigned __int16 *)(a1 + 84);
  if ( (_WORD)result == 0xFFFF )
  {
    if ( (_WORD)v54 != 0xFFFF )
    {
      if ( (unsigned __int16)v54 >= (unsigned __int64)*(int *)(a1 + 24)
        || (v61 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 2LL * (unsigned __int16)v54), (_WORD)v61 == 0xFFFF) )
      {
        result = *(_QWORD *)(a1 + 56);
      }
      else
      {
        result = *(_QWORD *)(a1 + 48) + 40 * v61;
      }
      *(_WORD *)(a1 + 84) = v54;
      *(_WORD *)(a1 + 86) = 3;
      v62 = (float)(*(float *)(result + 16) - *(float *)(result + 8)) + 1.0;
      *(float *)(a1 + 92) = v62;
      *(float *)(a1 + 88) = (float)(v62 * 3.0) - 1.0;
    }
  }
  else
  {
    *(_WORD *)(a1 + 86) = 1;
    if ( (unsigned int)result >= (unsigned __int64)*(int *)(a1 + 24)
      || (v58 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 2LL * (unsigned int)result), (_WORD)v58 == 0xFFFF) )
    {
      result = *(_QWORD *)(a1 + 56);
      v57 = *(_DWORD *)(result + 16);
      *(_DWORD *)(a1 + 92) = v57;
      *(_DWORD *)(a1 + 88) = v57;
    }
    else
    {
      v59 = *(_QWORD *)(a1 + 48);
      v60 = *(_DWORD *)(v59 + 40 * v58 + 16);
      *(_DWORD *)(a1 + 92) = v60;
      *(_DWORD *)(a1 + 88) = v60;
      return v59 + 40 * v58;
    }
  }
  return result;
}

