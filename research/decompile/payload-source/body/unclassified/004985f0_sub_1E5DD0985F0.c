// RVA 0x4985f0  size 31 B  kind function
// class -
// symbol sub_1E5DD0985F0  category unclassified
// body is Hex-Rays output, unmodified: 004985f0.c
// RVA 0x4985F0  EA 0x1E5DD0985F0  size 31
// name sub_1E5DD0985F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0985F0(_QWORD *a1)
{
  __int64 (__fastcall *v1)(_QWORD); // rax

  if ( a1[23] )
    return 8;
  v1 = (__int64 (__fastcall *)(_QWORD))a1[4];
  if ( !v1 )
    return 8;
  else
    return v1(*a1);
}

