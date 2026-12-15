// RVA 0x3e8420  size 122 B  kind function
// class -
// symbol sub_1E5DCFE8420  category unclassified
// body is Hex-Rays output, unmodified: 003e8420.c
// RVA 0x3E8420  EA 0x1E5DCFE8420  size 122
// name sub_1E5DCFE8420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCFE8420(_BYTE *a1, unsigned __int8 *a2, __int64 a3)
{
  unsigned __int8 *v3; // r10
  _BYTE *v4; // r9
  __int64 v5; // rax

  v3 = a2;
  v4 = a1;
  if ( a1 )
  {
    if ( a2 )
    {
      if ( *a1 )
      {
        do
        {
          v5 = *v3;
          if ( !(_BYTE)v5 )
            break;
          if ( !a3 )
            return 1;
          if ( byte_1E5DD1AEDD0[(unsigned __int8)*v4] != byte_1E5DD1AEDD0[v5] )
            return 0;
          ++v4;
          --a3;
          ++v3;
        }
        while ( *v4 );
      }
      if ( a3 )
        return byte_1E5DD1AEDD0[(unsigned __int8)*v4] == byte_1E5DD1AEDD0[*v3];
      return 1;
    }
  }
  else if ( !a2 && a3 )
  {
    return 1;
  }
  return 0;
}

