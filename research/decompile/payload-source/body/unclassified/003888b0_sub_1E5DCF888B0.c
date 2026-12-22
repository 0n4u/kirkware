// RVA 0x3888b0  size 64 B  kind function
// class -
// symbol sub_1E5DCF888B0  category unclassified
// body is Hex-Rays output, unmodified: 003888b0.c
// RVA 0x3888B0  EA 0x1E5DCF888B0  size 64
// name sub_1E5DCF888B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF888B0(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax

  v2 = 0;
  if ( *(_QWORD *)(a1 + 1040) || (result = sub_1E5DCF87FC0(a1, nullptr), (v2 = result) == 0) )
  {
    *a2 = *(_DWORD *)(a1 + 1068);
    return v2;
  }
  return result;
}

