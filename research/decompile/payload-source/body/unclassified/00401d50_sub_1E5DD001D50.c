// RVA 0x401d50  size 59 B  kind function
// class -
// symbol sub_1E5DD001D50  category unclassified
// body is Hex-Rays output, unmodified: 00401d50.c
// RVA 0x401D50  EA 0x1E5DD001D50  size 59
// name sub_1E5DD001D50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DD001D50(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v6; // rcx

  v6 = *(_QWORD *)(a1 + 8);
  if ( v6 )
    return (_DWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
  *a3 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 104LL);
  *a4 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 112LL);
  *a5 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 372LL);
  return a5;
}

