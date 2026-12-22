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
  __int64 v8; // r9
  __int64 *v9; // r13
  __int64 *v10; // r12
  int v11; // eax
  __int64 *v12; // r15
  unsigned __int64 v13; // rsi
  LPVOID *v14; // rbx
  __int64 *v15; // rdi
  _QWORD *v16; // rcx
  LPVOID *v17; // rdx
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // r8
  int v20; // eax
  _QWORD *v21; // rdx
  unsigned __int64 v22; // rdi
  LPVOID *v23; // rcx
  unsigned __int64 v24; // r8
  int v25; // eax
  __m128i si128; // xmm6
  unsigned __int8 v27; // r14
  __int64 v28; // rbx
  void *v29; // rcx
  char *v30; // rdi
  char *v31; // rbx
  char *v32; // rax
  LPVOID *v33; // rax
  LPVOID *v34; // rcx
  LPVOID *v35; // rdi
  LPVOID *v36; // rax
  LPVOID v38[2]; // [rsp+38h] [rbp-69h] BYREF
  __m128i v39; // [rsp+48h] [rbp-59h]
  int v40; // [rsp+58h] [rbp-49h]
  LPVOID lpMem[2]; // [rsp+60h] [rbp-41h] BYREF
  __m128i v42; // [rsp+70h] [rbp-31h]
  int v43; // [rsp+80h] [rbp-21h]
  __int128 v44; // [rsp+88h] [rbp-19h] BYREF
  __int128 v45; // [rsp+98h] [rbp-9h]

  v2 = a2;
  v4 = (_BYTE *)*a1;
  v40 = 0;
  v43 = 0;
  v5 = (_BYTE *)a1[1];
  for ( i = v4; i != v5 && (*i == 9 || *i == 10 || *i == 13 || *i == 32); *a1 = i )
  {
    if ( ++i > v5 )
      i = v5;
  }
  if ( !(unsigned __int8)sub_1E5DCE2A1C0(a1, v38)
    || !(unsigned __int8)sub_1E5DCE2BE40(a1)
    || (LOBYTE(v7) = 58, !(unsigned __int8)sub_1E5DCE2BE80(a1, v7))
    || !(unsigned __int8)sub_1E5DCE2A000(a1, lpMem) )
  {
    *a1 = v4;
    v27 = 0;
    v13 = v39.m128i_i64[0];
    v14 = (LPVOID *)v38[0];
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    goto LABEL_43;
  }
  v9 = (__int64 *)*v2;
  v10 = *(__int64 **)(*v2 + 8LL);
  v11 = 0;
  v12 = (__int64 *)*v2;
  v13 = v39.m128i_i64[0];
  v14 = (LPVOID *)v38[0];
  if ( *((_BYTE *)v10 + 25) )
    goto LABEL_27;
  v15 = *(__int64 **)(*v2 + 8LL);
  do
  {
    v10 = v15;
    v16 = v15 + 4;
    v17 = v38;
    if ( v39.m128i_i64[1] > 0xFuLL )
      v17 = v14;
    v18 = v15[6];
    if ( (unsigned __int64)v15[7] > 0xF )
      v16 = (_QWORD *)*v16;
    v19 = v15[6];
    if ( v13 < v18 )
      v19 = v13;
    v20 = sub_1E5DD16BBF0(v16, v17, v19, v8);
    if ( v20 )
    {
      if ( v20 >= 0 )
      {
LABEL_24:
        v11 = 1;
        v12 = v15;
        goto LABEL_25;
      }
    }
    else if ( v18 >= v13 )
    {
      goto LABEL_24;
    }
    v11 = 0;
    v15 += 2;
LABEL_25:
    v15 = (__int64 *)*v15;
  }
  while ( !*((_BYTE *)v15 + 25) );
  v2 = a2;
