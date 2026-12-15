// RVA 0x19db0  size 33 B  kind function
// class -
// symbol sub_1E5DCC19DB0  category unknown
// body is Hex-Rays output, unmodified: 00019db0.c
// RVA 0x19DB0  EA 0x1E5DCC19DB0  size 33
// name sub_1E5DCC19DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC19DB0(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax

  *a1 = a2;
  v2 = -1;
  do
    ++v2;
  while ( *(_BYTE *)(a2 + v2) );
  a1[1] = v2;
  return a1;
}

