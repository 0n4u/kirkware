// RVA 0x495900  size 38 B  kind function
// class -
// symbol sub_1E5DD095900  category unclassified
// body is Hex-Rays output, unmodified: 00495900.c
// RVA 0x495900  EA 0x1E5DD095900  size 38
// name sub_1E5DD095900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD095900(__int64 a1, int a2, int a3, __int64 a4, __int64 a5)
{
  if ( !a4 )
    return 11;
  *(_QWORD *)(a1 + 8) = sub_1E5DD0958D0;
  *(_QWORD *)(a1 + 32) = sub_1E5DD096960;
  return sub_1E5DD095D40(a1, a2, a3, a4, a5);
}

