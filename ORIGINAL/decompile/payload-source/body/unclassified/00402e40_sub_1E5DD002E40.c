// RVA 0x402e40  size 62 B  kind function
// class -
// symbol sub_1E5DD002E40  category unclassified
// body is Hex-Rays output, unmodified: 00402e40.c
// RVA 0x402E40  EA 0x1E5DD002E40  size 62
// name sub_1E5DD002E40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD002E40(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 v5; // rbx
  __int64 v6; // rax

  v5 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 24) + 8LL * a2 + 584))(a1);
  if ( v6 >= 0 )
    v5 = v6;
  *a5 = v5;
  return 0;
}

