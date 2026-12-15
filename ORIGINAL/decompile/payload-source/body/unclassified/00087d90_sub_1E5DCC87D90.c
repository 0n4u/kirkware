// RVA 0x87d90  size 48 B  kind function
// class -
// symbol sub_1E5DCC87D90  category unclassified
// body is Hex-Rays output, unmodified: 00087d90.c
// RVA 0x87D90  EA 0x1E5DCC87D90  size 48
// name sub_1E5DCC87D90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCC87D90(__int64 a1)
{
  _QWORD *v1; // r9
  _DWORD *result; // rax
  __int64 v3; // rdx
  __int64 v4; // r8

  v1 = *(_QWORD **)(a1 + 24);
  result = (_DWORD *)(a1 + 112);
  if ( *v1 == a1 + 112 )
  {
    v3 = *(_QWORD *)(a1 + 136);
    v4 = *(_QWORD *)(a1 + 144);
    *v1 = v3;
    **(_QWORD **)(a1 + 56) = v3;
    result = *(_DWORD **)(a1 + 80);
    *result = v4 - v3;
  }
  return result;
}

