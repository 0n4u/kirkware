// RVA 0x559ef0  size 224 B  kind function
// class -
// symbol sub_1E5DD159EF0  category unclassified
// body is Hex-Rays output, unmodified: 00559ef0.c
// RVA 0x559EF0  EA 0x1E5DD159EF0  size 224
// name sub_1E5DD159EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD159EF0(unsigned __int16 a1, __int64 a2)
{
  int v2; // edi
  int v4; // esi
  __int64 v5; // rax
  int v6; // esi

  v2 = a1;
  v4 = (unsigned __int8)sub_1E5DD13B680(a2);
  v5 = sub_1E5DD0FEB80(a2);
  v6 = v4 - 1;
  if ( v6 )
  {
    if ( v6 == 2 )
    {
      switch ( v5 )
      {
        case 256LL:
          return (_WORD)v2 == 1027;
        case 384LL:
          return (_WORD)v2 == 1283;
        case 521LL:
          return (_WORD)v2 == 1539;
      }
    }
    return 0;
  }
  return v2 == 2052 || (unsigned int)(v2 - 2053) < 2;
}

