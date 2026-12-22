// RVA 0x2295a0  size 1194 B  kind function
// class -
// symbol sub_1E5DCE295A0  category unclassified
// body is Hex-Rays output, unmodified: 002295a0.c
// RVA 0x2295A0  EA 0x1E5DCE295A0  size 1194
// name sub_1E5DCE295A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE295A0(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // r14
  _BYTE *v4; // rdi
  _BYTE *v5; // rcx
  _BYTE *i; // rdx
  __int64 v7; // rdx
  __int64 *v8; // r13
  __int64 *v9; // r12
  int v10; // eax
  __int64 *v11; // r15
  size_t v12; // rsi
  LPVOID *v13; // rbx
  __int64 *v14; // rdi
  _QWORD *v15; // rcx
  LPVOID *v16; // rdx
  size_t v17; // r14
  size_t v18; // r8
  int v19; // eax
  _QWORD *v20; // rdx
  size_t v21; // rdi
  LPVOID *v22; // rcx
  size_t v23; // r8
  int v24; // eax
  __m128i si128; // xmm6
  unsigned __int8 v26; // r14
  __int64 v27; // rbx
  void *v28; // rcx
  char *v29; // rdi
  char *v30; // rbx
  char *v31; // rax
  LPVOID *v32; // rax
  LPVOID *v33; // rcx
  LPVOID *v34; // rdi
  LPVOID *v35; // rax
  LPVOID v37[2]; // [rsp+38h] [rbp-69h] BYREF
  __m128i v38; // [rsp+48h] [rbp-59h]
  int v39; // [rsp+58h] [rbp-49h]
  LPVOID lpMem[2]; // [rsp+60h] [rbp-41h] BYREF
  __m128i v41; // [rsp+70h] [rbp-31h]
  int v42; // [rsp+80h] [rbp-21h]
  __int128 v43; // [rsp+88h] [rbp-19h] BYREF
  __int128 v44; // [rsp+98h] [rbp-9h]

  v2 = a2;
  v4 = (_BYTE *)*a1;
  v39 = 0;
  v42 = 0;
  v5 = (_BYTE *)a1[1];
  for ( i = v4; i != v5 && (*i == 9 || *i == 10 || *i == 13 || *i == 32); *a1 = i )
  {
    if ( ++i > v5 )
      i = v5;
  }
  if ( !(unsigned __int8)sub_1E5DCE2A1C0(a1, v37)
    || !(unsigned __int8)sub_1E5DCE2BE40(a1)
    || (LOBYTE(v7) = 58, !(unsigned __int8)sub_1E5DCE2BE80(a1, v7))
    || !(unsigned __int8)sub_1E5DCE2A000(a1, lpMem) )
  {
    *a1 = v4;
    v26 = 0;
    v12 = v38.m128i_i64[0];
    v13 = (LPVOID *)v37[0];
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    goto LABEL_43;
  }
  v8 = (__int64 *)*v2;
  v9 = *(__int64 **)(*v2 + 8LL);
  v10 = 0;
  v11 = (__int64 *)*v2;
  v12 = v38.m128i_i64[0];
  v13 = (LPVOID *)v37[0];
  if ( *((_BYTE *)v9 + 25) )
    goto LABEL_27;
  v14 = *(__int64 **)(*v2 + 8LL);
  do
  {
    v9 = v14;
    v15 = v14 + 4;
    v16 = v37;
    if ( v38.m128i_i64[1] > 0xFuLL )
      v16 = v13;
    v17 = v14[6];
    if ( (unsigned __int64)v14[7] > 0xF )
      v15 = (_QWORD *)*v15;
    v18 = v14[6];
    if ( v12 < v17 )
      v18 = v12;
    v19 = memcmp(v15, v16, v18);
    if ( v19 )
    {
      if ( v19 >= 0 )
      {
LABEL_24:
        v10 = 1;
        v11 = v14;
        goto LABEL_25;
      }
    }
    else if ( v17 >= v12 )
    {
      goto LABEL_24;
    }
    v10 = 0;
    v14 += 2;
LABEL_25:
    v14 = (__int64 *)*v14;
  }
  while ( !*((_BYTE *)v14 + 25) );
  v2 = a2;
