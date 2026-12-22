// RVA 0x44faf0  size 651 B  kind function
// class -
// symbol sub_1E5DD04FAF0  category unclassified
// body is Hex-Rays output, unmodified: 0044faf0.c
// RVA 0x44FAF0  EA 0x1E5DD04FAF0  size 651
// name sub_1E5DD04FAF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04FAF0(__int64 a1, int a2, unsigned int a3, unsigned __int64 *a4, int a5)
{
  size_t v6; // rbp
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // r9
  int v15; // edx
  int v16; // eax
  size_t v17; // rbx
  _BYTE *v18; // rax
  _BYTE *v19; // rsi
  unsigned int v20; // eax
  unsigned int v21; // ebx
  void *v22; // rdx
  size_t v24; // [rsp+40h] [rbp-38h]
  unsigned __int64 v25; // [rsp+80h] [rbp+8h]
  int v26; // [rsp+90h] [rbp+18h] BYREF

  v6 = a3;
  v9 = -1;
  v10 = *(_QWORD *)(a1 + 1104);
  if ( v10 && v10 != -1 )
    v9 = *(_QWORD *)(a1 + 1104);
  v11 = (a5 != 0) + a3;
  if ( v9 < v11 )
  {
    v21 = -4;
    sub_1E5DD048C50(a1, -4);
    return v21;
  }
  v12 = v9 - v11;
  if ( v12 < *a4 )
    *a4 = v12;
  v13 = sub_1E5DD0534E0(a1, *(unsigned int *)(a1 + 568));
  if ( !v13 )
  {
    v14 = *(_QWORD *)(a1 + 1152);
    v15 = *(_DWORD *)(a1 + 568);
    v26 = a2 - v6;
    v16 = sub_1E5DD0532E0(a1, v15, 1, (int)v6 + (int)v14, (__int64)&v26, 0, (__int64)a4);
    if ( v16 != 1 )
    {
      if ( !v16 )
        v16 = -7;
      v21 = v16;
      goto LABEL_29;
    }
    if ( (unsigned int)sub_1E5DCF49B40(a1 + 376) )
    {
      sub_1E5DD048C50(a1, 1);
      v21 = -7;
      goto LABEL_29;
    }
    v25 = *a4;
    v17 = v6 + *a4 + (a5 != 0);
    v24 = v17;
    v18 = (_BYTE *)sub_1E5DD04DF30(a1, v17);
    v19 = v18;
    if ( !v18 )
    {
      v21 = -4;
      sub_1E5DD048C50(a1, -4);
      goto LABEL_29;
    }
    memset(v18, 0, v17);
    v20 = sub_1E5DD0532E0(
            a1,
            *(_DWORD *)(a1 + 568),
            1,
            (unsigned int)v6 + (unsigned int)*(_QWORD *)(a1 + 1152),
            (__int64)&v26,
            (__int64)&v19[v6],
            (__int64)a4);
    v21 = v20;
    if ( v20 == 1 )
    {
      if ( v25 == *a4 )
      {
        if ( a5 )
          v19[*a4 + v6] = 0;
        if ( (_DWORD)v6 )
          memmove(v19, *(const void **)(a1 + 1152), v6);
        v22 = *(void **)(a1 + 1152);
        *(_QWORD *)(a1 + 1160) = v24;
        *(_QWORD *)(a1 + 1152) = v19;
        sub_1E5DD04DE40(a1, v22);
        goto LABEL_20;
      }
      v21 = -7;
    }
    else if ( !v20 )
    {
      v21 = -7;
      sub_1E5DD04DE40(a1, v19);
      goto LABEL_29;
    }
    sub_1E5DD04DE40(a1, v19);
    if ( v21 == 1 )
    {
LABEL_20:
      if ( a2 - (_DWORD)v6 != v26 )
        sub_1E5DD044AC0(a1, (__int64)"extra compressed data");
    }
LABEL_29:
    *(_DWORD *)(a1 + 368) = 0;
    return v21;
  }
  if ( v13 == 1 )
    return (unsigned int)-7;
  return v13;
}

