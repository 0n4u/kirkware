// RVA 0x3aebe0  size 71 B  kind function
// class -
// symbol sub_1E5DCFAEBE0  category unclassified
// body is Hex-Rays output, unmodified: 003aebe0.c
// RVA 0x3AEBE0  EA 0x1E5DCFAEBE0  size 71
// name sub_1E5DCFAEBE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAEBE0(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx
  __int64 v4; // rbx

  v3 = *(_QWORD *)a1;
  v4 = *(_QWORD *)(v3 + 232);
  sub_1E5DCF79AE0(v3, a2);
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(v4 + 44) << 6;
  *(_DWORD *)(a1 + 40) = -64 * *(_DWORD *)(v4 + 48);
  *(_DWORD *)(a1 + 48) = *(unsigned __int16 *)(v4 + 8) << 6;
  return 0;
}

