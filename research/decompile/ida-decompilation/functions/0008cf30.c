// RVA 0x8CF30  EA 0x1E5DCC8CF30  size 64
// name sub_1E5DCC8CF30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8CF30(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  if ( !a2 )
    return a1;
  v3 = 16 * a2;
  sub_1E5DD16B110(a1, 0, 16 * a2);
  return v3 + a1;
}

