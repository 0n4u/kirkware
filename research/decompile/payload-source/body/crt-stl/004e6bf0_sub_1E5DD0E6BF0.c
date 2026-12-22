// RVA 0x4e6bf0  size 87 B  kind function
// class -
// symbol sub_1E5DD0E6BF0  category crt-stl
// body is Hex-Rays output, unmodified: 004e6bf0.c
// RVA 0x4E6BF0  EA 0x1E5DD0E6BF0  size 87
// name sub_1E5DD0E6BF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E6BF0(unsigned __int16 *a1, unsigned __int16 *a2)
{
  int v3; // r8d
  int v4; // r9d
  int v5; // ecx
  int v6; // ecx
  __int64 result; // rax

  do
  {
    v3 = *a1++;
    v4 = *a2++;
    if ( v3 != v4 )
    {
      v5 = v3 + 32;
      if ( (unsigned int)(v3 - 65) > 0x19 )
        v5 = v3;
      v3 = v5;
      v6 = v4 + 32;
      if ( (unsigned int)(v4 - 65) > 0x19 )
        v6 = v4;
      v4 = v6;
    }
    result = (unsigned int)(v3 - v4);
  }
  while ( v3 == v4 && v3 );
  return result;
}

