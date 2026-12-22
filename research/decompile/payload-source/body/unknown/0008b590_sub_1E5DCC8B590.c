// RVA 0x8b590  size 140 B  kind function
// class -
// symbol sub_1E5DCC8B590  category unknown
// body is Hex-Rays output, unmodified: 0008b590.c
// RVA 0x8B590  EA 0x1E5DCC8B590  size 140
// name sub_1E5DCC8B590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8B590(_QWORD *a1, unsigned int a2)
{
  __int64 result; // rax
  _QWORD *v3; // r9
  __int64 v4; // r11
  unsigned __int64 v5; // r10
  unsigned __int64 i; // rcx

  result = a1[3];
  v3 = a1 + 2;
  v4 = a1[2];
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((result - v4) >> 3);
  if ( a2 >= v5 )
  {
    if ( a2 > v5 )
    {
      if ( a2 <= 0xAAAAAAAAAAAAAAABuLL * ((a1[4] - v4) >> 3) )
      {
        for ( i = a2 - v5; i; --i )
        {
          *(_OWORD *)result = 0;
          *(_QWORD *)(result + 16) = 0;
          result += 24;
        }
        v3[1] = result;
      }
      else
      {
        return sub_1E5DCC8DB50(v3, a2);
      }
    }
  }
  else
  {
    a1[3] = v4 + 24LL * a2;
    return 3LL * a2;
  }
  return result;
}

