// RVA 0x26afb0  size 79 B  kind function
// class -
// symbol sub_1E5DCE6AFB0  category unclassified
// body is Hex-Rays output, unmodified: 0026afb0.c
// RVA 0x26AFB0  EA 0x1E5DCE6AFB0  size 79
// name sub_1E5DCE6AFB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE6AFB0(__int64 a1, char a2)
{
  __int64 v2; // r10
  char v3; // r8
  char v4; // r9

  v2 = *(_QWORD *)(a1 + 216);
  v3 = a2;
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(v2 + 8);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(v2 + 16);
  v4 = *(_BYTE *)(v2 + 24);
  *(_BYTE *)(a1 + 229) = 1;
  if ( !v4 )
    v3 = a2 ^ 1;
  *(_QWORD *)(a1 + 216) = v2 + 32;
  *(_BYTE *)(a1 + 228) = v3;
  return a2 != v4;
}

