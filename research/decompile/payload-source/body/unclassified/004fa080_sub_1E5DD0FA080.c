// RVA 0x4fa080  size 91 B  kind function
// class -
// symbol sub_1E5DD0FA080  category unclassified
// body is Hex-Rays output, unmodified: 004fa080.c
// RVA 0x4FA080  EA 0x1E5DD0FA080  size 91
// name sub_1E5DD0FA080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FA080(__int64 a1, __int64 a2)
{
  __int64 v5; // rax

  if ( *(_QWORD *)(a1 + 40) )
    return 4294967157LL;
  v5 = sub_1E5DD0C5850(1);
  *(_QWORD *)(a1 + 40) = v5;
  if ( !v5 )
    return 4294967155LL;
  *(_QWORD *)(a1 + 48) = a2;
  return 0;
}

