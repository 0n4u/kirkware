// RVA 0x52fa80  size 115 B  kind function
// class -
// symbol sub_1E5DD12FA80  category unclassified
// body is Hex-Rays output, unmodified: 0052fa80.c
// RVA 0x52FA80  EA 0x1E5DD12FA80  size 115
// name sub_1E5DD12FA80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12FA80(__int64 a1, int a2)
{
  __int64 v2; // rbx

  v2 = a1 + 16;
  *(_BYTE *)a1 = 0;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 4) = a2;
  sub_1E5DD1104F0(a1 + 16);
  sub_1E5DD108220(v2 + 192);
  sub_1E5DD110AB0(v2 + 208);
  sub_1E5DD110AB0(v2 + 256);
  sub_1E5DD108220(v2 + 304);
  return (unsigned int)sub_1E5DD113140(v2, a2) != 0 ? 0xFFFFB180 : 0;
}

