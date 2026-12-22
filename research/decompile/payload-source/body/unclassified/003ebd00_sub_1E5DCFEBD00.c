// RVA 0x3ebd00  size 182 B  kind function
// class -
// symbol sub_1E5DCFEBD00  category unclassified
// body is Hex-Rays output, unmodified: 003ebd00.c
// RVA 0x3EBD00  EA 0x1E5DCFEBD00  size 182
// name sub_1E5DCFEBD00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEBD00(__int64 a1, __int64 a2)
{
  int v2; // ebx
  unsigned __int64 v5; // rdi
  _BYTE *v6; // rdx
  unsigned __int64 v7; // rax
  int v8; // esi
  __int64 v9; // rcx
  int v10; // ebx

  v2 = 0;
  v5 = 0;
  *(_OWORD *)a1 = 0;
  *(_OWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  if ( a2 )
  {
    while ( v5 < *(_QWORD *)(a2 + 32) )
    {
      v6 = (_BYTE *)(a2 + 10 * v5);
      v7 = -1;
      do
        ++v7;
      while ( v6[v7] );
      if ( v7 >= 0xA )
        return 2;
      v8 = (unsigned __int8)v7;
      if ( v2 + (unsigned __int8)v7 + 1 >= 33 )
        return 2;
      v9 = v2;
      v10 = v2 + 1;
      *(_BYTE *)(v9 + a1) = v7;
      memmove((void *)(a1 + v10), v6, (unsigned __int8)v7);
      v2 = v8 + v10;
      ++v5;
    }
  }
  *(_DWORD *)(a1 + 36) = v2;
  return 0;
}

