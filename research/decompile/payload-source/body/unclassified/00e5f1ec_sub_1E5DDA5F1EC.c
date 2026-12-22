// RVA 0xe5f1ec  size 27 B  kind function
// class -
// symbol sub_1E5DDA5F1EC  category unclassified
// body is Hex-Rays output, unmodified: 00e5f1ec.c
// RVA 0xE5F1EC  EA 0x1E5DDA5F1EC  size 27
// name sub_1E5DDA5F1EC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1E5DDA5F1EC()
{
  int v0; // esi
  unsigned int v1; // eax

  v1 = MEMORY[0x1E593E8CF70]();
  __outdword(0x61u, v1);
  LOBYTE(v1) = v1 + 76;
  return v0 * v1;
}

