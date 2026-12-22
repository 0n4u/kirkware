// RVA 0x7AE70  EA 0x1E5DCC7AE70  size 2325
// name sub_1E5DCC7AE70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7AE70(__int64 a1, __int64 a2)
{
  int *v2; // rbx
  __int64 v3; // rax
  char *v5; // r15
  int *v6; // rax
  int *v7; // rdi
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  __int128 *v10; // rax
  __int128 *v11; // rdx
  __int128 *v12; // rax
  __m128i *v13; // rsi
  char v14; // r12
  char *i; // rbx
  __int64 v16; // r14
  __m128i *v17; // r13
  __int64 v18; // r15
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r12
  __int64 v23; // r15
  __m128i *v24; // rdx
  unsigned __int64 v25; // rcx
  signed __int64 v26; // r8
  __m128i *v27; // rcx
  __m128i *v28; // rbx
  __int64 v29; // r14
  unsigned __int64 v30; // rsi
  unsigned __int64 v31; // r12
  unsigned __int64 v32; // r12
  unsigned __int64 v33; // r15
  __int64 v34; // r14
  __m128i *v35; // rdx
  unsigned __int64 v36; // rcx
  signed __int64 v37; // r8
  __m128i *v38; // rcx
  __m128i *v39; // rbx
  __m128i *v40; // rdi
  __m128i *v41; // rax
  __m128i *v42; // rdi
  __m128i v43; // xmm6
  __m128i *v44; // rax
  __m128i *v45; // r12
  __int64 v46; // r15
  unsigned __int64 v47; // r14
  __int128 *v48; // rax
  unsigned __int64 v49; // rdi
  __int64 v50; // rcx
  unsigned __int64 v51; // r13
  __int64 v52; // r15
  __int64 v53; // rdi
  __m128i v54; // xmm1
  unsigned __int64 v55; // r14
  __int128 *v56; // rdi
  unsigned __int64 v57; // rax
  __m128i *v58; // rcx
  void *v59; // rcx
  __m128i v60; // [rsp+40h] [rbp-51h]
  __m128i *v61; // [rsp+50h] [rbp-41h]
  __m128i *v62; // [rsp+58h] [rbp-39h]
  __m128i *v63; // [rsp+60h] [rbp-31h]
  __int128 v64; // [rsp+68h] [rbp-29h] BYREF
  __int128 v65; // [rsp+78h] [rbp-19h]
  unsigned __int8 v66; // [rsp+F8h] [rbp+67h]
  char *v68; // [rsp+108h] [rbp+77h]
  __int64 v69; // [rsp+110h] [rbp+7Fh]

  v2 = (int *)a1;
  v60.m128i_i64[0] = (__int64)L"..";
  v60.m128i_i64[1] = 2;
  v3 = *(_QWORD *)(a1 + 16);
  if ( !v3 )
  {
    *(_OWORD *)(a2 + 16) = 0;
    *(_OWORD *)a2 = 0;
    *(_QWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 24) = 7;
    *(_WORD *)a2 = 0;
    return a2;
  }
  if ( *(_QWORD *)(a1 + 24) > 7u )
    v2 = *(int **)a1;
  v5 = (char *)v2 + 2 * v3;
  v68 = v5;
  v6 = sub_1E5DCC7A4E0(v2, v5);
  v7 = v6;
  v64 = 0;
  v65 = 0u;
  v8 = 7;
  if ( v2 == v6 )
  {
    v9 = 0;
    *(_QWORD *)&v65 = 0;
    *((_QWORD *)&v65 + 1) = 7;
    LOWORD(v64) = 0;
  }
  else
  {
    sub_1E5DCC86CD0(&v64, v2, ((char *)v6 - (char *)v2) >> 1);
    v8 = *((_QWORD *)&v65 + 1);
    v9 = v65;
  }
  v10 = &v64;
  if ( v8 > 7 )
    v10 = (__int128 *)v64;
  v11 = (__int128 *)((char *)v10 + 2 * v9);
  v12 = &v64;
  if ( v8 > 7 )
    v12 = (__int128 *)v64;
  for ( ; v12 != v11; v12 = (__int128 *)((char *)v12 + 2) )
  {
    if ( *(_WORD *)v12 == 47 )
      *(_WORD *)v12 = 92;
  }
  v13 = (__m128i *)sub_1E5DD09BEE4(304);
  sub_1E5DD16B4D0(v13, 0, 0);
  v61 = v13;
  v62 = v13;
  v63 = v13 + 19;
  v14 = 0;
  v66 = 0;
  if ( v7 != (int *)v5 )
  {
    if ( *(_WORD *)v7 == 92 || *(_WORD *)v7 == 47 )
    {
      v14 = 1;
      sub_1E5DCC85370(&v64, 92);
      v7 = (int *)((char *)v7 + 2);
      if ( v7 != (int *)v5 )
      {
        while ( *(_WORD *)v7 == 92 || *(_WORD *)v7 == 47 )
        {
          v7 = (int *)((char *)v7 + 2);
          if ( v7 == (int *)v5 )
            goto LABEL_69;
        }
        v66 = 1;
        if ( v7 != (int *)v5 )
          goto LABEL_25;
      }
    }
    else
    {
      do
      {
LABEL_25:
        if ( *(_WORD *)v7 == 92 || *(_WORD *)v7 == 47 )
        {
          v28 = v13;
          if ( v61 == v13 || v13[-1].m128i_i64[1] )
          {
            if ( v13 == v63 )
            {
              v29 = v13 - v61;
              if ( v29 == 0xFFFFFFFFFFFFFFFLL )
LABEL_137:
                sub_1E5DCC21F50();
              v30 = v29 + 1;
              v20 = v63 - v61;
              v21 = v20 >> 1;
              if ( v20 <= 0xFFFFFFFFFFFFFFFLL - (v20 >> 1) )
              {
                v31 = v29 + 1;
                if ( v20 + v21 >= v30 )
                  v31 = v20 + v21;
                if ( v31 > 0xFFFFFFFFFFFFFFFLL )
LABEL_138:
                  sub_1E5DCC05B10(v21, v20);
              }
              else
              {
                v31 = 0xFFFFFFFFFFFFFFFLL;
              }
              v32 = 16 * v31;
              v33 = sub_1E5DCC108E0(v32);
              v34 = 16 * v29;
              *(_QWORD *)(v34 + v33) = 0;
              *(_QWORD *)(v34 + v33 + 8) = 0;
              v35 = v61;
              v36 = v33;
              if ( v28 == v62 )
              {
                v37 = (char *)v62 - (char *)v61;
              }
              else
              {
                sub_1E5DD16B4D0(v33, v61, (char *)v28 - (char *)v61);
                v37 = (char *)v62 - (char *)v28;
                v36 = v34 + v33 + 16;
                v35 = v28;
              }
              sub_1E5DD16B4D0(v36, v35, v37);
              v38 = v61;
              if ( v61 )
              {
                if ( (((char *)v63 - (char *)v61) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
                {
                  v38 = (__m128i *)v61[-1].m128i_i64[1];
                  if ( (unsigned __int64)((char *)v61 - (char *)v38 - 8) > 0x1F )
                    goto LABEL_136;
                }
                sub_1E5DD09C290(v38);
              }
              v61 = (__m128i *)v33;
              v13 = (__m128i *)(v33 + 16 * v30);
              v63 = (__m128i *)(v32 + v33);
              v5 = v68;
            }
            else
            {
              v13->m128i_i64[0] = 0;
              v13->m128i_i64[1] = 0;
              v13 = v62 + 1;
            }
            v62 = v13;
          }
          v7 = (int *)((char *)v7 + 2);
        }
        else
        {
          for ( i = (char *)v7 + 2; i != v5; i += 2 )
          {
            if ( *(_WORD *)i == 92 )
              break;
            if ( *(_WORD *)i == 47 )
              break;
          }
          v16 = (i - (char *)v7) >> 1;
          v17 = v13;
          if ( v13 == v63 )
          {
            v18 = v13 - v61;
            if ( v18 == 0xFFFFFFFFFFFFFFFLL )
              goto LABEL_137;
            v19 = v18 + 1;
            v20 = v63 - v61;
            if ( v20 <= 0xFFFFFFFFFFFFFFFLL - (v20 >> 1) )
            {
              v21 = v18 + 1;
              if ( v20 + (v20 >> 1) >= v19 )
                v21 = v20 + (v20 >> 1);
              if ( v21 > 0xFFFFFFFFFFFFFFFLL )
                goto LABEL_138;
            }
            else
            {
              v21 = 0xFFFFFFFFFFFFFFFLL;
            }
            v69 = 16 * v21;
            v22 = sub_1E5DCC108E0(16 * v21);
            v23 = 16 * v18;
            *(_QWORD *)(v23 + v22) = v7;
            *(_QWORD *)(v23 + v22 + 8) = v16;
            v24 = v61;
            v25 = v22;
            if ( v17 == v62 )
            {
              v26 = (char *)v62 - (char *)v61;
            }
            else
            {
              sub_1E5DD16B4D0(v22, v61, (char *)v17 - (char *)v61);
              v26 = (char *)v62 - (char *)v17;
              v25 = v23 + v22 + 16;
              v24 = v17;
            }
            sub_1E5DD16B4D0(v25, v24, v26);
            v27 = v61;
            if ( v61 )
            {
              if ( (((char *)v63 - (char *)v61) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
              {
                v27 = (__m128i *)v61[-1].m128i_i64[1];
                if ( (unsigned __int64)((char *)v61 - (char *)v27 - 8) > 0x1F )
                  goto LABEL_136;
              }
              sub_1E5DD09C290(v27);
            }
            v61 = (__m128i *)v22;
            v13 = (__m128i *)(v22 + 16 * v19);
            v63 = (__m128i *)(v22 + v69);
            v5 = v68;
            v62 = v13;
            v7 = (int *)i;
          }
          else
          {
            v13->m128i_i64[0] = (__int64)v7;
            v13->m128i_i64[1] = v16;
            v13 = ++v62;
            v7 = (int *)i;
          }
        }
      }
      while ( v7 != (int *)v5 );
      v14 = v66;
    }
  }
LABEL_69:
  v39 = v61;
  if ( v61 != v13 )
  {
    v40 = v61;
    do
    {
      v41 = v40;
      v42 = v40 + 1;
      v43 = *v41;
      if ( v41->m128i_i64[1] != 1
        || (v13 = v62, (unsigned int)sub_1E5DCC79F90((const __m128i *)v41->m128i_i64[0], (const __m128i *)L".", 1u)) )
      {
        if ( _mm_srli_si128(v43, 8).m128i_u64[0] != 2
          || (unsigned int)sub_1E5DCC79F90((const __m128i *)v43.m128i_i64[0], (const __m128i *)L"..", 2u) )
        {
          *v39 = v43;
          goto LABEL_86;
        }
        v13 = v62;
        if ( v39 == v61
          || v39[-2].m128i_i64[1] == 2
          && (v13 = v62,
              !(unsigned int)sub_1E5DCC79F90((const __m128i *)v39[-2].m128i_i64[0], (const __m128i *)L"..", 2u)) )
        {
          if ( !v14 )
          {
            *v39 = v60;
LABEL_86:
            ++v39;
            v13 = v62;
            if ( v42 == v62 )
              break;
            ++v39;
            goto LABEL_88;
          }
        }
        else
        {
          v39 -= 2;
        }
        if ( v42 == v13 )
          break;
      }
      else if ( v42 == v62 )
      {
        break;
      }
LABEL_88:
      v40 = v42 + 1;
    }
    while ( v40 != v13 );
  }
  v44 = v13;
  if ( v39 != v13 )
  {
    v13 = v39;
    v62 = v39;
  }
  if ( v39 == v44 )
    v39 = v44;
  if ( (unsigned __int64)(v39 - v61) >= 2 && !v39[-1].m128i_i64[1] && v39[-2].m128i_i64[1] == 2 )
  {
    v13 = v62;
    if ( !(unsigned int)sub_1E5DCC79F90((const __m128i *)v39[-2].m128i_i64[0], (const __m128i *)L"..", 2u) )
      v13 = v62 - 1;
  }
  v45 = v61;
  if ( v61 != v13 )
  {
    v20 = 0x7FFFFFFFFFFFFFFELL;
    do
    {
      v46 = v65;
      if ( v45->m128i_i64[1] )
      {
        v54 = *v45;
        v55 = v45->m128i_u64[1];
        if ( v55 > *((_QWORD *)&v65 + 1) - (_QWORD)v65 )
        {
          sub_1E5DCC87450((unsigned int)&v64, v55, v66, v54.m128i_i32[0], v45->m128i_i64[1]);
        }
        else
        {
          *(_QWORD *)&v65 = v55 + v65;
          v56 = &v64;
          if ( *((_QWORD *)&v65 + 1) > 7u )
            v56 = (__int128 *)v64;
          sub_1E5DD16B4D0((char *)v56 + 2 * v46, v54.m128i_i64[0], 2 * v55);
          *((_WORD *)v56 + v55 + v46) = 0;
        }
      }
      else
      {
        v47 = *((_QWORD *)&v65 + 1);
        if ( (unsigned __int64)v65 < *((_QWORD *)&v65 + 1) )
        {
          *(_QWORD *)&v65 = v65 + 1;
          v48 = &v64;
          if ( *((_QWORD *)&v65 + 1) > 7u )
            v48 = (__int128 *)v64;
          *(_DWORD *)((char *)v48 + 2 * v46) = 92;
          goto LABEL_123;
        }
        if ( (_QWORD)v65 == 0x7FFFFFFFFFFFFFFELL )
          sub_1E5DCC05CE0();
        v49 = (v65 + 1) | 7;
        if ( v49 <= 0x7FFFFFFFFFFFFFFELL )
        {
          v50 = *((_QWORD *)&v65 + 1) >> 1;
          if ( *((_QWORD *)&v65 + 1) <= (unsigned __int64)(0x7FFFFFFFFFFFFFFELL - (*((_QWORD *)&v65 + 1) >> 1)) )
          {
            if ( v49 < v50 + *((_QWORD *)&v65 + 1) )
              v49 = v50 + *((_QWORD *)&v65 + 1);
            v21 = v49 + 1;
            if ( v49 + 1 > 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_138;
          }
          else
          {
            v49 = 0x7FFFFFFFFFFFFFFELL;
            v21 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v49 = 0x7FFFFFFFFFFFFFFELL;
          v21 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v51 = sub_1E5DCC108E0(2 * v21);
        *(_QWORD *)&v65 = v46 + 1;
        *((_QWORD *)&v65 + 1) = v49;
        v52 = 2 * v46;
        if ( v47 <= 7 )
        {
          sub_1E5DD16B4D0(v51, &v64, v52);
          *(_DWORD *)(v52 + v51) = 92;
        }
        else
        {
          v53 = v64;
          sub_1E5DD16B4D0(v51, v64, v52);
          *(_DWORD *)(v52 + v51) = 92;
          sub_1E5DCC88D00(&v64, v53, v47);
        }
        *(_QWORD *)&v64 = v51;
      }
      v20 = 0x7FFFFFFFFFFFFFFELL;
LABEL_123:
      ++v45;
    }
    while ( v45 != v13 );
  }
  if ( !(_QWORD)v65 )
    sub_1E5DCC854D0(&v64, L".", 1);
  *(_OWORD *)a2 = v64;
  *(_OWORD *)(a2 + 16) = v65;
  *(_QWORD *)&v65 = 0;
  v57 = 7;
  *((_QWORD *)&v65 + 1) = 7;
  LOWORD(v64) = 0;
  v58 = v61;
  if ( v61 )
  {
    if ( (((char *)v63 - (char *)v61) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      v58 = (__m128i *)v61[-1].m128i_i64[1];
      if ( (unsigned __int64)((char *)v61 - (char *)v58 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCC7B784LL);
      }
    }
    sub_1E5DD09C290(v58);
    v57 = *((_QWORD *)&v65 + 1);
  }
  if ( v57 > 7 )
  {
    v59 = (void *)v64;
    if ( 2 * v57 + 2 >= 0x1000 )
    {
      v59 = *(void **)(v64 - 8);
      if ( (unsigned __int64)(v64 - (_QWORD)v59 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_136:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v59);
  }
  return a2;
}

