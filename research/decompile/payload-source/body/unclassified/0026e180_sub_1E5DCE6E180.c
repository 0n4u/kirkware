// RVA 0x26e180  size 102 B  kind function
// class -
// symbol sub_1E5DCE6E180  category unclassified
// body is Hex-Rays output, unmodified: 0026e180.c
// RVA 0x26E180  EA 0x1E5DCE6E180  size 102
// name sub_1E5DCE6E180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6E180(__int64 a1)
{
  char v2; // di
  unsigned __int64 v3; // rax
  __int64 v4; // rcx

  v2 = *(_BYTE *)(a1 + 120);
  v3 = *(_QWORD *)(a1 + 216) - 16LL;
  if ( v3 < *(_QWORD *)(a1 + 208) )
  {
    sub_1E5DCE6E5A0(a1);
    v3 = *(_QWORD *)(a1 + 216) - 16LL;
  }
  *(_DWORD *)v3 = 18;
  *(_BYTE *)(v3 + 8) = v2;
  v4 = *(_QWORD *)(a1 + 88);
  *(_QWORD *)(a1 + 216) = v3;
  *(_BYTE *)(a1 + 120) = *(_BYTE *)(v4 + 16);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(v4 + 8);
  return 1;
}

