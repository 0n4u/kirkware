// RVA 0x4c59b4  size 97 B  kind function
// class -
// symbol sub_1E5DD0C59B4  category unclassified
// body is Hex-Rays output, unmodified: 004c59b4.c
// RVA 0x4C59B4  EA 0x1E5DD0C59B4  size 97
// name sub_1E5DD0C59B4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C59B4(LPCWSTR lpModuleName, __int64 a2)
{
  __int64 v4; // rbx

  v4 = sub_1E5DD0E22D0(1);
  sub_1E5DD0E06E0(nullptr);
  if ( !v4 )
    return 0;
  *(_QWORD *)v4 = lpModuleName;
  *(_QWORD *)(v4 + 8) = a2;
  GetModuleHandleExW(4u, lpModuleName, (HMODULE *)(v4 + 24));
  return v4;
}

