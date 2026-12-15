// RVA 0x3779c0  size 160 B  kind function
// class -
// symbol sub_1E5DCF779C0  category unclassified
// body is Hex-Rays output, unmodified: 003779c0.c
// RVA 0x3779C0  EA 0x1E5DCF779C0  size 160
// name sub_1E5DCF779C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF779C0(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx

  if ( !a1 || !a2 )
    return 6;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 8))(a1, 376);
  v5 = v4;
  if ( !v4 )
    return 64;
  memset((void *)(v4 + 20), 0, 0x15Cu);
  *(_QWORD *)(v5 + 368) = 1;
  *(_QWORD *)v5 = a1;
  *(_DWORD *)(v5 + 8) = 2;
  *(_DWORD *)(v5 + 12) = 13;
  *(_DWORD *)(v5 + 16) = 3;
  *a2 = v5;
  return 0;
}

