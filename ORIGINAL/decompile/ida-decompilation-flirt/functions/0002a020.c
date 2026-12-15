// RVA 0x2A020  EA 0x1E5DCC2A020  size 31
// name sub_1E5DCC2A020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2A020(void *a1, _BYTE *a2)
{
  size_t v2; // r8

  v2 = -1;
  do
    ++v2;
  while ( a2[v2] );
  return sub_1E5DCC2A7F0(a1, a2, v2);
}

