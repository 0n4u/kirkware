// RVA 0x565880  size 107 B  kind function
// class -
// symbol sub_1E5DD165880  category unclassified
// body is Hex-Rays output, unmodified: 00565880.c
// RVA 0x565880  EA 0x1E5DD165880  size 107
// name sub_1E5DD165880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD165880(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  int v6; // edx
  __int64 result; // rax

  if ( !a3 || a3 > sub_1E5DD10B1F0(a1) )
    return 4294954880LL;
  v6 = sub_1E5DD10A950((_QWORD *)(a1 + 64), a2, a3);
  result = 0;
  if ( v6 )
    return (unsigned int)(v6 - 12800);
  return result;
}

