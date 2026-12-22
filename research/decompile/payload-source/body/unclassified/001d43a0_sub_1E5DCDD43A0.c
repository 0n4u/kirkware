// RVA 0x1d43a0  size 126 B  kind function
// class -
// symbol sub_1E5DCDD43A0  category unclassified
// body is Hex-Rays output, unmodified: 001d43a0.c
// RVA 0x1D43A0  EA 0x1E5DCDD43A0  size 126
// name sub_1E5DCDD43A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool sub_1E5DCDD43A0()
{
  signed int v0; // eax
  __int64 v1; // r9
  __int64 v2; // rcx
  __int64 v3; // r9

  v0 = sub_1E5DCDC5A80(qword_1E5DD3EA8C8, 0x4000u);
  if ( (unsigned int)v0 <= 0x1FF && *(_DWORD *)(v1 + 4LL * v0 + 240) != -1 )
    v0 = *(_DWORD *)(v1 + 4LL * v0 + 240);
  if ( *(float *)(v1 + 16LL * v0 + 3700) < 0.0 || *(_BYTE *)(v1 + 16LL * v0 + 3692) )
    return 0;
  v2 = (int)sub_1E5DCDC5A80(v1, 0x4000u) + 874LL;
  return *(_BYTE *)(v3 + 12 * v2) == 0;
}

