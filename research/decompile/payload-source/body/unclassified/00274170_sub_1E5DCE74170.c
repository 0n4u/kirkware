// RVA 0x274170  size 955 B  kind function
// class -
// symbol sub_1E5DCE74170  category unclassified
// body is Hex-Rays output, unmodified: 00274170.c
// RVA 0x274170  EA 0x1E5DCE74170  size 955
// name sub_1E5DCE74170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE74170(__int64 a1, __int64 a2, const CHAR *a3, const CHAR *a4)
{
  unsigned __int64 *v6; // rsi
  unsigned __int64 *v7; // rdi
  unsigned __int64 v8; // r14
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  CHAR *v14; // r8
  CHAR v15; // al
  CHAR *v16; // rcx
  void *v17; // rcx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r8
  CHAR *v21; // rcx
  CHAR *v22; // rcx
  CHAR *v23; // rcx
  void *v24; // rcx
  const CHAR *v25; // r8
  const CHAR *v26; // r9
  void *v27; // rcx
  void *v28; // rcx
  __int128 v30; // [rsp+38h] [rbp-31h] BYREF
  __int128 v31; // [rsp+48h] [rbp-21h]
  __int128 v32; // [rsp+58h] [rbp-11h] BYREF
  __int128 v33; // [rsp+68h] [rbp-1h]
  __int128 v34; // [rsp+78h] [rbp+Fh] BYREF
  __m128i si128; // [rsp+88h] [rbp+1Fh]

  *(_OWORD *)a2 = 0;
  v6 = (unsigned __int64 *)(a2 + 16);
  v7 = (unsigned __int64 *)(a2 + 24);
  *(_QWORD *)(a2 + 16) = 0;
  v8 = 15;
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  v9 = *(_DWORD *)(a1 + 1080);
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 != 1 )
          goto LABEL_54;
        goto LABEL_5;
      }
      sub_1E5DCE44E40((__int64)&v30, *(_DWORD *)a1, a3, a4);
      if ( (__int128 *)a2 == &v30 )
      {
        v8 = *((_QWORD *)&v31 + 1);
      }
      else
      {
        if ( *v7 > 0xF )
        {
          v16 = *(CHAR **)a2;
          if ( *v7 + 1 >= 0x1000 )
          {
            if ( (unsigned __int64)&v16[-*((_QWORD *)v16 - 1) - 8] > 0x1F )
              goto LABEL_60;
            v16 = *((CHAR **)v16 - 1);
          }
          operator_delete(v16);
        }
        *v6 = 0;
        *v7 = 15;
        *(_BYTE *)a2 = 0;
        *(_OWORD *)a2 = v30;
        *(_OWORD *)(a2 + 16) = v31;
        LOBYTE(v30) = 0;
      }
      if ( v8 > 0xF )
      {
        v17 = (void *)v30;
        if ( v8 + 1 >= 0x1000 )
        {
          v17 = *(void **)(v30 - 8);
          if ( (unsigned __int64)(v30 - (_QWORD)v17 - 8) > 0x1F )
            goto LABEL_60;
        }
        operator_delete(v17);
      }
      v18 = 0;
      v19 = *v6;
      if ( !*v6 )
        goto LABEL_27;
      v20 = *v7;
      do
      {
        v21 = (CHAR *)a2;
        if ( v20 > 0xF )
          v21 = *(CHAR **)a2;
        if ( v21[v18] == *(_BYTE *)(a1 + 1084) )
          break;
        ++v18;
      }
      while ( v18 < v19 );
      if ( v19 >= v18 )
      {
LABEL_27:
        *v6 = v18;
        v22 = (CHAR *)a2;
        if ( *v7 > 0xF )
          v22 = *(CHAR **)a2;
        v22[v18] = 0;
        goto LABEL_54;
      }
    }
    else
    {
      sub_1E5DCE44E40((__int64)&v32, *(_DWORD *)a1, a3, a4);
      if ( (__int128 *)a2 == &v32 )
      {
        v8 = *((_QWORD *)&v33 + 1);
      }
      else
      {
        v19 = *v7;
        if ( *v7 > 0xF )
        {
          v23 = *(CHAR **)a2;
          if ( v19 + 1 >= 0x1000 )
          {
            if ( (unsigned __int64)&v23[-*((_QWORD *)v23 - 1) - 8] > 0x1F )
              goto LABEL_60;
            v23 = *((CHAR **)v23 - 1);
            v6 = (unsigned __int64 *)(a2 + 16);
            v7 = (unsigned __int64 *)(a2 + 24);
          }
          operator_delete(v23);
        }
        *v6 = 0;
        *v7 = 15;
        *(_BYTE *)a2 = 0;
        *(_OWORD *)a2 = v32;
        *(_OWORD *)(a2 + 16) = v33;
        LOBYTE(v32) = 0;
      }
      if ( v8 > 0xF )
      {
        v24 = (void *)v32;
        if ( v8 + 1 >= 0x1000 )
        {
          v24 = *(void **)(v32 - 8);
          if ( (unsigned __int64)(v32 - (_QWORD)v24 - 8) > 0x1F )
            goto LABEL_60;
        }
        operator_delete(v24);
      }
      v18 = *(char *)(a1 + 1084);
      if ( *v6 >= v18 )
        goto LABEL_27;
    }
    sub_1E5DCC20E30(v21, v19, v20);
  }
LABEL_5:
  sub_1E5DCC2A700(a2, a3, a4 - a3);
  v12 = 0;
  v13 = *v6;
  if ( *v6 )
  {
    do
    {
      if ( *v7 <= 0xF )
      {
        v15 = *(_BYTE *)(*(unsigned __int8 *)(a2 + v12) + a1 + 260);
        v14 = (CHAR *)a2;
      }
      else
      {
        v14 = *(CHAR **)a2;
        v15 = *(_BYTE *)(*(unsigned __int8 *)(*(_QWORD *)a2 + v12) + a1 + 260);
      }
      v14[v12++] = v15;
      v13 = *v6;
    }
    while ( v12 < *v6 );
    v7 = (unsigned __int64 *)(a2 + 24);
  }
  if ( *v7 <= 0xF )
  {
    v26 = (const CHAR *)(v13 + a2);
    v25 = (const CHAR *)a2;
  }
  else
  {
    v25 = *(const CHAR **)a2;
    v26 = (const CHAR *)(v13 + *(_QWORD *)a2);
  }
  sub_1E5DCE44E40((__int64)&v34, *(_DWORD *)a1, v25, v26);
  sub_1E5DCC1EB30(a2, (__int64)&v34);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v27 = (void *)v34;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v27 = *(void **)(v34 - 8);
      if ( (unsigned __int64)(v34 - (_QWORD)v27 - 8) > 0x1F )
        goto LABEL_60;
    }
    operator_delete(v27);
  }
LABEL_54:
  if ( !*(_QWORD *)(a2 + 16) )
  {
    v34 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
    LOWORD(v34) = 0;
    sub_1E5DCC1EB30(a2, (__int64)&v34);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v28 = (void *)v34;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
        || (v28 = *(void **)(v34 - 8), (unsigned __int64)(v34 - (_QWORD)v28 - 8) <= 0x1F) )
      {
        operator_delete(v28);
        return a2;
      }
LABEL_60:
      invalid_parameter_noinfo_noreturn();
    }
  }
  return a2;
}

