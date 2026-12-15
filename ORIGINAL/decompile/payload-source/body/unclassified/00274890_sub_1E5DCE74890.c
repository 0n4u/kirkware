// RVA 0x274890  size 3397 B  kind function
// class -
// symbol sub_1E5DCE74890  category unclassified
// body is Hex-Rays output, unmodified: 00274890.c
// RVA 0x274890  EA 0x1E5DCE74890  size 3397
// name sub_1E5DCE74890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE74890(_QWORD *a1, __int64 a2)
{
  unsigned __int8 *v4; // r10
  unsigned __int8 *v5; // rax
  unsigned __int8 *v6; // r8
  _QWORD *v7; // r9
  unsigned __int8 *v8; // rdi
  unsigned __int8 *v9; // rdx
  unsigned __int8 *v10; // r10
  unsigned __int64 v11; // rdi
  __int64 v12; // rbx
  unsigned __int64 v13; // rax
  char *v15; // rax
  __int128 *v16; // rax
  __int64 v17; // rbx
  void **v18; // rax
  unsigned __int8 *v19; // r10
  unsigned __int64 v20; // rdi
  __int64 v21; // rbx
  unsigned __int64 v22; // rax
  unsigned __int8 *v23; // r14
  unsigned __int8 *v24; // rdx
  unsigned __int8 *v25; // rdi
  __int64 v26; // rbx
  void **v27; // rax
  char v28; // r15
  int v29; // eax
  unsigned __int8 *v30; // rcx
  __int64 v31; // rdx
  char v32; // dl
  __int128 v33; // [rsp+30h] [rbp-40h] BYREF
  __int64 v34; // [rsp+40h] [rbp-30h]
  __int64 v35; // [rsp+48h] [rbp-28h]
  __int128 v36; // [rsp+50h] [rbp-20h] BYREF
  __m128i si128; // [rsp+60h] [rbp-10h]
  char v38; // [rsp+90h] [rbp+20h] BYREF
  char v39; // [rsp+91h] [rbp+21h]

  v4 = (unsigned __int8 *)a1[16];
  v5 = v4 + 1;
  a1[16] = v4 + 1;
  v6 = (unsigned __int8 *)a1[15];
  if ( v6 == v4 + 1 )
  {
LABEL_11:
    v36 = 0;
    v11 = operator_new(0x80u);
    *(_QWORD *)&v36 = v11;
    si128.m128i_i64[0] = 117;
    si128.m128i_i64[1] = 127;
    strcpy(
      (char *)v11,
      "Character class declaration starting with [ terminated prematurely - either no ] was found or the set had no content.");
    v12 = a1[16] - a1[14];
    v33 = 0;
    v13 = operator_new(0x80u);
    *(_QWORD *)&v33 = v13;
    v34 = 117;
    v35 = 127;
    *(_OWORD *)v13 = *(_OWORD *)v11;
    *(_OWORD *)(v13 + 16) = *(_OWORD *)(v11 + 16);
    *(_OWORD *)(v13 + 32) = *(_OWORD *)(v11 + 32);
    *(_OWORD *)(v13 + 48) = *(_OWORD *)(v11 + 48);
    *(_OWORD *)(v13 + 64) = *(_OWORD *)(v11 + 64);
    *(_OWORD *)(v13 + 80) = *(_OWORD *)(v11 + 80);
    *(_OWORD *)(v13 + 96) = *(_OWORD *)(v11 + 96);
    *(_DWORD *)(v13 + 112) = *(_DWORD *)(v11 + 112);
    *(_WORD *)(v13 + 116) = *(_WORD *)(v11 + 116);
    sub_1E5DCE6FF70(a1, 7, v12, (void **)&v33, v12);
    operator_delete((LPVOID)v11);
    return 0;
  }
  v7 = (_QWORD *)a1[1];
  if ( *(_BYTE *)(*v5 + *v7 + 4LL) == 5 )
    goto LABEL_59;
  if ( *(_BYTE *)(*v5 + *v7 + 4LL) != 36 )
  {
    if ( *(_BYTE *)(*v5 + *v7 + 4LL) == 37 )
    {
      v8 = v4 + 2;
      a1[16] = v4 + 2;
      if ( v6 == v4 + 2 )
        goto LABEL_11;
      v9 = v4 + 3;
      a1[16] = v4 + 3;
      if ( v6 == v4 + 3 )
        goto LABEL_11;
      do
      {
        v10 = v9;
        if ( *(_BYTE *)(*v9 + *v7 + 4LL) == 37 )
          break;
        a1[16] = ++v9;
        v10 = v9;
      }
      while ( v9 != v6 );
      if ( v6 == v10 )
        goto LABEL_11;
      a1[16] = v10 + 1;
      if ( v6 != v10 + 1 && *(_BYTE *)(v10[1] + *v7 + 4LL) == 10 )
      {
        sub_1E5DCE7AC50(*v7, &v36, v8, v10);
        if ( (unsigned __int64)(si128.m128i_i64[0] - 1) > 1 )
        {
          sub_1E5DCE6E650((__int64)a1, 3u, (__int64)&v8[-a1[14]]);
          std::string::_Tidy_deallocate((__int64)&v36);
          return 0;
        }
        v15 = (char *)&v36;
        if ( si128.m128i_i64[1] > 0xFuLL )
          v15 = (char *)v36;
        v38 = *v15;
        if ( si128.m128i_i64[0] <= 1uLL )
        {
          v39 = 0;
        }
        else
        {
          v16 = &v36;
          if ( si128.m128i_i64[1] > 0xFuLL )
            v16 = (__int128 *)v36;
          v39 = *((_BYTE *)v16 + 1);
        }
        sub_1E5DCE7B0D0(a2 + 56, &v33, &v38);
        if ( v39 )
        {
          *(_BYTE *)(a2 + 41) = 1;
          sub_1E5DCE7B0D0(a2, &v33, &v38);
          if ( v39 )
            *(_BYTE *)(a2 + 41) = 1;
          *(_BYTE *)(a2 + 52) = 0;
        }
        *(_BYTE *)(a2 + 52) = 0;
        ++a1[16];
        std::string::_Tidy_deallocate((__int64)&v36);
        return 1;
      }
LABEL_28:
      v36 = 0;
      *(_QWORD *)&v36 = operator_new(0x80u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283C20);
      strcpy(
        (char *)v36,
        "Character class declaration starting with [ terminated prematurely - either no ] was found or the set had no content.");
      v17 = a1[16] - a1[14];
      v18 = (void **)sub_1E5DCC0F400((__int64)&v33, (__int64)&v36);
      sub_1E5DCE6FF70(a1, 7, v17, v18, v17);
      std::string::_Tidy_deallocate((__int64)&v36);
      return 0;
    }
    goto LABEL_59;
  }
  if ( (*(_DWORD *)(*a1 + 40LL) & 0x103) == 0x101 )
  {
LABEL_59:
    a1[16] = v4;
    sub_1E5DCE74660(a1, a2);
    return 1;
  }
  v19 = v4 + 2;
  a1[16] = v19;
  if ( v6 == v19 || (v23 = v19 + 1, a1[16] = v19 + 1, v6 == v19 + 1) )
  {
    v33 = 0;
    v20 = operator_new(0x80u);
    *(_QWORD *)&v33 = v20;
    v34 = 117;
    v35 = 127;
    strcpy(
      (char *)v20,
      "Character class declaration starting with [ terminated prematurely - either no ] was found or the set had no content.");
    v21 = a1[16] - a1[14];
    v36 = 0;
    v22 = operator_new(0x80u);
    *(_QWORD *)&v36 = v22;
    si128.m128i_i64[0] = 117;
    si128.m128i_i64[1] = 127;
    *(_OWORD *)v22 = *(_OWORD *)v20;
    *(_OWORD *)(v22 + 16) = *(_OWORD *)(v20 + 16);
    *(_OWORD *)(v22 + 32) = *(_OWORD *)(v20 + 32);
    *(_OWORD *)(v22 + 48) = *(_OWORD *)(v20 + 48);
    *(_OWORD *)(v22 + 64) = *(_OWORD *)(v20 + 64);
    *(_OWORD *)(v22 + 80) = *(_OWORD *)(v20 + 80);
    *(_OWORD *)(v22 + 96) = *(_OWORD *)(v20 + 96);
    *(_DWORD *)(v22 + 112) = *(_DWORD *)(v20 + 112);
    *(_WORD *)(v22 + 116) = *(_WORD *)(v20 + 116);
    sub_1E5DCE6FF70(a1, 7, v21, (void **)&v36, v21);
    operator_delete((LPVOID)v20);
    return 0;
  }
  v24 = v19 + 1;
  do
  {
    v25 = v24;
    if ( *(_BYTE *)(*v24 + *v7 + 4LL) == 36 )
      break;
    a1[16] = ++v24;
    v25 = v24;
  }
  while ( v24 != v6 );
  if ( v6 == v25 )
  {
    v36 = 0;
    *(_QWORD *)&v36 = operator_new(0x80u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283C20);
    strcpy(
      (char *)v36,
      "Character class declaration starting with [ terminated prematurely - either no ] was found or the set had no content.");
    v26 = a1[16] - a1[14];
    v27 = (void **)sub_1E5DCC0F400((__int64)&v33, (__int64)&v36);
    sub_1E5DCE6FF70(a1, 7, v26, v27, v26);
    if ( si128.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v36, (void *)v36, si128.m128i_i64[1]);
    return 0;
  }
  else
  {
    a1[16] = v25 + 1;
    if ( v6 == v25 + 1 || *(_BYTE *)(v25[1] + *v7 + 4LL) != 10 )
      goto LABEL_28;
    v28 = *(_BYTE *)(*v19 + *v7 + 4LL);
    if ( v28 != 4 )
      v23 = v19;
    v29 = sub_1E5DCE73B60(v7, v23, v25);
    if ( v29 )
    {
      if ( v28 == 4 )
        *(_DWORD *)(a2 + 48) |= v29;
      else
        *(_DWORD *)(a2 + 44) |= v29;
      *(_BYTE *)(a2 + 52) = 0;
      ++a1[16];
      return 1;
    }
    if ( !*(_BYTE *)(a2 + 52) )
      goto LABEL_53;
    if ( v25 - v23 != 1 )
      goto LABEL_53;
    v30 = (unsigned __int8 *)(a1[16] + 1LL);
    a1[16] = v30;
    if ( v30 == (unsigned __int8 *)a1[15] )
      goto LABEL_53;
    v31 = *(_QWORD *)a1[1];
    if ( *(_BYTE *)(*v30 + v31 + 4) != 10 )
      goto LABEL_53;
    v32 = *(_BYTE *)(*v23 + v31 + 4);
    if ( v32 == 20 )
    {
      a1[16] = v30 + 1;
      sub_1E5DCE6F290(a1, 9, 0x10u);
      return 0;
    }
    if ( v32 == 21 )
    {
      a1[16] = v30 + 1;
      sub_1E5DCE6F290(a1, 10, 0x10u);
      return 0;
    }
    else
    {
LABEL_53:
      sub_1E5DCE6E650((__int64)a1, 4u, (__int64)&v23[-a1[14]]);
      return 0;
    }
  }
}

