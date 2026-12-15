// RVA 0x4bd00c  size 33 B  kind function
// class -
// symbol sub_1E5DD0BD00C  category unclassified
// body is Hex-Rays output, unmodified: 004bd00c.c
// RVA 0x4BD00C  EA 0x1E5DD0BD00C  size 33
// name sub_1E5DD0BD00C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0BD00C(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  *a4 = *a1;
  if ( (*(_BYTE *)a3 & 1) != 0 )
    *a4 = *(_QWORD *)(*(unsigned int *)(a3 + 20) + *a1);
  return a4;
}

