// RVA 0x3664f0  size 1558 B  kind function
// class -
// symbol sub_1E5DCF664F0  category unclassified
// body is Hex-Rays output, unmodified: 003664f0.c
// RVA 0x3664F0  EA 0x1E5DCF664F0  size 1558
// name sub_1E5DCF664F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF664F0(double a1, int a2, unsigned __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rbx
  int v6; // r14d
  __int64 v8; // rax
  char *v9; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rbx
  __int128 v13; // xmm6
  unsigned __int64 v14; // r13
  int v15; // r12d
  __int64 v16; // r13
  unsigned __int64 v17; // rcx
  int v18; // eax
  int v19; // edi
  int v20; // r15d
  __int64 v21; // r13
  __int64 v22; // r12
  unsigned __int128 v23; // kr00_16
  bool v24; // r13
  int v25; // edi
  char v26; // cl
  unsigned int v27; // r15d
  char *v28; // rcx
  char *v29; // r8
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // r12
  int v32; // eax
  char v33; // cl
  __int64 v34; // r8
  __int64 v35; // rdx
  unsigned int v36; // r12d
  char v37; // cl
  __int64 v38; // rcx
  __m128i v39; // xmm0
  unsigned int v40; // edx
  unsigned int v41; // eax
  __int64 v42; // rdx
  char v43; // cl
  int v44; // eax
  __int64 v45; // rdi
  int v46; // edx
  unsigned __int64 v47; // rbx
  _BYTE *v48; // rcx
  unsigned __int64 v49; // rcx
  int v50; // [rsp+38h] [rbp-39h] BYREF
  __int128 v51; // [rsp+48h] [rbp-29h] BYREF
  int *v52; // [rsp+58h] [rbp-19h]
  __int128 v53; // [rsp+68h] [rbp-9h] BYREF
  int *v54; // [rsp+78h] [rbp+7h]
  __int64 v55; // [rsp+D8h] [rbp+67h] BYREF
  int v56; // [rsp+E0h] [rbp+6Fh] BYREF
  unsigned __int64 v57; // [rsp+E8h] [rbp+77h] BYREF

  v57 = a3;
  v56 = a2;
  v4 = HIDWORD(a3);
  v6 = a2;
  if ( a1 <= 0.0 )
  {
    if ( a2 > 0 && BYTE4(a3) == 2 )
    {
      if ( (unsigned __int64)(unsigned int)a2 > *(_QWORD *)(a4 + 16) )
        (*(void (__fastcall **)(__int64, _QWORD))(a4 + 24))(a4, (unsigned int)a2);
      v8 = (unsigned int)v6;
      v9 = *(char **)a4;
      if ( (unsigned __int64)(unsigned int)v6 > *(_QWORD *)(a4 + 16) )
        v8 = *(_QWORD *)(a4 + 16);
      *(_QWORD *)(a4 + 8) = v8;
      memset(v9, 48, (unsigned int)v6);
      return (unsigned int)-v6;
    }
    else
    {
      if ( (unsigned __int64)(*(_QWORD *)(a4 + 8) + 1LL) > *(_QWORD *)(a4 + 16) )
        (*(void (__fastcall **)(__int64))(a4 + 24))(a4);
      *(_BYTE *)(*(_QWORD *)(a4 + 8) + *(_QWORD *)a4) = 48;
      ++*(_QWORD *)(a4 + 8);
      return 0;
    }
  }
  if ( a2 < 0 )
  {
    if ( (v57 & 0x2000000000000LL) != 0 )
    {
      v11 = sub_1E5DCF68BD0();
      v12 = HIDWORD(v11);
      sub_1E5DCF6AE20(&v57, a4, (unsigned int)v11);
      return (unsigned int)v12;
    }
    else
    {
      v13 = *(_OWORD *)sub_1E5DCF68E50(&v51);
      sub_1E5DCF6B330(&v57, a4, v13);
      return DWORD2(v13);
    }
  }
  v14 = *(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL;
  if ( ((*(_QWORD *)&a1 >> 52) & 0x7FF) != 0 )
  {
    v15 = ((*(_QWORD *)&a1 >> 52) & 0x7FF) - 1075;
    v16 = 2 * (v14 | 0x10000000000000LL);
  }
  else
  {
    _BitScanReverse64(&v17, v14);
    LODWORD(v55) = 0;
    LODWORD(v17) = (v17 ^ 0x3F) - 10;
    v15 = -1073 - v17;
    v16 = v14 << v17;
  }
  v18 = (315653 * v15) >> 20;
  v19 = 2 - v18;
  v20 = v18 - 2;
  sub_1E5DCF72F10(&v51, (unsigned int)(2 - v18));
  v55 = 0;
  v21 = v16 << ((unsigned __int8)v15 + (unsigned __int8)((1741647 * v19) >> 19));
  *(_QWORD *)&v53 = v21 * *((_QWORD *)&v51 + 1);
  v23 = (((unsigned __int64)v21 * (unsigned __int128)(unsigned __int64)v51) >> 64)
      + (unsigned __int64)v21 * (unsigned __int128)*((unsigned __int64 *)&v51 + 1);
  v22 = *((_QWORD *)&v23 + 1);
  v24 = (_QWORD)v23 != 0;
  if ( *((_QWORD *)&v23 + 1) < 0xDE0B6B3A7640000uLL )
    v22 = 10LL * *((_QWORD *)&v23 + 1);
  v25 = 19 - (*((_QWORD *)&v23 + 1) < 0xDE0B6B3A7640000uLL);
  if ( (_BYTE)v4 == 2 )
  {
    sub_1E5DCF71210(&v56, (unsigned int)(v25 + v20));
    v6 = v56;
  }
  v26 = BYTE6(v57);
  if ( v25 <= v6 )
  {
    *((_QWORD *)&v53 + 1) = 0;
    LODWORD(v55) = v20 + v25 - 1;
    if ( (v57 & 0x2000000000000LL) != 0 )
    {
      v39 = 0;
      *(float *)v39.m128i_i32 = a1;
      v40 = _mm_cvtsi128_si32(v39);
      v41 = v40 >> 23;
      v42 = v40 & 0x7FFFFF;
      *(_QWORD *)&v53 = v42;
      if ( v42 || (unsigned __int8)v41 <= 1u )
      {
        v43 = 0;
        if ( !(_BYTE)v41 )
        {
          v44 = -149;
          goto LABEL_74;
        }
      }
      else
      {
        v43 = 1;
      }
      *(_QWORD *)&v53 = v42 + 0x800000;
      v44 = (unsigned __int8)v41 - 150;
LABEL_74:
      LODWORD(v54) = v44;
      v51 = v53;
      v52 = v54;
      v46 = (v43 != 0) | 4;
      if ( (_BYTE)v4 != 2 )
        v46 = v43 != 0;
      if ( v6 > 767 )
        v6 = 767;
      sub_1E5DCF71950((unsigned int)&v51, v46, v6, a4, (__int64)&v55);
      v27 = v55;
      goto LABEL_79;
    }
    v45 = (*(_QWORD *)&a1 >> 52) & 0x7FFLL;
    *(_QWORD *)&v53 = *(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL;
    if ( (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL) != 0 || (unsigned int)v45 <= 1 )
    {
      v43 = 0;
      if ( !(_DWORD)v45 )
      {
        LODWORD(v45) = 1;
        goto LABEL_73;
      }
    }
    else
    {
      v43 = 1;
    }
    *(_QWORD *)&v53 = (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL) + 0x10000000000000LL;
LABEL_73:
    v44 = v45 - 1075;
    goto LABEL_74;
  }
  if ( v6 > 0 )
  {
    v29 = *(char **)a4;
    v27 = v25 - v6 + v20;
    v30 = (unsigned __int64)(((unsigned __int64)v22 * (unsigned __int128)0x6DF37F675EF6EAE0uLL) >> 64) >> 32;
    v31 = v22 - 10000000000LL * v30;
    v32 = v6;
    if ( v6 > 9 )
      v32 = 9;
    LODWORD(v55) = v32;
    *(_QWORD *)&v53 = &v55;
    *((_QWORD *)&v53 + 1) = &v51;
    v54 = &v50;
    sub_1E5DCF6F430(&v53, v30, v29);
    if ( v6 > 9 )
    {
      v34 = *(_QWORD *)a4 + 9LL;
      v35 = (v31 * (unsigned __int128)0x199999999999999AuLL) >> 64;
      v36 = v31 - 10 * v35;
      LODWORD(v55) = v6 - 9;
      sub_1E5DCF6F430(&v53, v35, v34);
      if ( v6 < 18 )
      {
        if ( (unsigned int)v51 < dword_1E5DD1918F8[8 - (int)v55] )
        {
          v37 = v50 & 1;
          if ( v36 )
            v37 = 1;
          if ( ((unsigned __int8)(v24 | v37) & ((int)v51 < 0)) == 0 )
            goto LABEL_43;
        }
        goto LABEL_54;
      }
      if ( v36 > 5 || v36 == 5 && ((v50 & 1) != 0 || (_QWORD)v23) )
        goto LABEL_54;
    }
    else
    {
      if ( v6 < 9 )
      {
        if ( (unsigned int)v51 < dword_1E5DD1918F8[8 - (int)v55] )
        {
          v33 = v50 & 1;
          if ( v31 )
            v33 = 1;
          if ( ((unsigned __int8)(v24 | v33) & ((int)v51 < 0)) == 0 )
            goto LABEL_43;
        }
LABEL_54:
        v38 = v6 - 1;
        ++*(_BYTE *)(v38 + *(_QWORD *)a4);
        for ( ; v38 > 0; --v38 )
        {
          if ( *(char *)(v38 + *(_QWORD *)a4) <= 57 )
            break;
          *(_BYTE *)(v38 + *(_QWORD *)a4) = 48;
          ++*(_BYTE *)(v38 + *(_QWORD *)a4 - 1);
        }
        if ( **(char **)a4 > 57 )
        {
          **(_BYTE **)a4 = 49;
          if ( (_BYTE)v4 == 2 )
          {
            *(_BYTE *)(v6 + *(_QWORD *)a4) = 48;
            sub_1E5DCF74050(a4, (unsigned int)(v6 + 1));
            goto LABEL_79;
          }
          ++v27;
        }
        goto LABEL_43;
      }
      if ( v31 > 0x12A05F200LL || v31 == 5000000000LL && ((v50 & 1) != 0 || (_QWORD)v23) )
        goto LABEL_54;
    }
LABEL_43:
    sub_1E5DCF74050(a4, (unsigned int)v6);
    goto LABEL_79;
  }
  v27 = v25 + v20;
  if ( v6 < 0 )
  {
    *(_QWORD *)(a4 + 8) = 0;
    goto LABEL_80;
  }
  if ( !*(_QWORD *)(a4 + 16) )
    (*(void (__fastcall **)(__int64, __int64))(a4 + 24))(a4, 1);
  v28 = *(char **)a4;
  *(_QWORD *)(a4 + 8) = *(_QWORD *)(a4 + 16) != 0;
  *v28 = ((v22 | (unsigned __int64)v24) > 0x4563918244F40000LL) + 48;
LABEL_79:
  v26 = BYTE6(v57);
LABEL_80:
  if ( (_BYTE)v4 != 2 && (v26 & 4) == 0 )
  {
    v47 = *(_QWORD *)(a4 + 8);
    if ( v47 )
    {
      v48 = (_BYTE *)(v47 + *(_QWORD *)a4 - 1LL);
      do
      {
        if ( *v48 != 48 )
          break;
        --v48;
        ++v27;
        --v47;
      }
      while ( v47 );
    }
    if ( v47 > *(_QWORD *)(a4 + 16) )
      (*(void (__fastcall **)(__int64, unsigned __int64))(a4 + 24))(a4, v47);
    v49 = *(_QWORD *)(a4 + 16);
    if ( v47 <= v49 )
      v49 = v47;
    *(_QWORD *)(a4 + 8) = v49;
  }
  return v27;
}