LABEL_27:
  *(_QWORD *)&v44 = v9;
  DWORD2(v44) = v10;
  if ( *((_BYTE *)v11 + 25) )
    goto LABEL_40;
  v20 = v11 + 4;
  v21 = v11[6];
  if ( (unsigned __int64)v11[7] > 0xF )
    v20 = (_QWORD *)*v20;
  v22 = v37;
  if ( v38.m128i_i64[1] > 0xFuLL )
    v22 = v13;
  v23 = v12;
  if ( v21 < v12 )
    v23 = v11[6];
  v24 = memcmp(v22, v20, v23);
  if ( v24 )
  {
    if ( v24 < 0 )
      goto LABEL_40;
LABEL_36:
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v26 = 1;
  }
  else
  {
    if ( v12 >= v21 )
      goto LABEL_36;
LABEL_40:
    if ( v2[1] == 0x276276276276276LL )
      sub_1E5DCC2D740();
    v43 = (unsigned __int64)v2;
    v27 = sub_1E5DD09BEE4(104);
    *((_QWORD *)&v43 + 1) = v27;
    *(_OWORD *)(v27 + 32) = *(_OWORD *)v37;
    *(__m128i *)(v27 + 48) = v38;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v38 = si128;
    LOBYTE(v37[0]) = 0;
    sub_1E5DCE285A0(v27 + 64, (__int64 *)lpMem);
    *(_QWORD *)v27 = v8;
    *(_QWORD *)(v27 + 8) = v8;
    *(_QWORD *)(v27 + 16) = v8;
    *(_WORD *)(v27 + 24) = 0;
    v43 = v44;
    sub_1E5DCC2E560(v2, (__int64)&v43, v27);
    v12 = v38.m128i_i64[0];
    v13 = (LPVOID *)v37[0];
    v26 = 1;
  }
LABEL_43:
  if ( v42 == 1 )
  {
    sub_1E5DCE2C760(lpMem, lpMem, *((_QWORD *)lpMem[0] + 1));
    operator_delete(lpMem[0]);
    goto LABEL_59;
  }
  if ( v42 == 2 )
  {
    v29 = (char *)lpMem[0];
    if ( !lpMem[0] )
      goto LABEL_60;
    v30 = (char *)lpMem[1];
    if ( lpMem[0] != lpMem[1] )
    {
      do
      {
        sub_1E5DCE27FC0((__int64)v29);
        v29 += 40;
      }
      while ( v29 != v30 );
      v29 = (char *)lpMem[0];
    }
    v31 = v29;
    if ( (unsigned __int64)(8 * ((v41.m128i_i64[0] - (__int64)v29) >> 3)) >= 0x1000 )
    {
      v29 = *((char **)v29 - 1);
      if ( (unsigned __int64)(v31 - v29 - 8) > 0x1F )
LABEL_77:
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v29);
    *(_OWORD *)lpMem = 0;
    v41.m128i_i64[0] = 0;
LABEL_59:
    v13 = (LPVOID *)v37[0];
    v12 = v38.m128i_i64[0];
    goto LABEL_60;
  }
  if ( v42 != 3 )
    goto LABEL_60;
  if ( v41.m128i_i64[1] <= 0xFuLL )
    goto LABEL_50;
  v28 = lpMem[0];
  if ( (unsigned __int64)(v41.m128i_i64[1] + 1) >= 0x1000 )
  {
    v28 = *((void **)lpMem[0] - 1);
    if ( (unsigned __int64)((char *)lpMem[0] - (char *)v28 - 8) > 0x1F )
      goto LABEL_77;
  }
  operator_delete(v28);
  v12 = v38.m128i_i64[0];
  v13 = (LPVOID *)v37[0];
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
LABEL_50:
  v41 = si128;
  LOBYTE(lpMem[0]) = 0;
LABEL_60:
  if ( v39 == 1 )
  {
    sub_1E5DCE2C760(v37, v37, v13[1]);
    v33 = (LPVOID *)v37[0];
    goto LABEL_75;
  }
  if ( v39 == 2 )
  {
    if ( !v13 )
      return v26;
    v34 = (LPVOID *)v37[1];
    if ( v13 != v37[1] )
    {
      do
      {
        sub_1E5DCE27FC0((__int64)v13);
        v13 += 5;
      }
      while ( v13 != v34 );
      v12 = v38.m128i_i64[0];
      v13 = (LPVOID *)v37[0];
    }
    v35 = v13;
    if ( (unsigned __int64)(8 * ((__int64)(v12 - (_QWORD)v13) >> 3)) >= 0x1000 )
    {
      v13 = (LPVOID *)*(v13 - 1);
      if ( (unsigned __int64)((char *)v35 - (char *)v13 - 8) > 0x1F )
        goto LABEL_78;
    }
LABEL_66:
    v33 = v13;
LABEL_75:
    operator_delete(v33);
    return v26;
  }
  if ( v39 == 3 && v38.m128i_i64[1] > 0xFuLL )
  {
    v32 = v13;
    if ( (unsigned __int64)(v38.m128i_i64[1] + 1) < 0x1000 )
      goto LABEL_66;
    v13 = (LPVOID *)*(v13 - 1);
    if ( (unsigned __int64)((char *)v32 - (char *)v13 - 8) <= 0x1F )
      goto LABEL_66;
LABEL_78:
    invalid_parameter_noinfo_noreturn();
  }
  return v26;
}

