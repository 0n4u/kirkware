// RVA 0x257070  size 478 B  kind function
// class -
// symbol sub_1E5DCE57070  category unclassified
// body is Hex-Rays output, unmodified: 00257070.c
// RVA 0x257070  EA 0x1E5DCE57070  size 478
// name sub_1E5DCE57070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE57070(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  _QWORD *v7; // rdx
  _QWORD *v8; // rdx
  _QWORD *v9; // rdx

  v2 = a2;
  if ( (_QWORD *)a1 != a2 )
  {
    if ( a2[3] > 0xFu )
      a2 = (_QWORD *)*a2;
    sub_1E5DCC2A700(a1, a2, v2[2]);
  }
  if ( (_QWORD *)(a1 + 32) != v2 + 4 )
  {
    *(_DWORD *)(a1 + 32) = *((_DWORD *)v2 + 8);
    sub_1E5DCE685D0(a1 + 40, *(_QWORD *)v2[5]);
    v4 = sub_1E5DCC2B390(a1 + 32, *(_QWORD *)(a1 + 48));
    sub_1E5DCC2B0B0((_QWORD *)(a1 + 32), v4);
  }
  if ( (_QWORD *)(a1 + 96) != v2 + 12 )
  {
    *(_DWORD *)(a1 + 96) = *((_DWORD *)v2 + 24);
    sub_1E5DCE68340(a1 + 104, *(_QWORD *)v2[13]);
    v5 = sub_1E5DCC2B390(a1 + 96, *(_QWORD *)(a1 + 112));
    sub_1E5DCC11B60((_QWORD *)(a1 + 96), v5);
  }
  if ( (_QWORD *)(a1 + 160) != v2 + 20 )
  {
    *(_DWORD *)(a1 + 160) = *((_DWORD *)v2 + 40);
    sub_1E5DCE68340(a1 + 168, *(_QWORD *)v2[21]);
    v6 = sub_1E5DCC2B390(a1 + 160, *(_QWORD *)(a1 + 176));
    sub_1E5DCC11B60((_QWORD *)(a1 + 160), v6);
  }
  v7 = v2 + 28;
  if ( (_QWORD *)(a1 + 224) != v2 + 28 )
  {
    if ( v2[31] > 0xFu )
      v7 = (_QWORD *)*v7;
    sub_1E5DCC2A700(a1 + 224, v7, v2[30]);
  }
  v8 = v2 + 32;
  if ( (_QWORD *)(a1 + 256) != v2 + 32 )
  {
    if ( v2[35] > 0xFu )
      v8 = (_QWORD *)*v8;
    sub_1E5DCC2A700(a1 + 256, v8, v2[34]);
  }
  v9 = v2 + 36;
  if ( (_QWORD *)(a1 + 288) != v2 + 36 )
  {
    if ( v2[39] > 0xFu )
      v9 = (_QWORD *)*v9;
    sub_1E5DCC2A700(a1 + 288, v9, v2[38]);
  }
  *(_BYTE *)(a1 + 320) = *((_BYTE *)v2 + 320);
  *(_BYTE *)(a1 + 321) = *((_BYTE *)v2 + 321);
  *(_QWORD *)(a1 + 328) = v2[41];
  if ( (_QWORD *)(a1 + 336) != v2 + 42 )
    sub_1E5DCE66C10(a1 + 336, v2[42], 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(v2[43] - v2[42]) >> 3));
  *(_BYTE *)(a1 + 360) = *((_BYTE *)v2 + 360);
  return a1;
}

