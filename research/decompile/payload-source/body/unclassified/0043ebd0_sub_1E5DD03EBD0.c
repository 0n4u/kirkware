// RVA 0x43ebd0  size 26 B  kind function
// class -
// symbol sub_1E5DD03EBD0  category unclassified
// body is Hex-Rays output, unmodified: 0043ebd0.c
// RVA 0x43EBD0  EA 0x1E5DD03EBD0  size 26
// name sub_1E5DD03EBD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD03EBD0(__int64 a1, __int64 a2)
{
  return *(_QWORD *)(a2 + 4904) || (*(_BYTE *)(a1 + 24) & *(_BYTE *)(a1 + 26) & 0x20) != 0;
}

