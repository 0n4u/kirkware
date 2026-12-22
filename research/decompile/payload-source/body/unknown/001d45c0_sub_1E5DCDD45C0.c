// RVA 0x1d45c0  size 140 B  kind function
// class -
// symbol sub_1E5DCDD45C0  category unknown
// body is Hex-Rays output, unmodified: 001d45c0.c
// RVA 0x1D45C0  EA 0x1E5DCDD45C0  size 140
// name sub_1E5DCDD45C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDD45C0(int a1)
{
  __int64 v1; // r9
  signed int v2; // edx

  v1 = qword_1E5DD3EA8C8;
  if ( *(_WORD *)(qword_1E5DD3EA8C8 + 2LL * a1 + 14450) != 2 )
    return 0;
  v2 = a1 + 655;
  if ( (a1 + 655 < 512 || v2 >= 666) && a1 != 3441 && a1 != 7537 && a1 != 15729 && a1 != 32113 && a1 != 1393 )
    return 1;
  if ( (v2 & 0xF800) != 0 )
    v2 = sub_1E5DCDC5A80(qword_1E5DD3EA8C8, v2);
  return !*(_BYTE *)(v1 + 12 * (v2 + 874LL));
}

