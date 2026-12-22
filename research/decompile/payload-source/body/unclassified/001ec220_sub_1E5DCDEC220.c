// RVA 0x1ec220  size 745 B  kind function
// class -
// symbol sub_1E5DCDEC220  category unclassified
// body is Hex-Rays output, unmodified: 001ec220.c
// RVA 0x1EC220  EA 0x1E5DCDEC220  size 745
// name sub_1E5DCDEC220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDEC220(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx

  sub_1E5DCC1EB30(a1, a2);
  sub_1E5DCC1EB30(a1 + 32, a2 + 32);
  sub_1E5DCC1EB30(a1 + 64, a2 + 64);
  sub_1E5DCC1EB30(a1 + 96, a2 + 96);
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a2 + 128);
  *(_DWORD *)(a1 + 132) = *(_DWORD *)(a2 + 132);
  *(_BYTE *)(a1 + 136) = *(_BYTE *)(a2 + 136);
  *(_DWORD *)(a1 + 137) = *(_DWORD *)(a2 + 137);
  *(_BYTE *)(a1 + 141) = *(_BYTE *)(a2 + 141);
  *(_DWORD *)(a1 + 142) = *(_DWORD *)(a2 + 142);
  *(_BYTE *)(a1 + 146) = *(_BYTE *)(a2 + 146);
  *(_BYTE *)(a1 + 147) = *(_BYTE *)(a2 + 147);
  *(_BYTE *)(a1 + 148) = *(_BYTE *)(a2 + 148);
  *(_BYTE *)(a1 + 149) = *(_BYTE *)(a2 + 149);
  *(_BYTE *)(a1 + 150) = *(_BYTE *)(a2 + 150);
  *(_DWORD *)(a1 + 152) = *(_DWORD *)(a2 + 152);
  *(_DWORD *)(a1 + 156) = *(_DWORD *)(a2 + 156);
  *(_DWORD *)(a1 + 160) = *(_DWORD *)(a2 + 160);
  *(_DWORD *)(a1 + 164) = *(_DWORD *)(a2 + 164);
  *(_DWORD *)(a1 + 168) = *(_DWORD *)(a2 + 168);
  *(_DWORD *)(a1 + 172) = *(_DWORD *)(a2 + 172);
  *(_DWORD *)(a1 + 176) = *(_DWORD *)(a2 + 176);
  *(_DWORD *)(a1 + 180) = *(_DWORD *)(a2 + 180);
  *(_DWORD *)(a1 + 184) = *(_DWORD *)(a2 + 184);
  *(_DWORD *)(a1 + 188) = *(_DWORD *)(a2 + 188);
  *(_DWORD *)(a1 + 192) = *(_DWORD *)(a2 + 192);
  *(_DWORD *)(a1 + 196) = *(_DWORD *)(a2 + 196);
  *(_DWORD *)(a1 + 200) = *(_DWORD *)(a2 + 200);
  *(_QWORD *)(a1 + 208) = *(_QWORD *)(a2 + 208);
  *(_QWORD *)(a1 + 216) = *(_QWORD *)(a2 + 216);
  *(_DWORD *)(a1 + 224) = *(_DWORD *)(a2 + 224);
  *(_QWORD *)(a1 + 228) = *(_QWORD *)(a2 + 228);
  *(_DWORD *)(a1 + 236) = *(_DWORD *)(a2 + 236);
  *(_QWORD *)(a1 + 240) = *(_QWORD *)(a2 + 240);
  *(_DWORD *)(a1 + 248) = *(_DWORD *)(a2 + 248);
  *(_QWORD *)(a1 + 252) = *(_QWORD *)(a2 + 252);
  *(_DWORD *)(a1 + 260) = *(_DWORD *)(a2 + 260);
  *(_QWORD *)(a1 + 264) = *(_QWORD *)(a2 + 264);
  *(_DWORD *)(a1 + 272) = *(_DWORD *)(a2 + 272);
  *(_QWORD *)(a1 + 276) = *(_QWORD *)(a2 + 276);
  *(_DWORD *)(a1 + 284) = *(_DWORD *)(a2 + 284);
  *(_OWORD *)(a1 + 288) = *(_OWORD *)(a2 + 288);
  *(_OWORD *)(a1 + 304) = *(_OWORD *)(a2 + 304);
  *(_OWORD *)(a1 + 320) = *(_OWORD *)(a2 + 320);
  sub_1E5DCDEFF40(a1 + 336, a2 + 336);
  sub_1E5DCDEFF40(a1 + 360, a2 + 360);
  *(_QWORD *)(a1 + 384) = *(_QWORD *)(a2 + 384);
  *(_DWORD *)(a1 + 392) = *(_DWORD *)(a2 + 392);
  v4 = *(_QWORD *)(a2 + 396);
  v5 = (_QWORD *)(a2 + 408);
  *(_QWORD *)(a1 + 396) = v4;
  if ( (_QWORD *)(a1 + 408) != v5 )
  {
    sub_1E5DCC388F0((__int64 *)(a1 + 408));
    *(_QWORD *)(a1 + 408) = *v5;
    *(_QWORD *)(a1 + 416) = v5[1];
    *(_QWORD *)(a1 + 424) = v5[2];
    *v5 = 0;
    v5[1] = 0;
    v5[2] = 0;
  }
  return a1;
}

