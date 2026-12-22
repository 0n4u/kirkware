// RVA 0x26b1a0  size 355 B  kind function
// class -
// symbol sub_1E5DCE6B1A0  category unclassified
// body is Hex-Rays output, unmodified: 0026b1a0.c
// RVA 0x26B1A0  EA 0x1E5DCE6B1A0  size 355
// name sub_1E5DCE6B1A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6B1A0(__int64 a1, char a2)
{
  _QWORD *v2; // r10
  __int64 v4; // r9
  unsigned __int8 *v5; // rbp
  __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  unsigned __int8 *v8; // rdx
  unsigned __int8 v9; // r8
  __int64 v10; // rax
  _QWORD *v11; // r8
  bool v12; // zf

  v2 = *(_QWORD **)(a1 + 216);
  if ( a2 )
  {
    *(_QWORD *)(a1 + 216) = v2 + 4;
    return 1;
  }
  v4 = v2[2];
  v5 = *(unsigned __int8 **)(a1 + 32);
  v6 = *(_QWORD *)(v4 + 8);
  v7 = v2[1];
  *(_QWORD *)(a1 + 88) = v6;
  v8 = (unsigned __int8 *)v2[3];
  *(_QWORD *)(a1 + 40) = v8;
  if ( v8 == v5 )
  {
    v11 = (_QWORD *)(a1 + 88);
LABEL_20:
    v12 = (*(_DWORD *)(a1 + 96) & 0x2000) == 0;
    *(_QWORD *)(a1 + 216) = v2 + 4;
    if ( !v12 && v8 != *(unsigned __int8 **)(a1 + 56) )
      *(_BYTE *)(a1 + 121) = 1;
    if ( (*(_DWORD *)(v4 + 280) & 2) != 0 )
    {
LABEL_24:
      *v11 = *(_QWORD *)(v4 + 16);
      return 0;
    }
  }
  else
  {
    do
    {
      v9 = *v8;
      if ( (*v8 == 10 || (unsigned __int8)(v9 - 12) <= 1u) && (*(_BYTE *)(v6 + 16) & *(_BYTE *)(a1 + 180)) == 0
        || !v9 && *(char *)(a1 + 96) < 0 )
      {
        *(_QWORD *)(a1 + 216) = v2 + 4;
        return 1;
      }
      v10 = *(_QWORD *)(v6 + 8);
      ++v8;
      ++*(_QWORD *)(a1 + 104);
      ++v7;
      *(_QWORD *)(a1 + 88) = v10;
      *(_QWORD *)(a1 + 40) = v8;
      v6 = *(_QWORD *)(v4 + 8);
      *(_QWORD *)(a1 + 88) = v6;
    }
    while ( v7 < *(_QWORD *)(v4 + 296) && v8 != v5 && (*(_BYTE *)(*v8 + v4 + 24) & 2) == 0 );
    v11 = (_QWORD *)(a1 + 88);
    if ( v8 == v5 )
      goto LABEL_20;
    if ( v7 != *(_QWORD *)(v4 + 296) )
    {
      v2[1] = v7;
      v2[3] = *(_QWORD *)(a1 + 40);
      *v11 = *(_QWORD *)(v4 + 16);
      return 0;
    }
    *(_QWORD *)(a1 + 216) += 32LL;
    if ( (*(_BYTE *)(*v8 + v4 + 24) & 2) != 0 )
      goto LABEL_24;
  }
  return 1;
}

