// RVA 0x40c880  size 63 B  kind function
// class -
// symbol sub_1E5DD00C880  category unclassified
// body is Hex-Rays output, unmodified: 0040c880.c
// RVA 0x40C880  EA 0x1E5DD00C880  size 63
// name sub_1E5DD00C880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DD00C880(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, _DWORD *a5)
{
  if ( *(_BYTE *)(a1 + 36) )
    return (_DWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 48LL))(*(_QWORD *)(a1 + 8));
  *a3 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 184LL);
  *a4 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 248LL);
  *a5 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 200LL);
  return a5;
}

