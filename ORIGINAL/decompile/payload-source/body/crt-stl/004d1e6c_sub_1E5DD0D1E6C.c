// RVA 0x4d1e6c  size 137 B  kind function
// class -
// symbol sub_1E5DD0D1E6C  category crt-stl
// body is Hex-Rays output, unmodified: 004d1e6c.c
// RVA 0x4D1E6C  EA 0x1E5DD0D1E6C  size 137
// name sub_1E5DD0D1E6C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0D1E6C(__int64 a1, int a2)
{
  int v4; // ecx
  __int64 v5; // rax
  __int64 v6; // rax

  if ( a2 == 1 )
  {
    v4 = sub_1E5DD0D16BC(a1 + 8, *(__int64 **)(a1 + 120));
    v5 = *(_QWORD *)(a1 + 24);
    if ( v5 != *(_QWORD *)(a1 + 8) && (v5 != *(_QWORD *)(a1 + 16) || v4 != -1) )
      *(_QWORD *)(a1 + 24) = v5 - 1;
  }
  v6 = sub_1E5DD0D193C(a1 + 32) - 1;
  if ( !v6 )
    return sub_1E5DD0D1338(a1, a2);
  if ( v6 == 1 )
    return sub_1E5DD0D14DC(a1, a2);
  return 0;
}

