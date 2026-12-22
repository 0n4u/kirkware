// RVA 0x1b0360  size 780 B  kind function
// class -
// symbol sub_1E5DCDB0360  category unknown
// body is Hex-Rays output, unmodified: 001b0360.c
// RVA 0x1B0360  EA 0x1E5DCDB0360  size 780
// name sub_1E5DCDB0360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCDB0360(__int64 a1, __int64 a2, _DWORD *a3)
{
  _DWORD *v3; // rsi
  __int64 v4; // rbp
  __int64 v5; // rbx
  _DWORD *v6; // rdi
  _QWORD *v7; // rdx
  _QWORD *v8; // rdx
  _QWORD *v9; // rdx
  _QWORD *v10; // rdx
  _QWORD *v11; // rdx
  int v12; // eax

  v3 = a3;
  v4 = a2;
  if ( a2 )
  {
    v5 = a1 + 104;
    v6 = a3 + 4;
    do
    {
      v7 = (_QWORD *)(v5 - 56);
      *v3 = *(_DWORD *)(v5 - 104);
      *(_QWORD *)(v6 - 3) = *(_QWORD *)(v5 - 100);
      *(v6 - 1) = *(_DWORD *)(v5 - 92);
      *(_QWORD *)v6 = *(_QWORD *)(v5 - 88);
      v6[2] = *(_DWORD *)(v5 - 80);
      v6[3] = *(_DWORD *)(v5 - 76);
      v6[4] = *(_DWORD *)(v5 - 72);
      v6[5] = *(_DWORD *)(v5 - 68);
      v6[6] = *(_DWORD *)(v5 - 64);
      if ( v6 + 8 != (_DWORD *)(v5 - 56) )
      {
        if ( *(_QWORD *)(v5 - 32) > 0xFu )
          v7 = (_QWORD *)*v7;
        sub_1E5DCC2A700((__int64)(v6 + 8), v7, *(_QWORD *)(v5 - 40));
      }
      v8 = (_QWORD *)(v5 - 24);
      if ( v6 + 16 != (_DWORD *)(v5 - 24) )
      {
        if ( *(_QWORD *)v5 > 0xFu )
          v8 = (_QWORD *)*v8;
        sub_1E5DCC2A700((__int64)(v6 + 16), v8, *(_QWORD *)(v5 - 8));
      }
      v9 = (_QWORD *)(v5 + 8);
      if ( v6 + 24 != (_DWORD *)(v5 + 8) )
      {
        if ( *(_QWORD *)(v5 + 32) > 0xFu )
          v9 = (_QWORD *)*v9;
        sub_1E5DCC2A700((__int64)(v6 + 24), v9, *(_QWORD *)(v5 + 24));
      }
      v10 = (_QWORD *)(v5 + 232);
      *((_BYTE *)v6 + 128) = *(_BYTE *)(v5 + 40);
      *(_QWORD *)(v6 + 33) = *(_QWORD *)(v5 + 44);
      v6[35] = *(_DWORD *)(v5 + 52);
      *((_QWORD *)v6 + 18) = *(_QWORD *)(v5 + 56);
      v6[38] = *(_DWORD *)(v5 + 64);
      v6[39] = *(_DWORD *)(v5 + 68);
      v6[40] = *(_DWORD *)(v5 + 72);
      v6[41] = *(_DWORD *)(v5 + 76);
      *((_WORD *)v6 + 84) = *(_WORD *)(v5 + 80);
      *((_WORD *)v6 + 85) = *(_WORD *)(v5 + 82);
      *(_OWORD *)(v6 + 43) = *(_OWORD *)(v5 + 84);
      *(_OWORD *)(v6 + 47) = *(_OWORD *)(v5 + 100);
      *(_OWORD *)(v6 + 51) = *(_OWORD *)(v5 + 116);
      *(_OWORD *)(v6 + 55) = *(_OWORD *)(v5 + 132);
      *(_OWORD *)(v6 + 59) = *(_OWORD *)(v5 + 148);
      v6[63] = *(_DWORD *)(v5 + 164);
      v6[64] = *(_DWORD *)(v5 + 168);
      v6[65] = *(_DWORD *)(v5 + 172);
      v6[66] = *(_DWORD *)(v5 + 176);
      v6[67] = *(_DWORD *)(v5 + 180);
      v6[68] = *(_DWORD *)(v5 + 184);
      *((_BYTE *)v6 + 276) = *(_BYTE *)(v5 + 188);
      v6[70] = *(_DWORD *)(v5 + 192);
      *((_BYTE *)v6 + 284) = *(_BYTE *)(v5 + 196);
      *((_BYTE *)v6 + 285) = *(_BYTE *)(v5 + 197);
      v6[72] = *(_DWORD *)(v5 + 200);
      *((_BYTE *)v6 + 292) = *(_BYTE *)(v5 + 204);
      v6[74] = *(_DWORD *)(v5 + 208);
      v6[75] = *(_DWORD *)(v5 + 212);
      *((_BYTE *)v6 + 304) = *(_BYTE *)(v5 + 216);
      v6[77] = *(_DWORD *)(v5 + 220);
      *((_BYTE *)v6 + 312) = *(_BYTE *)(v5 + 224);
      v6[79] = *(_DWORD *)(v5 + 228);
      if ( v6 + 80 != (_DWORD *)(v5 + 232) )
      {
        if ( *(_QWORD *)(v5 + 256) > 0xFu )
          v10 = (_QWORD *)*v10;
        sub_1E5DCC2A700((__int64)(v6 + 80), v10, *(_QWORD *)(v5 + 248));
      }
      v11 = (_QWORD *)(v5 + 264);
      if ( v6 + 88 != (_DWORD *)(v5 + 264) )
      {
        if ( *(_QWORD *)(v5 + 288) > 0xFu )
          v11 = (_QWORD *)*v11;
        sub_1E5DCC2A700((__int64)(v6 + 88), v11, *(_QWORD *)(v5 + 280));
      }
      v3 += 104;
      v6[96] = *(_DWORD *)(v5 + 296);
      v6[97] = *(_DWORD *)(v5 + 300);
      v6[98] = *(_DWORD *)(v5 + 304);
      v12 = *(_DWORD *)(v5 + 308);
      v5 += 416;
      v6[99] = v12;
      v6 += 104;
      --v4;
    }
    while ( v4 );
  }
  return v3;
}

