// RVA 0x452980  size 492 B  kind function
// class -
// symbol sub_1E5DD052980  category unclassified
// body is Hex-Rays output, unmodified: 00452980.c
// RVA 0x452980  EA 0x1E5DD052980  size 492
// name sub_1E5DD052980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD052980(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // eax
  __int64 v5; // rsi
  __int64 result; // rax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdi
  unsigned __int64 v11; // rbp
  void *v12; // rdx
  void *v13; // rax
  _BYTE *i; // rdx
  _BYTE *v15; // rcx
  int v16; // [rsp+20h] [rbp-58h] BYREF
  __int64 v17; // [rsp+28h] [rbp-50h]
  _BYTE *v18; // [rsp+30h] [rbp-48h]
  __int64 v19; // [rsp+38h] [rbp-40h]
  __int64 v20; // [rsp+40h] [rbp-38h]
  __int128 v21; // [rsp+48h] [rbp-30h]

  v3 = *(_DWORD *)(a1 + 1100);
  v5 = a3;
  if ( v3 )
  {
    if ( v3 == 1 )
      return sub_1E5DD04F980((unsigned int *)a1, a3);
    v8 = v3 - 1;
    *(_DWORD *)(a1 + 1100) = v8;
    if ( v8 == 1 )
    {
      sub_1E5DD04F980((unsigned int *)a1, a3);
      return sub_1E5DD044AC0(a1, (__int64)"no space in chunk cache");
    }
  }
  v9 = *(_DWORD *)(a1 + 356);
  if ( (v9 & 1) == 0 )
    sub_1E5DD044AE0(a1, (__int64)"missing IHDR");
  if ( (v9 & 4) != 0 )
    *(_DWORD *)(a1 + 356) = v9 | 8;
  v10 = *(_QWORD *)(a1 + 1152);
  v11 = a3 + 1;
  if ( v10 )
  {
    if ( v11 <= *(_QWORD *)(a1 + 1160) )
      goto LABEL_14;
    v12 = *(void **)(a1 + 1152);
    *(_QWORD *)(a1 + 1152) = 0;
    *(_QWORD *)(a1 + 1160) = 0;
    sub_1E5DD04DE40(a1, v12);
  }
  v13 = (void *)sub_1E5DD04DF30(a1, (unsigned int)(v5 + 1));
  v10 = (__int64)v13;
  if ( !v13 )
  {
    sub_1E5DD044B80(a1, (__int64)"insufficient memory to read chunk");
    return sub_1E5DD044AC0(a1, (__int64)"out of memory");
  }
  memset(v13, 0, (unsigned int)(v5 + 1));
  *(_QWORD *)(a1 + 1152) = v10;
  *(_QWORD *)(a1 + 1160) = v11;
LABEL_14:
  sub_1E5DD04DB90(a1);
  sub_1E5DD0460F0((unsigned int *)a1, v10, v5);
  result = sub_1E5DD04F980((unsigned int *)a1, 0);
  if ( !(_DWORD)result )
  {
    *(_BYTE *)(v5 + v10) = 0;
    for ( i = (_BYTE *)v10; *i; ++i )
      ;
    v16 = -1;
    v17 = v10;
    v15 = i + 1;
    v20 = 0;
    if ( i == (_BYTE *)(v5 + v10) )
      v15 = i;
    v18 = v15;
    v21 = 0;
    v19 = sub_1E5DD16BF60(v15);
    result = sub_1E5DD04EE10(a1, a2, (__int64)&v16, 1);
    if ( (_DWORD)result )
      return sub_1E5DD045270(a1, "Insufficient memory to process text chunk");
  }
  return result;
}

