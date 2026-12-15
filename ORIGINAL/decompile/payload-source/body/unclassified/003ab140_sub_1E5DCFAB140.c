// RVA 0x3ab140  size 48 B  kind function
// class -
// symbol sub_1E5DCFAB140  category unclassified
// body is Hex-Rays output, unmodified: 003ab140.c
// RVA 0x3AB140  EA 0x1E5DCFAB140  size 48
// name sub_1E5DCFAB140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAB140(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // eax
  unsigned int v4; // r9d
  unsigned int v6; // eax

  v2 = *(_DWORD *)(a1 + 24);
  v3 = *a2 + 1;
  v4 = v3;
  if ( v3 > v2 )
  {
    v6 = v3 - v2;
    if ( v6 >= *(_DWORD *)(a1 + 28) )
    {
      *a2 = 0;
      return 0;
    }
    else
    {
      *a2 = v4;
      return v6 + 1;
    }
  }
  else
  {
    *a2 = v2;
    return 1;
  }
}

