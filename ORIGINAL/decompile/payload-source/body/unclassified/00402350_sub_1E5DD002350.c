// RVA 0x402350  size 47 B  kind function
// class -
// symbol sub_1E5DD002350  category unclassified
// body is Hex-Rays output, unmodified: 00402350.c
// RVA 0x402350  EA 0x1E5DD002350  size 47
// name sub_1E5DD002350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD002350(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  _QWORD *result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = a2;
  do
  {
    *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
    *(_DWORD *)(a2 + 32) = *(_DWORD *)(a1 + 32);
    result = (_QWORD *)(a2 + 8);
    a2 = *(_QWORD *)(a2 + 8);
  }
  while ( a2 );
  *result = v2;
  return result;
}

