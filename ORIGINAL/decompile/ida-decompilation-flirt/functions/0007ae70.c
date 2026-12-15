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
  void **v10; // rax
  void **v11; // rdx
  void **v12; // rax
  __m128i *v13; // rsi
  char v14; // r12
  char *i; // rbx
  __int64 v16; // r14
  __m128i *v17; // r13
  __int64 v18; // r15
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  __m128i *v22; // r12
  __int64 v23; // r15
  __m128i *v24; // rdx
  __m128i *v25; // rcx
  size_t v26; // r8
  __m128i *v27; // rcx
  __m128i *v28; // rbx
  __int64 v29; // r14
  unsigned __int64 v30; // rsi
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // r12
  size_t v34; // r12
  __m128i *v35; // r15
  __int64 v36; // r14
  __m128i *v37; // rdx
  __m128i *v38; // rcx
  size_t v39; // r8
  __m128i *v40; // rcx
  __m128i *v41; // rbx
  __m128i *v42; // rdi
  __m128i *v43; // rax
  __m128i *v44; // rdi
  __m128i v45; // xmm6
  __m128i *v46; // rax
  __m128i *j; // r12
  __int64 v48; // r15
  unsigned __int64 v49; // r14
  void **v50; // rax
  unsigned __int64 v51; // rdi
  __int64 v52; // rcx
  __int64 v53; // rcx
  _QWORD *v54; // r13
  size_t v55; // r15
  void *v56; // rdi
  __m128i v57; // xmm1
  unsigned __int64 v58; // r14
  void **v59; // rdi
  unsigned __int64 v60; // rax
  __m128i *v61; // rcx
  void *v62; // rcx
  __m128i v63; // [rsp+40h] [rbp-51h]
  __m128i *Src; // [rsp+50h] [rbp-41h]
  __m128i *Src_8; // [rsp+58h] [rbp-39h]
  __m128i *v66; // [rsp+60h] [rbp-31h]
  void *v67[2]; // [rsp+68h] [rbp-29h] BYREF
  __int128 v68; // [rsp+78h] [rbp-19h]
  char v69; // [rsp+F8h] [rbp+67h]
  char *v71; // [rsp+108h] [rbp+77h]
  __int64 v72; // [rsp+110h] [rbp+7Fh]

  v2 = (int *)a1;
  v63.m128i_i64[0] = (__int64)L"..";
  v63.m128i_i64[1] = 2;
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
  v71 = v5;
  v6 = sub_1E5DCC7A4E0(v2, v5);
  v7 = v6;
  *(_OWORD *)v67 = 0;
  v68 = 0u;
  v8 = 7;
  if ( v2 == v6 )
  {
    v9 = 0;
    *(_QWORD *)&v68 = 0;
    *((_QWORD *)&v68 + 1) = 7;
    LOWORD(v67[0]) = 0;
  }
  else
  {
    sub_1E5DCC86CD0(v67, v2, ((char *)v6 - (char *)v2) >> 1);
    v8 = *((_QWORD *)&v68 + 1);
    v9 = v68;
  }
  v10 = v67;
  if ( v8 > 7 )
    v10 = (void **)v67[0];
  v11 = (void **)((char *)v10 + 2 * v9);
  v12 = v67;
  if ( v8 > 7 )
    v12 = (void **)v67[0];
  for ( ; v12 != v11; v12 = (void **)((char *)v12 + 2) )
  {
    if ( *(_WORD *)v12 == 47 )
      *(_WORD *)v12 = 92;
  }
  v13 = (__m128i *)operator new(0x130u);
  Src = v13;
  Src_8 = v13;
  v66 = v13 + 19;
  v14 = 0;
  v69 = 0;
  if ( v7 != (int *)v5 )
  {
    if ( *(_WORD *)v7 == 92 || *(_WORD *)v7 == 47 )
    {
      v14 = 1;
      sub_1E5DCC85370(v67);
      v7 = (int *)((char *)v7 + 2);
      if ( v7 != (int *)v5 )
      {
        while ( *(_WORD *)v7 == 92 || *(_WORD *)v7 == 47 )
        {
          v7 = (int *)((char *)v7 + 2);
          if ( v7 == (int *)v5 )
            goto LABEL_69;
        }
        v69 = 1;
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
          if ( Src == v13 || v13[-1].m128i_i64[1] )
          {
            if ( v13 == v66 )
            {
              v29 = v13 - Src;
              if ( v29 == 0xFFFFFFFFFFFFFFFLL )
LABEL_135:
                unknown_libname_69();
              v30 = v29 + 1;
              v31 = v66 - Src;
              v32 = v31 >> 1;
              if ( v31 <= 0xFFFFFFFFFFFFFFFLL - (v31 >> 1) )
              {
                v33 = v29 + 1;
                if ( v31 + v32 >= v30 )
                  v33 = v31 + v32;
                if ( v33 > 0xFFFFFFFFFFFFFFFLL )
LABEL_136:
                  __scrt_throw_std_bad_alloc();
              }
              else
              {
                v33 = 0xFFFFFFFFFFFFFFFLL;
              }
              v34 = v33;
              v35 = (__m128i *)sub_1E5DCC108E0(v34 * 16);
              v36 = v29;
              v35[v36].m128i_i64[0] = 0;
              v35[v36].m128i_i64[1] = 0;
              v37 = Src;
              v38 = v35;
              if ( v28 == Src_8 )
              {
                v39 = (char *)Src_8 - (char *)Src;
              }
              else
              {
                memcpy(v35, Src, (char *)v28 - (char *)Src);
                v39 = (char *)Src_8 - (char *)v28;
                v38 = &v35[v36 + 1];
                v37 = v28;
              }
              memcpy(v38, v37, v39);
              v40 = Src;
              if ( Src )
              {
                if ( (((char *)v66 - (char *)Src) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
                {
                  v40 = (__m128i *)Src[-1].m128i_i64[1];
                  if ( (unsigned __int64)((char *)Src - (char *)v40 - 8) > 0x1F )
LABEL_134:
                    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                }
                j_j_j__free_base(v40);
              }
              Src = v35;
              v13 = &v35[v30];
              v66 = &v35[v34];
              v5 = v71;
            }
            else
            {
              v13->m128i_i64[0] = 0;
              v13->m128i_i64[1] = 0;
              v13 = Src_8 + 1;
            }
            Src_8 = v13;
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
          if ( v13 == v66 )
          {
            v18 = v13 - Src;
            if ( v18 == 0xFFFFFFFFFFFFFFFLL )
              goto LABEL_135;
            v19 = v18 + 1;
            v20 = v66 - Src;
            if ( v20 <= 0xFFFFFFFFFFFFFFFLL - (v20 >> 1) )
            {
              v21 = v18 + 1;
              if ( v20 + (v20 >> 1) >= v19 )
                v21 = v20 + (v20 >> 1);
              if ( v21 > 0xFFFFFFFFFFFFFFFLL )
                goto LABEL_136;
            }
            else
            {
              v21 = 0xFFFFFFFFFFFFFFFLL;
            }
            v72 = v21;
            v22 = (__m128i *)sub_1E5DCC108E0(16 * v21);
            v23 = v18;
            v22[v23].m128i_i64[0] = (__int64)v7;
            v22[v23].m128i_i64[1] = v16;
            v24 = Src;
            v25 = v22;
            if ( v17 == Src_8 )
            {
              v26 = (char *)Src_8 - (char *)Src;
            }
            else
            {
              memcpy(v22, Src, (char *)v17 - (char *)Src);
              v26 = (char *)Src_8 - (char *)v17;
              v25 = &v22[v23 + 1];
              v24 = v17;
            }
            memcpy(v25, v24, v26);
            v27 = Src;
            if ( Src )
            {
              if ( (((char *)v66 - (char *)Src) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
              {
                v27 = (__m128i *)Src[-1].m128i_i64[1];
                if ( (unsigned __int64)((char *)Src - (char *)v27 - 8) > 0x1F )
                  goto LABEL_134;
              }
              j_j_j__free_base(v27);
            }
            Src = v22;
            v13 = &v22[v19];
            v66 = &v22[v72];
            v5 = v71;
            Src_8 = v13;
            v7 = (int *)i;
          }
          else
          {
            v13->m128i_i64[0] = (__int64)v7;
            v13->m128i_i64[1] = v16;
            v13 = ++Src_8;
            v7 = (int *)i;
          }
        }
      }
      while ( v7 != (int *)v5 );
      v14 = v69;
    }
  }
LABEL_69:
  v41 = Src;
  if ( Src != v13 )
  {
    v42 = Src;
    do
    {
      v43 = v42;
      v44 = v42 + 1;
      v45 = *v43;
      if ( v43->m128i_i64[1] != 1
        || (v13 = Src_8, (unsigned int)sub_1E5DCC79F90((const __m128i *)v43->m128i_i64[0], (const __m128i *)L".", 1u)) )
      {
        if ( _mm_srli_si128(v45, 8).m128i_u64[0] != 2
          || (unsigned int)sub_1E5DCC79F90((const __m128i *)v45.m128i_i64[0], (const __m128i *)L"..", 2u) )
        {
          *v41 = v45;
          goto LABEL_86;
        }
        v13 = Src_8;
        if ( v41 == Src
          || v41[-2].m128i_i64[1] == 2
          && (v13 = Src_8,
              !(unsigned int)sub_1E5DCC79F90((const __m128i *)v41[-2].m128i_i64[0], (const __m128i *)L"..", 2u)) )
        {
          if ( !v14 )
          {
            *v41 = v63;
LABEL_86:
            ++v41;
            v13 = Src_8;
            if ( v44 == Src_8 )
              break;
            ++v41;
            goto LABEL_88;
          }
        }
        else
        {
          v41 -= 2;
        }
        if ( v44 == v13 )
          break;
      }
      else if ( v44 == Src_8 )
      {
        break;
      }
LABEL_88:
      v42 = v44 + 1;
    }
    while ( v42 != v13 );
  }
  v46 = v13;
  if ( v41 != v13 )
  {
    v13 = v41;
    Src_8 = v41;
  }
  if ( v41 == v46 )
    v41 = v46;
  if ( (unsigned __int64)(v41 - Src) >= 2 && !v41[-1].m128i_i64[1] && v41[-2].m128i_i64[1] == 2 )
  {
    v13 = Src_8;
    if ( !(unsigned int)sub_1E5DCC79F90((const __m128i *)v41[-2].m128i_i64[0], (const __m128i *)L"..", 2u) )
      v13 = Src_8 - 1;
  }
  for ( j = Src; j != v13; ++j )
  {
    v48 = v68;
    if ( j->m128i_i64[1] )
    {
      v57 = *j;
      v58 = j->m128i_u64[1];
      if ( v58 > *((_QWORD *)&v68 + 1) - (_QWORD)v68 )
      {
        sub_1E5DCC87450(v67, j->m128i_i64[1]);
      }
      else
      {
        *(_QWORD *)&v68 = v58 + v68;
        v59 = v67;
        if ( *((_QWORD *)&v68 + 1) > 7u )
          v59 = (void **)v67[0];
        memcpy((char *)v59 + 2 * v48, (const void *)v57.m128i_i64[0], 2 * v58);
        *((_WORD *)v59 + v58 + v48) = 0;
      }
    }
    else
    {
      v49 = *((_QWORD *)&v68 + 1);
      if ( (unsigned __int64)v68 >= *((_QWORD *)&v68 + 1) )
      {
        if ( (_QWORD)v68 == 0x7FFFFFFFFFFFFFFELL )
          sub_1E5DCC05CE0();
        v51 = (v68 + 1) | 7;
        if ( v51 <= 0x7FFFFFFFFFFFFFFELL )
        {
          v53 = *((_QWORD *)&v68 + 1) >> 1;
          if ( *((_QWORD *)&v68 + 1) <= (unsigned __int64)(0x7FFFFFFFFFFFFFFELL - (*((_QWORD *)&v68 + 1) >> 1)) )
          {
            if ( v51 < v53 + *((_QWORD *)&v68 + 1) )
              v51 = v53 + *((_QWORD *)&v68 + 1);
            v52 = v51 + 1;
            if ( v51 + 1 > 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_136;
          }
          else
          {
            v51 = 0x7FFFFFFFFFFFFFFELL;
            v52 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v51 = 0x7FFFFFFFFFFFFFFELL;
          v52 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v54 = sub_1E5DCC108E0(2 * v52);
        *(_QWORD *)&v68 = v48 + 1;
        *((_QWORD *)&v68 + 1) = v51;
        v55 = 2 * v48;
        if ( v49 <= 7 )
        {
          memcpy(v54, v67, v55);
          *(_DWORD *)((char *)v54 + v55) = 92;
        }
        else
        {
          v56 = v67[0];
          memcpy(v54, v67[0], v55);
          *(_DWORD *)((char *)v54 + v55) = 92;
          unknown_libname_86(v67, v56, v49);
        }
        v67[0] = v54;
      }
      else
      {
        *(_QWORD *)&v68 = v68 + 1;
        v50 = v67;
        if ( *((_QWORD *)&v68 + 1) > 7u )
          v50 = (void **)v67[0];
        *(_DWORD *)((char *)v50 + 2 * v48) = 92;
      }
    }
  }
  if ( !(_QWORD)v68 )
    sub_1E5DCC854D0(v67, L".");
  *(_OWORD *)a2 = *(_OWORD *)v67;
  *(_OWORD *)(a2 + 16) = v68;
  *(_QWORD *)&v68 = 0;
  v60 = 7;
  *((_QWORD *)&v68 + 1) = 7;
  LOWORD(v67[0]) = 0;
  v61 = Src;
  if ( Src )
  {
    if ( (((char *)v66 - (char *)Src) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      v61 = (__m128i *)Src[-1].m128i_i64[1];
      if ( (unsigned __int64)((char *)Src - (char *)v61 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v61);
    v60 = *((_QWORD *)&v68 + 1);
  }
  if ( v60 > 7 )
  {
    v62 = v67[0];
    if ( 2 * v60 + 2 >= 0x1000 )
    {
      v62 = *((void **)v67[0] - 1);
      if ( (unsigned __int64)((char *)v67[0] - (char *)v62 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v62);
  }
  return a2;
}

