// RVA 0x4d3a78  size 240 B  kind function
// class -
// symbol sub_1E5DD0D3A78  category crt-stl
// body is Hex-Rays output, unmodified: 004d3a78.c
// RVA 0x4D3A78  EA 0x1E5DD0D3A78  size 240
// name sub_1E5DD0D3A78
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D3A78(__int64 *a1, _BYTE *a2)
{
  __int64 v4; // r8
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rdi

  v4 = *a1 / 31536000;
  v5 = v4 + 70;
  v6 = *a1 - 86400 * (365LL * (int)v4 + ((int)v4 + 69) / 4 - 17 + ((int)v4 + 369) / 400 - ((int)v4 + 69) / 100);
  *a1 = v6;
  if ( v6 >= 0 )
  {
    if ( sub_1E5DD0D3884(v5) )
      goto LABEL_5;
  }
  else
  {
    v7 = v6 + 31536000;
    *a1 = v7;
    v5 = v4 + 69;
    if ( sub_1E5DD0D3884(v4 + 69) )
    {
      *a1 = v7 + 86400;
LABEL_5:
      *a2 = 1;
    }
  }
  return v5;
}

