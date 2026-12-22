// RVA 0x5606e0  size 365 B  kind function
// class -
// symbol sub_1E5DD1606E0  category unclassified
// body is Hex-Rays output, unmodified: 005606e0.c
// RVA 0x5606E0  EA 0x1E5DD1606E0  size 365
// name sub_1E5DD1606E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1606E0(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  size_t v7; // r8
  int v8; // esi
  int v9; // ebp
  size_t v10; // r8
  unsigned __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int8 *v13; // rdx
  __int64 v14; // r10
  unsigned __int8 v15; // al
  int v16; // eax

  v3 = a2 + 224;
  v4 = a1 + 160;
  while ( v4 )
  {
    if ( !v3 )
      return 0xFFFFFFFFLL;
    if ( *(_DWORD *)v4 != *(_DWORD *)v3 )
      return 0xFFFFFFFFLL;
    v7 = *(_QWORD *)(v3 + 8);
    if ( *(_QWORD *)(v4 + 8) != v7 || memcmp(*(const void **)(v4 + 16), *(const void **)(v3 + 16), v7) )
      return 0xFFFFFFFFLL;
    v8 = *(_DWORD *)(v4 + 24);
    v9 = *(_DWORD *)(v3 + 24);
    if ( v8 != v9
      || (v10 = *(_QWORD *)(v3 + 32), *(_QWORD *)(v4 + 32) != v10)
      || memcmp(*(const void **)(v4 + 40), *(const void **)(v3 + 40), v10) )
    {
      if ( v8 != 12 && v8 != 19 )
        return 0xFFFFFFFFLL;
      if ( v9 != 12 && v9 != 19 )
        return 0xFFFFFFFFLL;
      v11 = *(_QWORD *)(v3 + 32);
      if ( *(_QWORD *)(v4 + 32) != v11 )
        return 0xFFFFFFFFLL;
      v12 = *(_QWORD *)(v4 + 40);
      if ( v11 )
      {
        v13 = *(unsigned __int8 **)(v4 + 40);
        v14 = *(_QWORD *)(v3 + 40) - v12;
        do
        {
          v15 = *v13;
          if ( v13[v14] != *v13
            && ((v13[v14] ^ v15) != 32 || (unsigned __int8)(v15 - 97) > 0x19u && (unsigned __int8)(v15 - 65) > 0x19u) )
          {
            return 0xFFFFFFFFLL;
          }
        }
        while ( (unsigned __int64)&(++v13)[-v12] < v11 );
      }
    }
    if ( *(_BYTE *)(v4 + 56) != *(_BYTE *)(v3 + 56) )
      return 0xFFFFFFFFLL;
    v4 = *(_QWORD *)(v4 + 48);
    v3 = *(_QWORD *)(v3 + 48);
  }
  if ( !v3 )
  {
    if ( a3 && *(int *)(a2 + 56) < 3 )
      return 0;
    if ( *(_DWORD *)(a2 + 644) )
    {
      if ( (*(_BYTE *)(a2 + 640) & 4) == 0 )
        return 0;
      v16 = *(_DWORD *)(a2 + 652);
      if ( (v16 & 4) != 0 && (v16 & 0x8001) == 0 )
        return 0;
    }
  }
  return 0xFFFFFFFFLL;
}

