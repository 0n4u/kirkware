// RVA 0x3fb3c0  size 56 B  kind function
// class -
// symbol sub_1E5DCFFB3C0  category unclassified
// body is Hex-Rays output, unmodified: 003fb3c0.c
// RVA 0x3FB3C0  EA 0x1E5DCFFB3C0  size 56
// name sub_1E5DCFFB3C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFB3C0(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdx
  __int64 (__fastcall *v4)(__int64, __int64, _QWORD *); // r9
  __int64 v6; // rax

  v3 = *(_QWORD *)(a1 + 24);
  if ( !v3 )
    return 0;
  v4 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)(v3 + 992) + 72LL);
  if ( v4 )
    return v4(a1, v3, a2);
  v6 = *(_QWORD *)(v3 + 1024);
  if ( v6 == -1 )
    return 0;
  *a2 = v6;
  return 0x10000;
}

