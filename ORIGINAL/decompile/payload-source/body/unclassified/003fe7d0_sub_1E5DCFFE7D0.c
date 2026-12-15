// RVA 0x3fe7d0  size 92 B  kind function
// class -
// symbol sub_1E5DCFFE7D0  category unclassified
// body is Hex-Rays output, unmodified: 003fe7d0.c
// RVA 0x3FE7D0  EA 0x1E5DCFFE7D0  size 92
// name sub_1E5DCFFE7D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCFFE7D0(__int64 a1)
{
  return *(_BYTE *)(a1 + 481)
      && (*(_BYTE *)(a1 + 474)
       || (*(_DWORD *)(a1 + 332) & 0x2A) != 2
       && (!*(_BYTE *)(a1 + 492) || sub_1E5DCFE8980(a1 + 360))
       && !(unsigned __int8)sub_1E5DD0335C0(a1));
}

