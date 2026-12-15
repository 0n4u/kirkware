// RVA 0x48c3c0  size 683 B  kind function
// class -
// symbol sub_1E5DD08C3C0  category unclassified
// body is Hex-Rays output, unmodified: 0048c3c0.c
// RVA 0x48C3C0  EA 0x1E5DD08C3C0  size 683
// name sub_1E5DD08C3C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08C3C0(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned __int64 a5,
        __int64 a6,
        unsigned __int64 *a7,
        unsigned __int64 a8,
        int a9)
{
  int v10; // ecx
  int v13; // ecx
  __int64 v15; // rsi
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rcx
  unsigned int v18; // eax
  unsigned __int64 v19; // r10
  unsigned int v20; // r12d
  unsigned __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // r11
  __int64 v25; // rax
  __int64 v26; // rcx
  bool v27; // cf
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  bool v33; // zf
  int v34; // edx
  size_t v35; // rsi
  unsigned __int64 v36; // [rsp+80h] [rbp+8h]

  v10 = *a1;
  if ( !v10 )
  {
    v15 = *a4;
    v16 = a5 - *a4;
    v17 = a8 - *a7;
    v36 = *a7;
    if ( v17 >= *((_QWORD *)a1 + 15) - *((_QWORD *)a1 + 13) )
      v17 = *((_QWORD *)a1 + 15) - *((_QWORD *)a1 + 13);
    if ( v16 >= *((_QWORD *)a1 + 14) - *((_QWORD *)a1 + 12) )
      v16 = *((_QWORD *)a1 + 14) - *((_QWORD *)a1 + 12);
    v18 = (*((__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *, unsigned __int64, __int64, unsigned __int64 *, unsigned __int64, int))a1
           + 4))(
            *((_QWORD *)a1 + 1),
            a2,
            a3,
            a4,
            v15 + v16,
            a6,
            a7,
            *a7 + v17,
            a9);
    v19 = *a7;
    v20 = v18;
    v21 = *a4;
    v22 = *a7 - v36;
    v23 = v22 + *((_QWORD *)a1 + 13);
    v24 = *a4 + *((_QWORD *)a1 + 12) - v15;
    *((_QWORD *)a1 + 12) = v24;
    *((_QWORD *)a1 + 13) = v23;
    if ( !v18 )
    {
      v25 = *((_QWORD *)a1 + 11);
      v26 = *(_QWORD *)(v25 + 24);
      if ( v24 == *(_QWORD *)(v25 + 16) )
      {
        if ( v23 == v26 )
          return 9;
        v27 = v19 < a8;
        goto LABEL_15;
      }
      if ( v23 == v26 )
      {
        v27 = v21 < a5;
LABEL_15:
        if ( v27 )
          return 9;
      }
    }
    if ( !*((_BYTE *)a1 + 240) && v22 )
      sub_1E5DD08B8A0((__int64)(a1 + 34), *(_DWORD *)(*((_QWORD *)a1 + 11) + 8LL), v36 + a6, v22);
    if ( v20 != 1 )
      return v20;
    v28 = *((_QWORD *)a1 + 11);
    v29 = *(_QWORD *)(v28 + 16);
    if ( v29 == -1 || v29 == *((_QWORD *)a1 + 12) )
    {
      v30 = *(_QWORD *)(v28 + 24);
      if ( v30 == -1 || v30 == *((_QWORD *)a1 + 13) )
      {
        *(_QWORD *)(v28 + 16) = *((_QWORD *)a1 + 12);
        *(_QWORD *)(*((_QWORD *)a1 + 11) + 24LL) = *((_QWORD *)a1 + 13);
        *a1 = 1;
        goto LABEL_26;
      }
    }
    return 9;
  }
  v13 = v10 - 1;
  if ( v13 )
  {
    if ( v13 != 1 )
      return 11;
    goto LABEL_34;
  }
LABEL_26:
  v31 = *((_QWORD *)a1 + 12);
  while ( (v31 & 3) != 0 )
  {
    v32 = *a4;
    if ( *a4 >= a5 )
      return 0;
    *((_QWORD *)a1 + 12) = ++v31;
    v33 = *(_BYTE *)(v32 + a3) == 0;
    *a4 = v32 + 1;
    if ( !v33 )
      return 9;
  }
  v34 = *(_DWORD *)(*((_QWORD *)a1 + 11) + 8LL);
  if ( !v34 )
    return 1;
  if ( !*((_BYTE *)a1 + 240) )
    sub_1E5DD08B800((__int64 *)a1 + 17, v34);
  *a1 = 2;
LABEL_34:
  v35 = (unsigned int)sub_1E5DD08B880(*(_DWORD *)(*((_QWORD *)a1 + 11) + 8LL));
  sub_1E5DD087520(a3, a4, a5, *((_QWORD *)a1 + 11) + 40LL, (__int64 *)a1 + 16, v35);
  if ( *((_QWORD *)a1 + 16) < v35 )
    return 0;
  if ( !*((_BYTE *)a1 + 240)
    && sub_1E5DD08B860(*(_DWORD *)(*((_QWORD *)a1 + 11) + 8LL))
    && memcmp((const void *)(*((_QWORD *)a1 + 11) + 40LL), a1 + 34, v35) )
  {
    return 9;
  }
  return 1;
}

