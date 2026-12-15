// RVA 0x53b5d0  size 145 B  kind function
// class -
// symbol sub_1E5DD13B5D0  category unclassified
// body is Hex-Rays output, unmodified: 0053b5d0.c
// RVA 0x53B5D0  EA 0x1E5DD13B5D0  size 145
// name sub_1E5DD13B5D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13B5D0(__int64 a1, unsigned __int16 a2)
{
  int v2; // eax
  bool v3; // zf

  v2 = *(_DWORD *)(a1 + 20);
  if ( v2 == 771 )
  {
    switch ( HIBYTE(a2) )
    {
      case 1u:
      case 2u:
      case 3u:
      case 4u:
      case 5u:
      case 6u:
        if ( (unsigned __int8)a2 == 1 )
          return 1;
        v3 = (unsigned __int8)a2 == 3;
        break;
      default:
        return 0;
    }
  }
  else
  {
    if ( v2 != 772 )
      return 0;
    if ( a2 == 1025 || ((a2 - 1281) & 0xFFFFFEFF) == 0 )
      return 1;
    if ( a2 > 0x804u )
    {
      if ( a2 == 2053 )
        return 1;
      return a2 == 2054;
    }
    else
    {
      if ( a2 == 2052 || a2 == 1027 || a2 == 1283 )
        return 1;
      return a2 == 1539;
    }
  }
  return v3;
}

