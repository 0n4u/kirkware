// RVA 0x401dd0  size 31 B  kind function
// class -
// symbol sub_1E5DD001DD0  category unclassified
// body is Hex-Rays output, unmodified: 00401dd0.c
// RVA 0x401DD0  EA 0x1E5DD001DD0  size 31
// name sub_1E5DD001DD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD001DD0(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 72LL))(v1);
  else
    return 56;
}

