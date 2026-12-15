// RVA 0x4dc1f0  size 21 B  kind function
// class -
// symbol sub_1E5DD0DC1F0  category crt-stl
// body is Hex-Rays output, unmodified: 004dc1f0.c
// RVA 0x4DC1F0  EA 0x1E5DD0DC1F0  size 21
// name sub_1E5DD0DC1F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DC1F0(_BYTE *a1, __int64 a2)
{
  __int64 result; // rax

  result = 0;
  if ( *a1 )
  {
    do
    {
      if ( result == a2 )
        break;
      ++result;
    }
    while ( a1[result] );
  }
  return result;
}

