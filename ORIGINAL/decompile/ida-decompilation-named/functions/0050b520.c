// RVA 0x50B520  EA 0x1E5DD10B520  size 13
// name sub_1E5DD10B520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD10B520(__int128 *a1, __int128 *a2)
{
  __int128 v2; // xmm1

  v2 = *a1;
  *a1 = *a2;
  *a2 = v2;
}

