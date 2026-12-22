// RVA 0x4d1c04  size 110 B  kind function
// class -
// symbol sub_1E5DD0D1C04  category crt-stl
// body is Hex-Rays output, unmodified: 004d1c04.c
// RVA 0x4D1C04  EA 0x1E5DD0D1C04  size 110
// name sub_1E5DD0D1C04
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0D1C04(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rax
  __int64 v4; // rax

  v2 = sub_1E5DD0D16BC(a1 + 8, *(__int64 **)(a1 + 120));
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 != *(_QWORD *)(a1 + 8) && (v3 != *(_QWORD *)(a1 + 16) || v2 != -1) )
    *(_QWORD *)(a1 + 24) = v3 - 1;
  v4 = sub_1E5DD0D193C(a1 + 32);
  if ( v4 == 4 )
    return sub_1E5DD0D11EC(a1);
  if ( v4 == 8 )
    return sub_1E5DD0D1290(a1);
  return 0;
}

