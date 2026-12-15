// RVA 0x2390b0  size 1337 B  kind function
// class -
// symbol sub_1E5DCE390B0  category unclassified
// body is Hex-Rays output, unmodified: 002390b0.c
// RVA 0x2390B0  EA 0x1E5DCE390B0  size 1337
// name sub_1E5DCE390B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE390B0(__int64 a1, __int64 **a2, float *a3, __int64 a4)
{
  __int64 **v4; // rdi
  char v5; // r14
  size_t v6; // r15
  unsigned __int64 v7; // r12
  __int64 *v8; // r13
  __int64 *v9; // rbx
  __int64 *v10; // rsi
  _QWORD *v11; // rcx
  unsigned __int64 v12; // rdi
  size_t v13; // r8
  int v14; // eax
  __int64 *v15; // rax
  _QWORD *v16; // rdx
  unsigned __int64 v17; // rbx
  size_t v18; // r8
  int v19; // eax
  char v20; // bl
  void *v21; // rcx
  void *v22; // rcx
  __int64 *v23; // r14
  __int64 v24; // rbx
  __int64 *v25; // rsi
  _QWORD *v26; // rcx
  unsigned __int64 v27; // rdi
  size_t v28; // r8
  int v29; // eax
  char v30; // cl
  __int64 *v31; // rax
  _QWORD *v32; // rdx
  unsigned __int64 v33; // rbx
  size_t v34; // r8
  int v35; // eax
  __int64 *v36; // rdx
  __int64 v37; // rcx
  __int64 *v38; // r14
  __int64 v39; // rbx
  __int64 *v40; // rsi
  _QWORD *v41; // rcx
  unsigned __int64 v42; // rdi
  size_t v43; // r8
  int v44; // eax
  char v45; // cl
  __int64 *v46; // rax
  _QWORD *v47; // rdx
  unsigned __int64 v48; // rbx
  int v49; // eax
  __int64 v50; // rsi
  int v51; // ecx
  float *v52; // rax
  int v54; // ecx
  int v55; // ecx
  LPVOID lpMem[2]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v57; // [rsp+40h] [rbp-39h]
  __int64 v58; // [rsp+48h] [rbp-31h]
  int v59; // [rsp+50h] [rbp-29h]
  __int128 v60; // [rsp+58h] [rbp-21h] BYREF
  __m128i si128; // [rsp+68h] [rbp-11h]
  LPVOID v62[4]; // [rsp+78h] [rbp-1h] BYREF
  int v63; // [rsp+98h] [rbp+1Fh]
  __int64 *v64; // [rsp+E0h] [rbp+67h] BYREF
  __int64 **v65; // [rsp+E8h] [rbp+6Fh]
  float *v66; // [rsp+F0h] [rbp+77h]

  v66 = a3;
  v65 = a2;
  HIDWORD(v64) = HIDWORD(a1);
  v4 = a2;
  v5 = 0;
  LODWORD(v64) = 0;
  v6 = 1;
  if ( *((_DWORD *)a2 + 8) != 1 )
  {
    v7 = v58;
LABEL_34:
    v20 = 0;
    goto LABEL_35;
  }
  *(_OWORD *)lpMem = 0;
  v57 = 1;
  v7 = 15;
  v58 = 15;
  LOWORD(lpMem[0]) = 120;
  v5 = 1;
  v8 = *a2;
  v9 = (__int64 *)(*a2)[1];
  v10 = *a2;
  if ( *((_BYTE *)v9 + 25) )
    goto LABEL_20;
  do
  {
    v11 = v9 + 4;
    v12 = v9[6];
    if ( (unsigned __int64)v9[7] > 0xF )
      v11 = (_QWORD *)*v11;
    v13 = v9[6];
    if ( v12 > 1 )
      v13 = 1;
    v14 = memcmp(v11, lpMem, v13);
    if ( v14 )
    {
      if ( v14 < 0 )
      {
        LOBYTE(a1) = -1;
        goto LABEL_16;
      }
    }
    else
    {
      if ( !v12 )
      {
        LOBYTE(a1) = -1;
        goto LABEL_16;
      }
      if ( v12 <= 1 )
      {
        a1 = 0;
        goto LABEL_15;
      }
    }
    a1 = 1;
LABEL_15:
    v10 = v9;
LABEL_16:
    v15 = v9 + 2;
    if ( (a1 & 0x80u) == 0LL )
      v15 = v9;
    v9 = (__int64 *)*v15;
  }
  while ( !*(_BYTE *)(*v15 + 25) );
  v4 = v65;
LABEL_20:
  if ( *((_BYTE *)v10 + 25) )
  {
LABEL_29:
    v10 = v8;
  }
  else
  {
    v16 = v10 + 4;
    v17 = v10[6];
    if ( (unsigned __int64)v10[7] > 0xF )
      v16 = (_QWORD *)*v16;
    v18 = 1;
    if ( !v17 )
      v18 = v10[6];
    v19 = memcmp(lpMem, v16, v18);
    if ( v19 )
    {
      if ( v19 < 0 )
        goto LABEL_29;
    }
    else if ( v17 > 1 )
    {
      goto LABEL_29;
    }
  }
  if ( v10 == v8 )
    goto LABEL_34;
  v60 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
  LOWORD(v60) = 121;
  v5 = 3;
  sub_1E5DCC36210(v4, &v64, &v60);
  if ( v64 == v8 )
    goto LABEL_34;
  v20 = 1;
LABEL_35:
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    a2 = (__int64 **)si128.m128i_i64[1];
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v21 = (void *)v60;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v21 = *(void **)(v60 - 8);
        if ( (unsigned __int64)(v60 - (_QWORD)v21 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v21);
    }
  }
  if ( (v5 & 1) != 0 && v7 > 0xF )
  {
    v22 = lpMem[0];
    if ( v7 + 1 >= 0x1000 )
    {
      v22 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v22 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v22);
  }
  if ( !v20 )
    return 0;
  v60 = 0;
  si128.m128i_i64[0] = 1;
  si128.m128i_i64[1] = 15;
  LOWORD(v60) = 120;
  if ( *((_DWORD *)v4 + 8) != 1 )
    sub_1E5DD0C5B10(a1, a2, a3, a4);
  v23 = *v4;
  v24 = (*v4)[1];
  v25 = *v4;
  if ( !*(_BYTE *)(v24 + 25) )
  {
    while ( 1 )
    {
      v26 = (_QWORD *)(v24 + 32);
      v27 = *(_QWORD *)(v24 + 48);
      if ( *(_QWORD *)(v24 + 56) > 0xFu )
        v26 = (_QWORD *)*v26;
      v28 = *(_QWORD *)(v24 + 48);
      if ( v27 > 1 )
        v28 = 1;
      v29 = memcmp(v26, &v60, v28);
      if ( v29 )
      {
        if ( v29 >= 0 )
          goto LABEL_58;
        v30 = -1;
      }
      else
      {
        if ( v27 )
        {
          if ( v27 <= 1 )
            v30 = 0;
          else
LABEL_58:
            v30 = 1;
          v25 = (__int64 *)v24;
          goto LABEL_61;
        }
        v30 = -1;
      }
LABEL_61:
      v31 = (__int64 *)(v24 + 16);
      if ( v30 >= 0 )
        v31 = (__int64 *)v24;
      v24 = *v31;
      if ( *(_BYTE *)(*v31 + 25) )
      {
        v4 = v65;
        break;
      }
    }
  }
  if ( *((_BYTE *)v25 + 25) )
  {
LABEL_74:
    v25 = v23;
  }
  else
  {
    v32 = v25 + 4;
    v33 = v25[6];
    if ( (unsigned __int64)v25[7] > 0xF )
      v32 = (_QWORD *)*v32;
    v34 = 1;
    if ( !v33 )
      v34 = v25[6];
    v35 = memcmp(&v60, v32, v34);
    if ( v35 )
    {
      if ( v35 < 0 )
        goto LABEL_74;
    }
    else if ( v33 > 1 )
    {
      goto LABEL_74;
    }
  }
  v36 = v25 + 8;
  v63 = *((_DWORD *)v25 + 24);
  switch ( v63 )
  {
    case 1:
      sub_1E5DCE28440((__int64 *)v62, v36);
      break;
    case 2:
      sub_1E5DCE2C1D0((unsigned __int64 *)v62, v36);
      break;
    case 3:
      sub_1E5DCC0F400((__int64)v62, (__int64)v36);
      break;
    default:
      v37 = (unsigned int)(v63 - 4);
      if ( v63 == 4 )
      {
        LOBYTE(v62[0]) = *(_BYTE *)v36;
      }
      else if ( v63 == 5 )
      {
        v62[0] = (LPVOID)*v36;
      }
      break;
  }
  v60 = 0;
  si128.m128i_i64[0] = 1;
  si128.m128i_i64[1] = 15;
  LOWORD(v60) = 121;
  if ( *((_DWORD *)v4 + 8) != 1 )
    sub_1E5DD0C5B10(v37, v36, a3, a4);
  v38 = *v4;
  v39 = (*v4)[1];
  v40 = *v4;
  if ( !*(_BYTE *)(v39 + 25) )
  {
    while ( 2 )
    {
      v41 = (_QWORD *)(v39 + 32);
      v42 = *(_QWORD *)(v39 + 48);
      if ( *(_QWORD *)(v39 + 56) > 0xFu )
        v41 = (_QWORD *)*v41;
      v43 = *(_QWORD *)(v39 + 48);
      if ( v42 > 1 )
        v43 = 1;
      v44 = memcmp(v41, &v60, v43);
      if ( v44 )
      {
        if ( v44 < 0 )
        {
          v45 = -1;
          goto LABEL_100;
        }
LABEL_97:
        v45 = 1;
        goto LABEL_99;
      }
      if ( v42 )
      {
        if ( v42 > 1 )
          goto LABEL_97;
        v45 = 0;
LABEL_99:
        v40 = (__int64 *)v39;
      }
      else
      {
        v45 = -1;
      }
LABEL_100:
      v46 = (__int64 *)(v39 + 16);
      if ( v45 >= 0 )
        v46 = (__int64 *)v39;
      v39 = *v46;
      if ( *(_BYTE *)(*v46 + 25) )
        break;
      continue;
    }
  }
  if ( *((_BYTE *)v40 + 25) )
  {
LABEL_112:
    v40 = v38;
  }
  else
  {
    v47 = v40 + 4;
    v48 = v40[6];
    if ( (unsigned __int64)v40[7] > 0xF )
      v47 = (_QWORD *)*v47;
    if ( !v48 )
      v6 = 0;
    v49 = memcmp(&v60, v47, v6);
    if ( v49 )
    {
      if ( v49 < 0 )
        goto LABEL_112;
    }
    else if ( v48 > 1 )
    {
      goto LABEL_112;
    }
  }
  v50 = (__int64)(v40 + 8);
  v51 = *(_DWORD *)(v50 + 32);
  v59 = v51;
  switch ( v51 )
  {
    case 1:
      sub_1E5DCE28440((__int64 *)lpMem, (_QWORD *)v50);
      goto LABEL_123;
    case 2:
      sub_1E5DCE2C1D0((unsigned __int64 *)lpMem, (__int64 *)v50);
      goto LABEL_123;
    case 3:
      sub_1E5DCC0F400((__int64)lpMem, v50);
LABEL_123:
      v51 = v59;
      break;
    case 4:
      LOBYTE(lpMem[0]) = *(_BYTE *)v50;
      break;
    case 5:
      lpMem[0] = *(LPVOID *)v50;
      break;
  }
  if ( v63 == 5 && v51 == 5 )
  {
    v52 = v66;
    *v66 = *(double *)v62;
    v52[1] = *(double *)lpMem;
    sub_1E5DCE27FC0((__int64)lpMem);
    sub_1E5DCE27FC0((__int64)v62);
    return 1;
  }
  v54 = v51 - 1;
  if ( v54 )
  {
    v55 = v54 - 1;
    if ( v55 )
    {
      if ( v55 == 1 )
        std::string::_Tidy_deallocate((__int64)lpMem);
    }
    else
    {
      sub_1E5DCE2C420(lpMem);
    }
  }
  else
  {
    sub_1E5DCE2C760((__int64)lpMem, (__int64)lpMem, *((__int64 **)lpMem[0] + 1));
    operator_delete(lpMem[0]);
  }
  sub_1E5DCE28510(v62, v63);
  return 0;
}

