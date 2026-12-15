// RVA 0x397540  size 82 B  kind function
// class -
// symbol sub_1E5DCF97540  category unclassified
// body is Hex-Rays output, unmodified: 00397540.c
// RVA 0x397540  EA 0x1E5DCF97540  size 82
// name sub_1E5DCF97540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF97540(__int64 *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rax

  v2 = *(_QWORD *)(a1[1] + 768);
  if ( v2 )
  {
    v3 = sub_1E5DCF75B70(*a1, (__int64)"pshinter");
    if ( v3 )
      *(_QWORD *)(a1[30] + 40) = (*(__int64 (__fastcall **)(__int64))(v2 + 8))(v3);
  }
  return 0;
}

