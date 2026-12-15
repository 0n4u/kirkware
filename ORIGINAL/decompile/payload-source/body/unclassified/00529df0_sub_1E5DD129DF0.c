// RVA 0x529df0  size 64 B  kind function
// class -
// symbol sub_1E5DD129DF0  category unclassified
// body is Hex-Rays output, unmodified: 00529df0.c
// RVA 0x529DF0  EA 0x1E5DD129DF0  size 64
// name sub_1E5DD129DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD129DF0(_QWORD *a1)
{
  unsigned int v1; // r8d
  __int64 v2; // rax

  v1 = 64;
  v2 = *a1 + ((2 * (unsigned __int8)*a1 + 4) & 8);
  do
  {
    v1 >>= 1;
    v2 *= 2 - v2 * *a1;
  }
  while ( v1 >= 8 );
  return -v2;
}

