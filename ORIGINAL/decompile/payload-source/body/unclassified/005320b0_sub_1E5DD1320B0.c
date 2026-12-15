// RVA 0x5320b0  size 29 B  kind function
// class -
// symbol sub_1E5DD1320B0  category unclassified
// body is Hex-Rays output, unmodified: 005320b0.c
// RVA 0x5320B0  EA 0x1E5DD1320B0  size 29
// name sub_1E5DD1320B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1320B0(unsigned __int64 a1, int a2, unsigned __int64 a3, __int64 a4, __int64 a5, _BYTE *a6)
{
  unsigned int v7; // edx

  if ( a2 )
  {
    if ( a2 != 1 )
      return 4294942464LL;
    v7 = 1;
  }
  else
  {
    v7 = 0;
  }
  return sub_1E5DD102FB0(a1, v7, a3, a4, a5, a6);
}

