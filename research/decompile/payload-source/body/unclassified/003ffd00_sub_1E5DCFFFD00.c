// RVA 0x3ffd00  size 144 B  kind function
// class -
// symbol sub_1E5DCFFFD00  category unclassified
// body is Hex-Rays output, unmodified: 003ffd00.c
// RVA 0x3FFD00  EA 0x1E5DCFFFD00  size 144
// name sub_1E5DCFFFD00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFFD00(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  unsigned int v5; // edi
  __int64 v6; // rax

  if ( !a1 )
    return ((__int64 (*)(void))sub_1E5DD000E00)();
  v4 = *(_QWORD *)(a1 + 136);
  if ( v4 && (*(_BYTE *)(v4 + 4) & 0x20) != 0 )
    sub_1E5DCFF7940(*(_QWORD *)(a1 + 120), 5, 2);
  *(_BYTE *)(a1 + 152) = 1;
  v5 = sub_1E5DD000E00(a1, a2);
  *(_BYTE *)(a1 + 152) = 0;
  v6 = *(_QWORD *)(a1 + 136);
  if ( v6 )
  {
    if ( (*(_BYTE *)(v6 + 4) & 0x20) != 0 )
      sub_1E5DCFF7980(*(_QWORD *)(a1 + 120), 5);
  }
  return v5;
}

