// RVA 0x26f790  size 341 B  kind function
// class -
// symbol sub_1E5DCE6F790  category unclassified
// body is Hex-Rays output, unmodified: 0026f790.c
// RVA 0x26F790  EA 0x1E5DCE6F790  size 341
// name sub_1E5DCE6F790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6F790(__int64 a1)
{
  int v1; // edx
  __int64 v4; // rdi
  bool v5; // r8
  __int64 v6; // r10
  unsigned __int64 v7; // rdx
  __int64 v8; // r9
  unsigned __int8 *v9; // rax
  int v10; // eax

  v1 = *(_DWORD *)(a1 + 96);
  if ( (v1 & 0x80u) != 0 )
    return sub_1E5DCE6F980();
  v4 = *(_QWORD *)(a1 + 88);
  if ( (*(_BYTE *)(*(_QWORD *)(v4 + 8) + 16LL) & *(_BYTE *)(a1 + 180)) == 0 )
    return sub_1E5DCE6F980();
  v5 = *(_BYTE *)(v4 + 309) && ((v1 & 0x400) == 0 || *(_BYTE *)(a1 + 123));
  v6 = *(_QWORD *)(a1 + 40);
  v7 = *(_QWORD *)(a1 + 32) - v6;
  if ( *(_QWORD *)(v4 + 8LL * v5 + 288) < v7 )
    v7 = *(_QWORD *)(v4 + 8LL * v5 + 288);
  if ( *(_QWORD *)(v4 + 288) <= v7 )
  {
    v8 = v6 + v7;
    *(_QWORD *)(a1 + 40) = v6 + v7;
    if ( v5 )
    {
      if ( *(_BYTE *)(v4 + 308) && v7 < *(_QWORD *)(v4 + 296) )
        *(_QWORD *)(a1 + 48) = v8;
      if ( v7 != *(_QWORD *)(v4 + 288) )
        sub_1E5DCE6FE50(a1, v7, v4, v8, 7);
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(v4 + 16);
      return 1;
    }
    else
    {
      if ( v7 < *(_QWORD *)(v4 + 296) )
        sub_1E5DCE6FE50(a1, v7, v4, v8, 9);
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(v4 + 16);
      v9 = *(unsigned __int8 **)(a1 + 40);
      if ( v9 == *(unsigned __int8 **)(a1 + 32) )
        v10 = *(_DWORD *)(v4 + 280) & 2;
      else
        v10 = (*(unsigned __int8 *)(*v9 + v4 + 24) >> 1) & 1;
      return v10 != 0;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 32);
    return 0;
  }
}

