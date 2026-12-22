// RVA 0x3fd390  size 80 B  kind function
// class -
// symbol sub_1E5DCFFD390  category unclassified
// body is Hex-Rays output, unmodified: 003fd390.c
// RVA 0x3FD390  EA 0x1E5DCFFD390  size 80
// name sub_1E5DCFFD390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFD390(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdx
  __int64 (__fastcall *v4)(__int64, __int64, __int64 *); // r9
  __int64 v6; // rax

  v3 = *(_QWORD *)(a1 + 24);
  if ( !v3 )
    return 0;
  v4 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)(v3 + 992) + 64LL);
  if ( v4 )
    return v4(a1, v3, a2);
  v6 = sub_1E5DD002BB0(a1, 0);
  if ( v6 == -1 )
    return 0;
  *a2 = v6;
  return 1;
}

