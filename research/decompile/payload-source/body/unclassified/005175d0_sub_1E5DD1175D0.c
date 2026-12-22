// RVA 0x5175d0  size 202 B  kind function
// class -
// symbol sub_1E5DD1175D0  category unclassified
// body is Hex-Rays output, unmodified: 005175d0.c
// RVA 0x5175D0  EA 0x1E5DD1175D0  size 202
// name sub_1E5DD1175D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1175D0(char a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx

  if ( a1 == 18 )
  {
    v4 = a2 - 192;
    if ( !v4 )
      return 1;
    v5 = v4 - 32;
    if ( !v5 )
      return 2;
    v6 = v5 - 32;
    if ( !v6 )
      return 3;
    v7 = v6 - 128;
    if ( !v7 )
      return 4;
    if ( v7 == 137 )
      return 5;
    return 0;
  }
  if ( a1 == 23 )
  {
    v3 = a2 - 192;
    if ( !v3 )
      return 10;
    if ( v3 == 64 )
      return 12;
    return 0;
  }
  if ( a1 != 48 )
  {
    if ( a1 == 65 )
    {
      if ( a2 == 255 )
        return 9;
      result = 0;
      if ( a2 == 448 )
        return 13;
      return result;
    }
    return 0;
  }
  if ( a2 == 256 )
    return 6;
  if ( a2 == 384 )
    return 7;
  result = 0;
  if ( a2 == 512 )
    return 8;
  return result;
}

