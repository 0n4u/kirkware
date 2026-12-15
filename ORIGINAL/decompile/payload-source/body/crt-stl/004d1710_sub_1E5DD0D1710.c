// RVA 0x4d1710  size 98 B  kind function
// class -
// symbol sub_1E5DD0D1710  category crt-stl
// body is Hex-Rays output, unmodified: 004d1710.c
// RVA 0x4D1710  EA 0x1E5DD0D1710  size 98
// name sub_1E5DD0D1710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0D1710(__int64 a1)
{
  char v1; // dl
  _QWORD *v2; // r9
  char v3; // r8
  unsigned __int64 v4; // rax
  __int64 v5; // rax

  v1 = 0;
  v2 = *(_QWORD **)a1;
  v3 = **(_BYTE **)(a1 + 8);
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 16LL) - 1LL;
  v2[2] = v4;
  if ( (!v2[1] || v4 <= v2[1]) && v3 != -1 && v3 != 0 )
  {
    v5 = *(_QWORD *)(*v2 + 16LL);
    if ( v5 != *(_QWORD *)*v2 )
      *(_QWORD *)(*v2 + 16LL) = v5 - 1;
  }
  **(_BYTE **)(a1 + 8) = 0;
  if ( **(_QWORD **)(a1 + 16) == *(_QWORD *)(*(_QWORD *)a1 + 16LL) )
    return 1;
  **(_BYTE **)(*(_QWORD *)a1 + 24LL) = 0;
  return v1;
}

