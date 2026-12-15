// RVA 0x1afd40  size 735 B  kind function
// class -
// symbol sub_1E5DCDAFD40  category unknown
// body is Hex-Rays output, unmodified: 001afd40.c
// RVA 0x1AFD40  EA 0x1E5DCDAFD40  size 735
// name sub_1E5DCDAFD40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDAFD40(__int64 a1, __int64 a2)
{
  int v4; // eax
  _QWORD *v5; // rdx
  __int64 v6; // rcx
  size_t v7; // r8
  _QWORD *v8; // rdx
  _QWORD *v9; // rdx
  _QWORD *v10; // rdx
  _QWORD *v11; // rdx

  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_QWORD *)(a1 + 4) = *(_QWORD *)(a2 + 4);
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 12);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a2 + 28);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a2 + 36);
  v4 = *(_DWORD *)(a2 + 40);
  v5 = (_QWORD *)(a2 + 48);
  *(_DWORD *)(a1 + 40) = v4;
  v6 = a1 + 48;
  if ( (_QWORD *)v6 != v5 )
  {
    v7 = v5[2];
    if ( v5[3] > 0xFu )
      v5 = (_QWORD *)*v5;
    sub_1E5DCC2A700(v6, v5, v7);
  }
  v8 = (_QWORD *)(a2 + 80);
  if ( a1 + 80 != a2 + 80 )
  {
    if ( *(_QWORD *)(a2 + 104) > 0xFu )
      v8 = (_QWORD *)*v8;
    sub_1E5DCC2A700(a1 + 80, v8, *(_QWORD *)(a2 + 96));
  }
  v9 = (_QWORD *)(a2 + 112);
  if ( a1 + 112 != a2 + 112 )
  {
    if ( *(_QWORD *)(a2 + 136) > 0xFu )
      v9 = (_QWORD *)*v9;
    sub_1E5DCC2A700(a1 + 112, v9, *(_QWORD *)(a2 + 128));
  }
  v10 = (_QWORD *)(a2 + 336);
  *(_BYTE *)(a1 + 144) = *(_BYTE *)(a2 + 144);
  *(_QWORD *)(a1 + 148) = *(_QWORD *)(a2 + 148);
  *(_DWORD *)(a1 + 156) = *(_DWORD *)(a2 + 156);
  *(_QWORD *)(a1 + 160) = *(_QWORD *)(a2 + 160);
  *(_DWORD *)(a1 + 168) = *(_DWORD *)(a2 + 168);
  *(_DWORD *)(a1 + 172) = *(_DWORD *)(a2 + 172);
  *(_DWORD *)(a1 + 176) = *(_DWORD *)(a2 + 176);
  *(_DWORD *)(a1 + 180) = *(_DWORD *)(a2 + 180);
  *(_WORD *)(a1 + 184) = *(_WORD *)(a2 + 184);
  *(_WORD *)(a1 + 186) = *(_WORD *)(a2 + 186);
  *(_OWORD *)(a1 + 188) = *(_OWORD *)(a2 + 188);
  *(_OWORD *)(a1 + 204) = *(_OWORD *)(a2 + 204);
  *(_OWORD *)(a1 + 220) = *(_OWORD *)(a2 + 220);
  *(_OWORD *)(a1 + 236) = *(_OWORD *)(a2 + 236);
  *(_OWORD *)(a1 + 252) = *(_OWORD *)(a2 + 252);
  *(_DWORD *)(a1 + 268) = *(_DWORD *)(a2 + 268);
  *(_DWORD *)(a1 + 272) = *(_DWORD *)(a2 + 272);
  *(_DWORD *)(a1 + 276) = *(_DWORD *)(a2 + 276);
  *(_DWORD *)(a1 + 280) = *(_DWORD *)(a2 + 280);
  *(_DWORD *)(a1 + 284) = *(_DWORD *)(a2 + 284);
  *(_DWORD *)(a1 + 288) = *(_DWORD *)(a2 + 288);
  *(_BYTE *)(a1 + 292) = *(_BYTE *)(a2 + 292);
  *(_DWORD *)(a1 + 296) = *(_DWORD *)(a2 + 296);
  *(_BYTE *)(a1 + 300) = *(_BYTE *)(a2 + 300);
  *(_BYTE *)(a1 + 301) = *(_BYTE *)(a2 + 301);
  *(_DWORD *)(a1 + 304) = *(_DWORD *)(a2 + 304);
  *(_BYTE *)(a1 + 308) = *(_BYTE *)(a2 + 308);
  *(_DWORD *)(a1 + 312) = *(_DWORD *)(a2 + 312);
  *(_DWORD *)(a1 + 316) = *(_DWORD *)(a2 + 316);
  *(_BYTE *)(a1 + 320) = *(_BYTE *)(a2 + 320);
  *(_DWORD *)(a1 + 324) = *(_DWORD *)(a2 + 324);
  *(_BYTE *)(a1 + 328) = *(_BYTE *)(a2 + 328);
  *(_DWORD *)(a1 + 332) = *(_DWORD *)(a2 + 332);
  if ( a1 + 336 != a2 + 336 )
  {
    if ( *(_QWORD *)(a2 + 360) > 0xFu )
      v10 = (_QWORD *)*v10;
    sub_1E5DCC2A700(a1 + 336, v10, *(_QWORD *)(a2 + 352));
  }
  v11 = (_QWORD *)(a2 + 368);
  if ( a1 + 368 != a2 + 368 )
  {
    if ( *(_QWORD *)(a2 + 392) > 0xFu )
      v11 = (_QWORD *)*v11;
    sub_1E5DCC2A700(a1 + 368, v11, *(_QWORD *)(a2 + 384));
  }
  *(_DWORD *)(a1 + 400) = *(_DWORD *)(a2 + 400);
  *(_DWORD *)(a1 + 404) = *(_DWORD *)(a2 + 404);
  *(_DWORD *)(a1 + 408) = *(_DWORD *)(a2 + 408);
  *(_DWORD *)(a1 + 412) = *(_DWORD *)(a2 + 412);
  return a1;
}