LABEL_27:
  *(_QWORD *)&v45 = v10;
  DWORD2(v45) = v11;
  if ( *((_BYTE *)v12 + 25) )
    goto LABEL_40;
  v21 = v12 + 4;
  v22 = v12[6];
  if ( (unsigned __int64)v12[7] > 0xF )
    v21 = (_QWORD *)*v21;
  v23 = v38;
  if ( v39.m128i_i64[1] > 0xFuLL )
    v23 = v14;
  v24 = v13;
  if ( v22 < v13 )
    v24 = v12[6];
  v25 = sub_1E5DD16BBF0(v23, v21, v24, v8);
  if ( !v25 )
  {
    if ( v13 >= v22 )
      goto LABEL_36;
LABEL_40:
    if ( v2[1] != 0x276276276276276LL )
    {
      v44 = (unsigned __int64)v2;
      v28 = sub_1E5DD09BEE4(104);
      *((_QWORD *)&v44 + 1) = v28;
      *(_OWORD *)(v28 + 32) = *(_OWORD *)v38;
      *(__m128i *)(v28 + 48) = v39;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v39 = si128;
      LOBYTE(v38[0]) = 0;
      sub_1E5DCE285A0(v28 + 64, (__int64 *)lpMem);
      *(_QWORD *)v28 = v9;
      *(_QWORD *)(v28 + 8) = v9;
      *(_QWORD *)(v28 + 16) = v9;
      *(_WORD *)(v28 + 24) = 0;
      v44 = v45;
      sub_1E5DCC2E560(v2, (__int64)&v44, v28);
      v13 = v39.m128i_i64[0];
      v14 = (LPVOID *)v38[0];
      v27 = 1;
      goto LABEL_43;
    }
LABEL_79:
    sub_1E5DCC2D740();
  }
  if ( v25 < 0 )
    goto LABEL_40;
LABEL_36:
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v27 = 1;
LABEL_43:
  if ( v43 == 1 )
  {
    sub_1E5DCE2C760(lpMem, lpMem, *((_QWORD *)lpMem[0] + 1));
    sub_1E5DD09C290(lpMem[0]);
    goto LABEL_59;
  }
  if ( v43 == 2 )
  {
    v30 = (char *)lpMem[0];
    if ( !lpMem[0] )
      goto LABEL_60;
    v31 = (char *)lpMem[1];
    if ( lpMem[0] != lpMem[1] )
    {
      do
      {
        sub_1E5DCE27FC0((__int64)v30);
        v30 += 40;
      }
      while ( v30 != v31 );
      v30 = (char *)lpMem[0];
    }
    v32 = v30;
    if ( (unsigned __int64)(8 * ((v42.m128i_i64[0] - (__int64)v30) >> 3)) >= 0x1000 )
    {
      v30 = *((char **)v30 - 1);
      if ( (unsigned __int64)(v32 - v30 - 8) > 0x1F )
        goto LABEL_77;
    }
    sub_1E5DD09C290(v30);
    *(_OWORD *)lpMem = 0;
    v42.m128i_i64[0] = 0;
LABEL_59:
    v14 = (LPVOID *)v38[0];
    v13 = v39.m128i_i64[0];
    goto LABEL_60;
  }
  if ( v43 != 3 )
    goto LABEL_60;
  if ( v42.m128i_i64[1] <= 0xFuLL )
    goto LABEL_50;
  v29 = lpMem[0];
  if ( (unsigned __int64)(v42.m128i_i64[1] + 1) >= 0x1000 )
  {
    v29 = *((void **)lpMem[0] - 1);
    if ( (unsigned __int64)((char *)lpMem[0] - (char *)v29 - 8) > 0x1F )
    {
LABEL_77:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_78;
    }
  }
  sub_1E5DD09C290(v29);
  v13 = v39.m128i_i64[0];
  v14 = (LPVOID *)v38[0];
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
LABEL_50:
  v42 = si128;
  LOBYTE(lpMem[0]) = 0;
LABEL_60:
  if ( v40 == 1 )
  {
    sub_1E5DCE2C760(v38, v38, v14[1]);
    v34 = (LPVOID *)v38[0];
    goto LABEL_75;
  }
  if ( v40 == 2 )
  {
    if ( !v14 )
      return v27;
    v35 = (LPVOID *)v38[1];
    if ( v14 != v38[1] )
    {
      do
      {
        sub_1E5DCE27FC0((__int64)v14);
        v14 += 5;
      }
      while ( v14 != v35 );
      v13 = v39.m128i_i64[0];
      v14 = (LPVOID *)v38[0];
    }
    v36 = v14;
    if ( (unsigned __int64)(8 * ((__int64)(v13 - (_QWORD)v14) >> 3)) >= 0x1000 )
    {
      v14 = (LPVOID *)*(v14 - 1);
      if ( (unsigned __int64)((char *)v36 - (char *)v14 - 8) > 0x1F )
        goto LABEL_78;
    }
LABEL_66:
    v34 = v14;
LABEL_75:
    sub_1E5DD09C290(v34);
    return v27;
  }
  if ( v40 == 3 && v39.m128i_i64[1] > 0xFuLL )
  {
    v33 = v14;
    if ( (unsigned __int64)(v39.m128i_i64[1] + 1) < 0x1000 )
      goto LABEL_66;
    v14 = (LPVOID *)*(v14 - 1);
    if ( (unsigned __int64)((char *)v33 - (char *)v14 - 8) <= 0x1F )
      goto LABEL_66;
LABEL_78:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_79;
  }
  return v27;
}

