// RVA 0xE2B50  EA 0x1E5DCCE2B50  size 62
// name sub_1E5DCCE2B50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE2B50(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 *v3; // r9

  v3 = *(unsigned __int64 **)(a1 + 48);
  if ( a3 + v3[17] > v3[40] )
    return 0xFFFFFFFFLL;
  sub_1E5DCC2A7F0(v3 + 15, a2, a3);
  return 0;
}

