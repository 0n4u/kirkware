// RVA 0x49fee0  size 105 B  kind function
// class -
// symbol sub_1E5DD09FEE0  category crt-stl
// body is Hex-Rays output, unmodified: 0049fee0.c
// RVA 0x49FEE0  EA 0x1E5DD09FEE0  size 105
// name sub_1E5DD09FEE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DD09FEE0(__int64 a1, char *a2)
{
  _BYTE *v4; // rax

  v4 = (_BYTE *)sub_1E5DD0D29A0(0, 0);
  if ( !v4 )
    v4 = byte_1E5DD243C45;
  sub_1E5DD09FCA8((void **)(a1 + 72), v4);
  if ( a2 )
    a2 = (char *)sub_1E5DD0D29A0(0, a2);
  if ( !a2 )
    a2 = "*";
  return sub_1E5DD09FCA8((void **)(a1 + 88), a2);
}

