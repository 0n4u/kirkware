// RVA 0x18170  size 61 B  kind function
// class -
// symbol sub_1E5DCC18170  category unclassified
// body is Hex-Rays output, unmodified: 00018170.c
// RVA 0x18170  EA 0x1E5DCC18170  size 61
// name sub_1E5DCC18170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC18170(unsigned int a1, unsigned int a2)
{
  unsigned int v3; // r8d
  unsigned int v4; // edx
  unsigned int v5; // ecx

  v3 = 0;
  v4 = a1 / 5;
  if ( a1 == 5 * (a1 / 5) )
  {
    do
    {
      v5 = v4;
      ++v3;
      v4 /= 5u;
    }
    while ( v5 == 5 * v4 );
  }
  return v3 >= a2;
}

