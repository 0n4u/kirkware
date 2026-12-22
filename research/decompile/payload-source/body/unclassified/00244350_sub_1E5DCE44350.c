// RVA 0x244350  size 41 B  kind function
// class -
// symbol sub_1E5DCE44350  category unclassified
// body is Hex-Rays output, unmodified: 00244350.c
// RVA 0x244350  EA 0x1E5DCE44350  size 41
// name sub_1E5DCE44350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DCE44350()
{
  __int64 v0; // rax
  char v1; // cl

  v0 = qword_1E5DD76B7C0;
  v1 = *(_BYTE *)(qword_1E5DD76B7C0 + 1864);
  if ( !v1 )
    return 0;
  *(_BYTE *)(qword_1E5DD76B7C0 + 1865) = 1;
  *(_QWORD *)(v0 + 1896) = 0;
  return v1;
}

