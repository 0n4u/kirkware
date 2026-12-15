// RVA 0x3e5ea0  size 92 B  kind function
// class -
// symbol sub_1E5DCFE5EA0  category unclassified
// body is Hex-Rays output, unmodified: 003e5ea0.c
// RVA 0x3E5EA0  EA 0x1E5DCFE5EA0  size 92
// name sub_1E5DCFE5EA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE5EA0(char *a1, __int64 a2, _BYTE *a3, unsigned __int64 a4)
{
  char v4; // al
  __int64 result; // rax

  if ( a1 && a2 && a4 >= 3 )
  {
    while ( 1 )
    {
      --a2;
      if ( a4 < 3 )
        break;
      a4 -= 2LL;
      *a3 = a0123456789abcd_0[(unsigned __int64)(unsigned __int8)*a1 >> 4];
      v4 = *a1++;
      result = (unsigned __int8)a0123456789abcd_0[v4 & 0xF];
      a3[1] = result;
      a3 += 2;
      if ( !a2 )
      {
        *a3 = 0;
        return result;
      }
    }
  }
  else if ( !a4 )
  {
    return result;
  }
  *a3 = 0;
  return result;
}

