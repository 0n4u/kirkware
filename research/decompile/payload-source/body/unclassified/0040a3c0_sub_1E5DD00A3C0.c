// RVA 0x40a3c0  size 121 B  kind function
// class -
// symbol sub_1E5DD00A3C0  category unclassified
// body is Hex-Rays output, unmodified: 0040a3c0.c
// RVA 0x40A3C0  EA 0x1E5DD00A3C0  size 121
// name sub_1E5DD00A3C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD00A3C0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  __int64 v6; // r8

  v4 = *(_QWORD *)(a1 + 16);
  if ( !*(_BYTE *)(a1 + 36) )
  {
    v6 = sub_1E5DD002310(a1, a2);
    if ( v4 )
      sub_1E5DD003100(a2, a3, v6, (*(_DWORD *)(v4 + 168) == 1) + 1, (*(_DWORD *)(v4 + 168) != 1) + 1);
    else
      sub_1E5DD003100(a2, a3, v6, 2, 1);
  }
}

