// RVA 0x4b1c00  size 58 B  kind function
// class -
// symbol sub_1E5DD0B1C00  category unclassified
// body is Hex-Rays output, unmodified: 004b1c00.c
// RVA 0x4B1C00  EA 0x1E5DD0B1C00  size 58
// name sub_1E5DD0B1C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0B1C00(int a1, ULONG_PTR a2)
{
  ULONG_PTR Arguments[2]; // [rsp+20h] [rbp-28h] BYREF
  int v3; // [rsp+30h] [rbp-18h]
  int v4; // [rsp+34h] [rbp-14h]

  LODWORD(Arguments[0]) = 4096;
  Arguments[1] = a2;
  v3 = a1;
  v4 = 0;
  RaiseException(0x406D1388u, 0, 3u, Arguments);
}

