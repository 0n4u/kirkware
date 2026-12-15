// RVA 0x3b56a0  size 82 B  kind function
// class -
// symbol sub_1E5DCFB56A0  category unclassified
// body is Hex-Rays output, unmodified: 003b56a0.c
// RVA 0x3B56A0  EA 0x1E5DCFB56A0  size 82
// name sub_1E5DCFB56A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB56A0(_QWORD *a1)
{
  __int64 (__fastcall *v1)(_QWORD, _QWORD *, _QWORD, __int64 (__fastcall *)(), _QWORD, _QWORD); // r10

  v1 = *(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD, __int64 (__fastcall *)(), _QWORD, _QWORD))(*(_QWORD *)(*a1 + 664LL) + 8LL);
  if ( v1 )
    return v1(*(_QWORD *)(*a1 + 152LL), a1, *(unsigned int *)(*a1 + 576LL), sub_1E5DCFBE840, 0, *a1);
  else
    return 7;
}

