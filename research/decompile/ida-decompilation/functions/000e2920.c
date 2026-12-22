// RVA 0xE2920  EA 0x1E5DCCE2920  size 88
// name sub_1E5DCCE2920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE2920(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 *v3; // r9

  v3 = *(unsigned __int64 **)(a1 + 48);
  if ( v3[35] == v3[39] )
    return 0xFFFFFFFFLL;
  if ( a3 + v3[21] > v3[37] )
    return 0xFFFFFFFFLL;
  sub_1E5DCC2A7F0(v3 + 19, a2, a3);
  return 0;
}

