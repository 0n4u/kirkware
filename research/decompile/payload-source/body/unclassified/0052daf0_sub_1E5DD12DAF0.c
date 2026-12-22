// RVA 0x52daf0  size 65 B  kind function
// class -
// symbol sub_1E5DD12DAF0  category unclassified
// body is Hex-Rays output, unmodified: 0052daf0.c
// RVA 0x52DAF0  EA 0x1E5DD12DAF0  size 65
// name sub_1E5DD12DAF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12DAF0(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  if ( a4 == 2 || a4 > 0x10 || (a4 & 1) != 0 || a2 >= 0xFF00 )
    return 4294967283LL;
  *(_DWORD *)(a1 + 168) |= 2u;
  *(_QWORD *)(a1 + 32) = a3;
  *(_QWORD *)(a1 + 40) = a2;
  *(_QWORD *)(a1 + 48) = a4;
  *(_QWORD *)(a1 + 56) = 0;
  return sub_1E5DD12D830(a1);
}

