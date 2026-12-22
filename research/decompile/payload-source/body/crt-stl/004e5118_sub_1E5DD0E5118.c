// RVA 0x4e5118  size 287 B  kind function
// class -
// symbol sub_1E5DD0E5118  category crt-stl
// body is Hex-Rays output, unmodified: 004e5118.c
// RVA 0x4E5118  EA 0x1E5DD0E5118  size 287
// name sub_1E5DD0E5118
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E5118(
        unsigned __int64 *a1,
        _WORD *a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6)
{
  unsigned int v6; // ebx
  unsigned int v10; // r12d
  unsigned int v11; // esi
  unsigned __int64 v13; // r8
  __int64 v14; // rax
  unsigned __int64 v15; // rax

  v6 = 0;
  v10 = 0;
  if ( a2 )
  {
    if ( !a3 )
    {
LABEL_5:
      v11 = 22;
      *(_BYTE *)(a6 + 48) = 1;
      *(_DWORD *)(a6 + 44) = 22;
      sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a6);
      return v11;
    }
    *a2 = 0;
  }
  else if ( a3 )
  {
    goto LABEL_5;
  }
  if ( a1 )
    *a1 = 0;
  v13 = a5;
  if ( a5 > a3 )
    v13 = a3;
  if ( v13 > 0x7FFFFFFF )
  {
    v11 = 22;
LABEL_24:
    *(_DWORD *)(a6 + 44) = v11;
    *(_BYTE *)(a6 + 48) = 1;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a6);
    return v11;
  }
  v14 = sub_1E5DD0E5238(a2, a4, v13, a6);
  if ( v14 == -1 )
  {
    if ( a2 )
      *a2 = 0;
    if ( *(_BYTE *)(a6 + 48) )
      return *(unsigned int *)(a6 + 44);
    return v6;
  }
  else
  {
    v15 = v14 + 1;
    if ( a2 )
    {
      if ( v15 > a3 )
      {
        if ( a5 != -1 )
        {
          *a2 = 0;
          v11 = 34;
          goto LABEL_24;
        }
        v15 = a3;
        v10 = 80;
      }
      a2[v15 - 1] = 0;
    }
    if ( a1 )
      *a1 = v15;
    return v10;
  }
}

