// RVA 0x3dbe90  size 165 B  kind function
// class -
// symbol sub_1E5DCFDBE90  category unclassified
// body is Hex-Rays output, unmodified: 003dbe90.c
// RVA 0x3DBE90  EA 0x1E5DCFDBE90  size 165
// name sub_1E5DCFDBE90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDBE90(__int64 a1, __int64 a2, _QWORD *a3, char a4)
{
  __int128 v8; // xmm1

  if ( (unsigned int)sub_1E5DD16BEE0(a2, "svg-hooks") )
    return 12;
  if ( a4 == 1 || !*a3 || !a3[1] || !a3[2] || !a3[3] )
    return 6;
  *(_OWORD *)(a1 + 128) = *(_OWORD *)a3;
  v8 = *((_OWORD *)a3 + 1);
  *(_BYTE *)(a1 + 121) = 1;
  *(_OWORD *)(a1 + 144) = v8;
  return 0;
}

