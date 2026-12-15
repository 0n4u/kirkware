// RVA 0x305380  size 1216 B  kind function
// class -
// symbol sub_1E5DCF05380  category unclassified
// body is Hex-Rays output, unmodified: 00305380.c
// RVA 0x305380  EA 0x1E5DCF05380  size 1216
// name sub_1E5DCF05380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF05380(
        _DWORD *a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        unsigned __int16 *a7)
{
  unsigned int v11; // r9d
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  int v15; // ecx
  unsigned __int8 v16; // al
  unsigned int *v17; // rax
  int i; // r8d
  int v19; // r10d
  int v20; // r11d
  __int64 v21; // rdi
  int v22; // r10d
  int v23; // r8d
  int v24; // ecx
  int v25; // r9d
  int v26; // r9d
  __int64 v27; // r8
  int v28; // edx
  __int16 v30; // di
  __int16 v31; // r11
  __int16 v32; // cx
  int v33; // edi
  unsigned int v34; // r9d
  int v35; // edx
  unsigned __int64 v36; // rax
  int v37; // r8d
  int v38; // ecx
  int v39; // edi
  __int64 v40; // rax
  unsigned int v41; // r11d
  unsigned __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // r10d
  __int64 v45; // rax
  int v46; // ecx
  int v47; // r11d
  int v48; // r10d
  unsigned int *v49; // rax
  int v50; // r8d
  __int64 j; // r9
  int v52; // r9d
  unsigned int v53; // eax
  __int64 v54; // rsi
  int v55; // ecx
  __int64 v56; // rbp
  int v57; // r10d
  __int16 v58; // r9
  int v59; // r8d
  int v60; // edx
  int v61; // r9d

  if ( (int)a1[4617] < 16 )
    sub_1E5DCD2FDC0(a1);
  if ( (int)a1[4617] < 16 )
    sub_1E5DCD2FDC0(a1);
  v11 = a1[4616];
  v12 = *(unsigned __int8 *)(((unsigned __int64)v11 >> 23) + a3);
  if ( (_BYTE)v12 == 0xFF )
  {
    v17 = (unsigned int *)(a3 + 1580);
    for ( i = 10; HIWORD(v11) >= *v17; ++v17 )
      ++i;
    v19 = a1[4617];
    if ( i == 17 )
    {
LABEL_56:
      a1[4617] = v19 - 16;
    }
    else if ( i <= v19 )
    {
      v20 = *(_DWORD *)(a3 + 4LL * i + 1612) + (dword_1E5DD25B8A0[i] & (v11 >> (32 - i)));
      if ( (unsigned int)v20 <= 0xFF )
      {
        a1[4617] = v19 - i;
        a1[4616] = v11 << i;
        v16 = *(_BYTE *)(v20 + a3 + 1024);
        goto LABEL_14;
      }
    }
    return 0;
  }
  v13 = a1[4617];
  v14 = *(unsigned __int8 *)(((unsigned __int64)(unsigned int)a1[4616] >> 23) + a3);
  v15 = *(unsigned __int8 *)(v12 + a3 + 1280);
  if ( v15 > v13 )
    return 0;
  a1[4616] = v11 << v15;
  a1[4617] = v13 - v15;
  v16 = *(_BYTE *)(v14 + a3 + 1024);
LABEL_14:
  v21 = v16;
  if ( v16 > 0xFu )
    return 0;
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  a2[3] = 0;
  a2[4] = 0;
  a2[5] = 0;
  a2[6] = 0;
  a2[7] = 0;
  if ( !v16 )
    goto LABEL_20;
  if ( a1[4617] < (int)v16 )
    sub_1E5DCD2FDC0(a1);
  v22 = a1[4617];
  if ( v22 >= (int)v21 )
  {
    v23 = __ROL4__(a1[4616], v21);
    v24 = dword_1E5DD25B8A0[v21];
    v25 = a1[4616] >> 31;
    a1[4617] = v22 - v21;
    a1[4616] = v23 & ~v24;
    v26 = (v24 & v23) + (dword_1E5DD25B5F0[v21] & (v25 - 1));
  }
  else
  {
LABEL_20:
    v26 = 0;
  }
  v27 = 24LL * a6;
  v28 = a1[v27 + 4526];
  if ( (~v26 ^ ~v28) >= 0 && !(v28 >= 0 || v26 >= 0 ? v28 <= 0x7FFFFFFF - v26 : v28 >= (int)(0x80000000 - v26)) )
    return 0;
  a1[v27 + 4526] = v28 + v26;
  v30 = *a7;
  if ( !(unsigned int)sub_1E5DCD2E200(v28 + v26, *a7) )
    return 0;
  v32 = v30;
  v33 = 1;
  *(_WORD *)a2 = v31 * v32;
  do
  {
    if ( (int)a1[4617] < 16 )
      sub_1E5DCD2FDC0(a1);
    v34 = a1[4616];
    v35 = a1[4617];
    v36 = (unsigned __int64)v34 >> 23;
    v37 = *(__int16 *)(a5 + 2 * v36);
    if ( *(_WORD *)(a5 + 2 * v36) )
    {
      v38 = v37 & 0xF;
      v39 = ((v37 >> 4) & 0xF) + v33;
      if ( v38 > v35 )
        return 0;
      v40 = v39;
      v33 = v39 + 1;
      a1[4617] = v35 - v38;
      a1[4616] = v34 << v38;
      *((_WORD *)a2 + (unsigned __int8)asc_1E5DD25B630[v40 + 288]) = (v37 >> 8)
                                                                   * a7[(unsigned __int8)asc_1E5DD25B630[v40 + 288]];
    }
    else
    {
      if ( v35 < 16 )
        sub_1E5DCD2FDC0(a1);
      v41 = a1[4616];
      v42 = (unsigned __int64)v41 >> 23;
      v43 = *(unsigned __int8 *)(v42 + a4);
      if ( (_BYTE)v43 == 0xFF )
      {
        v49 = (unsigned int *)(a4 + 1580);
        v50 = 10;
        for ( j = 10; HIWORD(v41) >= *v49; ++j )
        {
          ++v50;
          ++v49;
        }
        v19 = a1[4617];
        if ( v50 == 17 )
          goto LABEL_56;
        if ( v50 > v19 )
          return 0;
        v52 = (dword_1E5DD25B8A0[j] & (v41 >> (32 - v50))) + *(_DWORD *)(a4 + 4 * j + 1612);
        if ( (unsigned int)v52 > 0xFF )
          return 0;
        v48 = v19 - v50;
        v45 = v52;
        v47 = v41 << v50;
      }
      else
      {
        v44 = a1[4617];
        v45 = *(unsigned __int8 *)(v42 + a4);
        v46 = *(unsigned __int8 *)(v43 + a4 + 1280);
        if ( v46 > v44 )
          return 0;
        v47 = v41 << v46;
        v48 = v44 - v46;
      }
      a1[4617] = v48;
      a1[4616] = v47;
      v53 = *(unsigned __int8 *)(v45 + a4 + 1024);
      v54 = v53 & 0xF;
      if ( (v53 & 0xF) != 0 )
      {
        v55 = (v53 >> 4) + v33;
        v33 = v55 + 1;
        v56 = (unsigned __int8)asc_1E5DD25B630[v55 + 288];
        if ( v48 < (int)v54 )
          sub_1E5DCD2FDC0(a1);
        v57 = a1[4617];
        if ( v57 >= (int)v54 )
        {
          v59 = __ROL4__(a1[4616], v54);
          v60 = dword_1E5DD25B8A0[v54];
          v61 = dword_1E5DD25B5F0[v54] & ((a1[4616] >> 31) - 1);
          a1[4617] = v57 - v54;
          a1[4616] = v59 & ~v60;
          v58 = (v59 & v60) + v61;
        }
        else
        {
          v58 = 0;
        }
        *((_WORD *)a2 + v56) = v58 * a7[v56];
      }
      else
      {
        if ( v53 != 240 )
          return 1;
        v33 += 16;
      }
    }
  }
  while ( v33 < 64 );
  return 1;
}

