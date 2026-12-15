// RVA 0x41e680  size 46 B  kind function
// class -
// symbol sub_1E5DD01E680  category unclassified
// body is Hex-Rays output, unmodified: 0041e680.c
// RVA 0x41E680  EA 0x1E5DD01E680  size 46
// name sub_1E5DD01E680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01E680(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(v2 + 96) = 2;
  sub_1E5DCFE8950(v2 + 32, 0x4000, 1, 1);
  return 0;
}

