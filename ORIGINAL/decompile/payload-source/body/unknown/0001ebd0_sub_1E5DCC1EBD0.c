// RVA 0x1ebd0  size 64 B  kind function
// class -
// symbol sub_1E5DCC1EBD0  category unknown
// body is Hex-Rays output, unmodified: 0001ebd0.c
// RVA 0x1EBD0  EA 0x1E5DCC1EBD0  size 64
// name sub_1E5DCC1EBD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC1EBD0(__int64 a1, unsigned int a2)
{
  do
  {
    *(_BYTE *)--a1 = a2 % 0xA + 48;
    a2 /= 0xAu;
  }
  while ( a2 );
  return a1;
}

