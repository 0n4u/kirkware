// RVA 0x438300  size 57 B  kind function
// class -
// symbol sub_1E5DD038300  category unclassified
// body is Hex-Rays output, unmodified: 00438300.c
// RVA 0x438300  EA 0x1E5DD038300  size 57
// name sub_1E5DD038300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD038300(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  size_t v4; // r8
  size_t v5; // rax

  v4 = -1;
  v5 = -1;
  do
    ++v5;
  while ( a3[v5] );
  do
    ++v4;
  while ( a2[v4] );
  return sub_1E5DD038170(a1, a2, v4, a3, v5);
}

