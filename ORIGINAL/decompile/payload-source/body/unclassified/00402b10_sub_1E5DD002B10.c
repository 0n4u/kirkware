// RVA 0x402b10  size 69 B  kind function
// class -
// symbol sub_1E5DD002B10  category unclassified
// body is Hex-Rays output, unmodified: 00402b10.c
// RVA 0x402B10  EA 0x1E5DD002B10  size 69
// name sub_1E5DD002B10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DD002B10(__int64 a1, int a2, _QWORD *a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v5; // r10
  __int64 v7; // rcx

  v5 = *(_QWORD *)(a1 + 24);
  v7 = *(_QWORD *)(v5 + 8LL * a2 + 616);
  if ( v7 )
    return (_DWORD *)(*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 48LL))(v7, a1);
  *a3 = *(_QWORD *)(v5 + 104);
  *a4 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 112LL);
  *a5 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1996LL);
  return a5;
}

