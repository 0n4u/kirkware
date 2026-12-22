// RVA 0x4cf310  size 107 B  kind function
// class -
// symbol sub_1E5DD0CF310  category unclassified
// body is Hex-Rays output, unmodified: 004cf310.c
// RVA 0x4CF310  EA 0x1E5DD0CF310  size 107
// name sub_1E5DD0CF310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CF310(__int64 a1, __int64 a2)
{
  __int64 v5; // rdi

  if ( a1 )
  {
    sub_1E5DD0CC078(a1);
    v5 = sub_1E5DD0CF37C(a1, a2);
    sub_1E5DD0CC084(a1);
    return v5;
  }
  else
  {
    *(_BYTE *)(a2 + 48) = 1;
    *(_DWORD *)(a2 + 44) = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a2);
    return -1;
  }
}

