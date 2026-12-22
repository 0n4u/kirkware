// RVA 0x48b060  size 511 B  kind function
// class -
// symbol sub_1E5DD08B060  category unclassified
// body is Hex-Rays output, unmodified: 0048b060.c
// RVA 0x48B060  EA 0x1E5DD08B060  size 511
// name sub_1E5DD08B060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08B060(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        unsigned __int64 a8,
        int a9)
{
  __int64 v10; // r12
  int v11; // ecx
  _DWORD *v12; // r14
  int v13; // ecx
  __int64 v15; // rdi
  unsigned int v16; // r13d
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // rax
  bool v21; // zf
  size_t v22; // r14

  v10 = *a4;
  if ( 0x7FFFFFFFFFFFFFFFLL - *(_QWORD *)(a1 + 104) < (unsigned __int64)(a5 - *a4) )
    return 9;
  v11 = *(_DWORD *)(a1 + 88);
  v12 = (_DWORD *)(a1 + 88);
  if ( v11 )
  {
    v13 = v11 - 1;
    if ( v13 )
    {
      if ( v13 != 1 )
        return 11;
      goto LABEL_18;
    }
LABEL_12:
    if ( (*(_BYTE *)(a1 + 96) & 3) != 0 )
    {
      while ( 1 )
      {
        v20 = *a7;
        if ( *a7 >= a8 )
          return 0;
        *(_BYTE *)(v20 + a6) = 0;
        ++*(_QWORD *)(a1 + 96);
        v21 = (*(_BYTE *)(a1 + 96) & 3) == 0;
        *a7 = v20 + 1;
        if ( v21 )
        {
          v12 = (_DWORD *)(a1 + 88);
          break;
        }
      }
    }
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL) )
      return 1;
    sub_1E5DD08B800(a1 + 120);
    *v12 = 2;
LABEL_18:
    v22 = (unsigned int)sub_1E5DD08B880(*(unsigned int *)(*(_QWORD *)(a1 + 80) + 8LL));
    sub_1E5DD087520(a1 + 120, (__int64 *)(a1 + 112), v22, a6, a7, a8);
    if ( *(_QWORD *)(a1 + 112) < v22 )
      return 0;
    memmove((void *)(*(_QWORD *)(a1 + 80) + 40LL), (const void *)(a1 + 120), v22);
    return 1;
  }
  v15 = *a7;
  v16 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 24))(*(_QWORD *)a1);
  v17 = *(_QWORD *)(a1 + 96);
  v18 = *a7 - v15;
  v19 = *a4 - v10;
  if ( 0x7FFFFFFFFFFFFBBCLL - v17 < v18 )
    return 9;
  *(_QWORD *)(a1 + 104) += v19;
  *(_QWORD *)(a1 + 96) = v17 + v18;
  if ( v19 )
  {
    sub_1E5DD08B8A0(a1 + 120, *(unsigned int *)(*(_QWORD *)(a1 + 80) + 8LL), v10 + a3);
    v12 = (_DWORD *)(a1 + 88);
  }
  if ( v16 == 1 && a9 != 1 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) = *(_QWORD *)(a1 + 96);
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL) = *(_QWORD *)(a1 + 104);
    *v12 = 1;
    goto LABEL_12;
  }
  return v16;
}

