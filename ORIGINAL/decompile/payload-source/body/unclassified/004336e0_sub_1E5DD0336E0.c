// RVA 0x4336e0  size 56 B  kind function
// class -
// symbol sub_1E5DD0336E0  category unclassified
// body is Hex-Rays output, unmodified: 004336e0.c
// RVA 0x4336E0  EA 0x1E5DD0336E0  size 56
// name sub_1E5DD0336E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0336E0(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rax
  __int64 v3; // r8

  if ( a1 && (v2 = *(_QWORD *)(a1 + 24)) != 0 && (v3 = *(_QWORD *)(v2 + 1032), v3 != -1) )
    return sub_1E5DD002ED0(a1, v3 == *(_QWORD *)(v2 + 576), a2);
  else
    return 2;
}

