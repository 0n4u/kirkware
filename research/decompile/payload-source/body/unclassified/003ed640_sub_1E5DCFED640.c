// RVA 0x3ed640  size 463 B  kind function
// class -
// symbol sub_1E5DCFED640  category unclassified
// body is Hex-Rays output, unmodified: 003ed640.c
// RVA 0x3ED640  EA 0x1E5DCFED640  size 463
// name sub_1E5DCFED640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCFED640(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rdx
  bool v7; // zf
  size_t v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  bool v11; // zf
  size_t v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  bool v15; // zf
  size_t v16; // r8

  if ( *(_BYTE *)(a2 + 104) != *(_BYTE *)(a3 + 104)
    || *(_DWORD *)(a2 + 100) != *(_DWORD *)(a3 + 100)
    || *(_BYTE *)(a2 + 96) != *(_BYTE *)(a3 + 96)
    || *(_BYTE *)(a2 + 105) != *(_BYTE *)(a3 + 105)
    || *(_BYTE *)(a2 + 106) != *(_BYTE *)(a3 + 106)
    || *(_BYTE *)(a2 + 107) != *(_BYTE *)(a3 + 107) )
  {
    return 0;
  }
  v5 = *(_QWORD *)(a2 + 64);
  v6 = *(_QWORD *)(a3 + 64);
  if ( v5 )
  {
    if ( !v6 )
      return 0;
    v8 = *(_QWORD *)(v5 + 8);
    if ( v8 != *(_QWORD *)(v6 + 8) )
      return 0;
    v7 = memcmp(*(const void **)v5, *(const void **)v6, v8) == 0;
  }
  else
  {
    v7 = v6 == 0;
  }
  if ( v7 )
  {
    v9 = *(_QWORD *)(a2 + 72);
    v10 = *(_QWORD *)(a3 + 72);
    if ( v9 )
    {
      if ( !v10 )
        return 0;
      v12 = *(_QWORD *)(v9 + 8);
      if ( v12 != *(_QWORD *)(v10 + 8) )
        return 0;
      v11 = memcmp(*(const void **)v9, *(const void **)v10, v12) == 0;
    }
    else
    {
      v11 = v10 == 0;
    }
    if ( v11 )
    {
      v13 = *(_QWORD *)(a2 + 80);
      v14 = *(_QWORD *)(a3 + 80);
      if ( v13 )
      {
        if ( !v14 )
          return 0;
        v16 = *(_QWORD *)(v13 + 8);
        if ( v16 != *(_QWORD *)(v14 + 8) )
          return 0;
        v15 = memcmp(*(const void **)v13, *(const void **)v14, v16) == 0;
      }
      else
      {
        v15 = v14 == 0;
      }
      if ( v15
        && sub_1E5DCFE8290(*(unsigned __int8 **)a2, *(_QWORD *)a3)
        && sub_1E5DCFE8290(*(unsigned __int8 **)(a2 + 8), *(_QWORD *)(a3 + 8))
        && sub_1E5DCFE8290(*(unsigned __int8 **)(a2 + 16), *(_QWORD *)(a3 + 16))
        && sub_1E5DCFE8290(*(unsigned __int8 **)(a2 + 24), *(_QWORD *)(a3 + 24))
        && sub_1E5DCFE83B0(*(_BYTE **)(a2 + 32), *(_BYTE **)(a3 + 32))
        && sub_1E5DCFE83B0(*(_BYTE **)(a2 + 40), *(_BYTE **)(a3 + 40))
        && sub_1E5DCFE83B0(*(_BYTE **)(a2 + 88), *(_BYTE **)(a3 + 88))
        && sub_1E5DCFE83B0(*(_BYTE **)(a2 + 56), *(_BYTE **)(a3 + 56)) )
      {
        return sub_1E5DCFE83B0(*(_BYTE **)(a2 + 48), *(_BYTE **)(a3 + 48));
      }
    }
  }
  return 0;
}

