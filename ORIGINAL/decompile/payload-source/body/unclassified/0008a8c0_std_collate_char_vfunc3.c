// RVA 0x8a8c0  size 73 B  kind function
// class -
// symbol std::collate_char_::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 0008a8c0.c
// RVA 0x8A8C0  EA 0x1E5DCC8A8C0  size 73
// name std::collate_char_::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::collate_char_::vfunc3(__int64 a1, int a2, int a3, int a4, __int64 a5)
{
  int v5; // ecx

  v5 = sub_1E5DD0A1A60(a2, a3, a4, a5, a1 + 16);
  if ( v5 >= 0 )
    return v5 != 0;
  else
    return 0xFFFFFFFFLL;
}

