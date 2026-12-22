// RVA 0x3e8680  size 24 B  kind function
// class -
// symbol sub_1E5DCFE8680  category unclassified
// body is Hex-Rays output, unmodified: 003e8680.c
// RVA 0x3E8680  EA 0x1E5DCFE8680  size 24
// name sub_1E5DCFE8680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE8680(__int64 *a1, _QWORD *a2)
{
  __int64 result; // rax

  result = *a1;
  *a2 = a1[1];
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  return result;
}

