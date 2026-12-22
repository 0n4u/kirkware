// RVA 0x4e46dc  size 203 B  kind function
// class -
// symbol sub_1E5DD0E46DC  category crt-stl
// body is Hex-Rays output, unmodified: 004e46dc.c
// RVA 0x4E46DC  EA 0x1E5DD0E46DC  size 203
// name sub_1E5DD0E46DC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E46DC(unsigned __int8 a1, __int64 a2, __int64 a3)
{
  bool v7; // al

  sub_1E5DD0D3C04(a2);
  if ( (*(_DWORD *)(a2 + 20) & 6) == 0 )
  {
    *(_DWORD *)(a3 + 44) = 9;
LABEL_3:
    *(_BYTE *)(a3 + 48) = 1;
LABEL_4:
    _InterlockedOr((volatile signed __int32 *)(a2 + 20), 0x10u);
    return 0xFFFFFFFFLL;
  }
  if ( (*(_DWORD *)(a2 + 20) & 0x1000) != 0 )
  {
    *(_DWORD *)(a3 + 44) = 34;
    goto LABEL_3;
  }
  if ( (*(_DWORD *)(a2 + 20) & 1) != 0 )
  {
    v7 = sub_1E5DD0E4654(a2);
    *(_DWORD *)(a2 + 16) = 0;
    if ( !v7 )
      goto LABEL_4;
    *(_QWORD *)a2 = *(_QWORD *)(a2 + 8);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 20), 0xFFFFFFFE);
  }
  _InterlockedOr((volatile signed __int32 *)(a2 + 20), 2u);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 20), 0xFFFFFFF7);
  *(_DWORD *)(a2 + 16) = 0;
  if ( (*(_DWORD *)(a2 + 20) & 0x4C0) == 0 && !sub_1E5DD0E1EF0((char *)a2) )
    sub_1E5DD0E4C8C(a2);
  if ( !sub_1E5DD0E455C(a1, a2, a3) )
    goto LABEL_4;
  return a1;
}

