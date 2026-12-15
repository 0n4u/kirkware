// RVA 0x402e80  size 71 B  kind function
// class -
// symbol sub_1E5DD002E80  category unclassified
// body is Hex-Rays output, unmodified: 00402e80.c
// RVA 0x402E80  EA 0x1E5DD002E80  size 71
// name sub_1E5DD002E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD002E80(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, __int64 *a6)
{
  __int64 v6; // rax

  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 24) + 8LL * (int)a2 + 600))(a1, a2);
  if ( v6 < 0 )
    v6 = 0;
  *a6 = v6;
  return 0;
}

