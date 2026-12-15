// RVA 0xCD040  EA 0x1E5DCCCD040  size 142
// name sub_1E5DCCCD040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCCCD040(__int64 *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r8

  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  v5 = -1;
  v6 = -1;
  do
    ++v6;
  while ( *(_BYTE *)(a2 + v6) );
  sub_1E5DCC0CA90(a1, a2, v6);
  *((_OWORD *)a1 + 2) = 0;
  a1[6] = 0;
  a1[7] = 0;
  do
    ++v5;
  while ( *(_BYTE *)(a3 + v5) );
  sub_1E5DCC0CA90(a1 + 4, a3, v5);
  return a1;
}

