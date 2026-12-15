// RVA 0x26b710  size 343 B  kind function
// class -
// symbol sub_1E5DCE6B710  category unclassified
// body is Hex-Rays output, unmodified: 0026b710.c
// RVA 0x26B710  EA 0x1E5DCE6B710  size 343
// name sub_1E5DCE6B710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6B710(__int64 a1, char a2)
{
  _QWORD *v2; // r14
  unsigned __int64 v5; // rbp
  __int64 v6; // rsi
  __int64 v7; // r15
  unsigned __int8 *v8; // rdi
  unsigned __int8 *v9; // rcx

  v2 = *(_QWORD **)(a1 + 216);
  if ( a2 )
  {
    *(_QWORD *)(a1 + 216) = v2 + 4;
    return 1;
  }
  v5 = v2[1];
  v6 = v2[2];
  v7 = *(_QWORD *)(v6 + 8);
  *(_QWORD *)(a1 + 88) = v7;
  v8 = (unsigned __int8 *)v2[3];
  *(_QWORD *)(a1 + 40) = v8;
  v9 = *(unsigned __int8 **)(a1 + 32);
  if ( v8 == v9 )
  {
LABEL_9:
    if ( *(_BYTE *)(v6 + 308) && v5 < *(_QWORD *)(v6 + 296) )
      *(_QWORD *)(a1 + 48) = v8;
    if ( v8 == v9 )
    {
      *(_QWORD *)(a1 + 216) += 32LL;
      if ( (*(_DWORD *)(a1 + 96) & 0x2000) != 0 && v8 != *(unsigned __int8 **)(a1 + 56) )
        *(_BYTE *)(a1 + 121) = 1;
      if ( (*(_DWORD *)(v6 + 280) & 2) != 0 )
        goto LABEL_23;
      return 1;
    }
    if ( v5 == *(_QWORD *)(v6 + 296) )
    {
      *(_QWORD *)(a1 + 216) += 32LL;
      if ( (*(_BYTE *)(*v8 + v6 + 24) & 2) == 0 )
        return 1;
    }
    else
    {
      v2[1] = v5;
      v2[3] = *(_QWORD *)(a1 + 40);
    }
LABEL_23:
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(v6 + 16);
    return 0;
  }
  while ( v8 != (unsigned __int8 *)sub_1E5DCE6C660(
                                     (_DWORD)v8,
                                     (_DWORD)v9,
                                     v7,
                                     **(_QWORD **)(a1 + 72),
                                     *(_BYTE *)(a1 + 120)) )
  {
    ++*(_QWORD *)(a1 + 104);
    *(_QWORD *)(a1 + 40) = ++v8;
    ++v5;
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(v6 + 8);
    if ( v5 < *(_QWORD *)(v6 + 296) )
    {
      v9 = *(unsigned __int8 **)(a1 + 32);
      if ( v8 != v9 && (*(_BYTE *)(*v8 + v6 + 24) & 2) == 0 )
        continue;
    }
    v9 = *(unsigned __int8 **)(a1 + 32);
    goto LABEL_9;
  }
  *(_QWORD *)(a1 + 216) += 32LL;
  return 1;
}

