// RVA 0x38cfb0  size 863 B  kind function
// class -
// symbol sub_1E5DCF8CFB0  category unclassified
// body is Hex-Rays output, unmodified: 0038cfb0.c
// RVA 0x38CFB0  EA 0x1E5DCF8CFB0  size 863
// name sub_1E5DCF8CFB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8CFB0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v6; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int64 result; // rax
  __int64 v15; // rdx
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  unsigned int v28; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a3;
  if ( a3 )
  {
    *(_DWORD *)(a1 + 600) = *(_DWORD *)(a3 + 160);
    *(_DWORD *)(a1 + 604) = *(_DWORD *)(a3 + 164);
    *(_DWORD *)(a1 + 616) = *(_DWORD *)(a3 + 176);
    *(_DWORD *)(a1 + 620) = *(_DWORD *)(a3 + 180);
    *(_QWORD *)(a1 + 608) = *(_QWORD *)(a3 + 168);
    *(_QWORD *)(a1 + 624) = *(_QWORD *)(a3 + 184);
    *(_DWORD *)(a1 + 376) = *(_DWORD *)(a3 + 156);
    *(_OWORD *)(a1 + 408) = *(_OWORD *)(a3 + 100);
    *(_OWORD *)(a1 + 424) = *(_OWORD *)(a3 + 116);
    *(_QWORD *)(a1 + 440) = *(_QWORD *)(a3 + 132);
    v6 = *(_QWORD *)(a3 + 64);
    *(_OWORD *)(a1 + 380) = *(_OWORD *)v6;
    *(_QWORD *)(a1 + 396) = *(_QWORD *)(v6 + 16);
    *(_DWORD *)(a1 + 404) = *(_DWORD *)(v6 + 24);
    *(_DWORD *)(a1 + 632) = *(_DWORD *)(a3 + 192);
    *(_DWORD *)(a1 + 636) = *(_DWORD *)(a3 + 196);
    *(_OWORD *)(a1 + 664) = *(_OWORD *)(a3 + 200);
    *(_OWORD *)(a1 + 680) = *(_OWORD *)(a3 + 216);
    *(_OWORD *)(a1 + 696) = *(_OWORD *)(a3 + 232);
    *(_OWORD *)(a1 + 448) = *(_OWORD *)(a3 + 248);
    *(_OWORD *)(a1 + 464) = *(_OWORD *)(a3 + 264);
    *(_OWORD *)(a1 + 480) = *(_OWORD *)(a3 + 280);
    *(_OWORD *)(a1 + 496) = *(_OWORD *)(a3 + 296);
    *(_DWORD *)(a1 + 512) = *(_DWORD *)(a3 + 312);
    *(_DWORD *)(a1 + 556) = *(_DWORD *)(a3 + 316);
    *(_QWORD *)(a1 + 560) = *(_QWORD *)(a3 + 320);
    *(_WORD *)(a1 + 712) = *(_WORD *)(a3 + 328);
    *(_QWORD *)(a1 + 720) = *(_QWORD *)(a3 + 336);
    *(_OWORD *)(a1 + 312) = *(_OWORD *)(a3 + 344);
    *(_OWORD *)(a1 + 328) = *(_OWORD *)(a3 + 360);
    *(_OWORD *)(a1 + 344) = *(_OWORD *)(a3 + 376);
    *(_OWORD *)(a1 + 360) = *(_OWORD *)(a3 + 392);
    *(_OWORD *)(a1 + 56) = 0;
    *(_OWORD *)(a1 + 72) = 0;
    *(_OWORD *)(a1 + 88) = 0;
    *(_OWORD *)(a1 + 104) = 0;
    v7 = *(_OWORD *)(a1 + 72);
    *(_OWORD *)(a1 + 120) = *(_OWORD *)(a1 + 56);
    v8 = *(_OWORD *)(a1 + 88);
    *(_OWORD *)(a1 + 136) = v7;
    v9 = *(_OWORD *)(a1 + 104);
    *(_OWORD *)(a1 + 152) = v8;
    v10 = *(_OWORD *)(a1 + 56);
    *(_OWORD *)(a1 + 168) = v9;
    v11 = *(_OWORD *)(a1 + 72);
    *(_OWORD *)(a1 + 184) = v10;
    v12 = *(_OWORD *)(a1 + 88);
    *(_OWORD *)(a1 + 200) = v11;
    v13 = *(_OWORD *)(a1 + 104);
    *(_OWORD *)(a1 + 216) = v12;
    *(_OWORD *)(a1 + 232) = v13;
  }
  *(_QWORD *)(a1 + 40) = sub_1E5DCF7CD80(
                           v3,
                           4,
                           *(_DWORD *)(a1 + 32),
                           (unsigned int)*(unsigned __int16 *)(a2 + 392) + 32,
                           *(_QWORD *)(a1 + 40),
                           (int *)&v28);
  result = v28;
  if ( !v28 )
  {
    v15 = *(_QWORD *)(a1 + 592);
    *(_DWORD *)(a1 + 32) = *(unsigned __int16 *)(a2 + 392) + 32;
    sub_1E5DCF7CD10(v3, v15);
    *(_DWORD *)(a1 + 260) = 0;
    v16 = *(_OWORD *)(a1 + 248);
    *(_QWORD *)(a1 + 592) = 0;
    v17 = *(_OWORD *)(a1 + 264);
    *(_DWORD *)(a1 + 584) = 0;
    *(_OWORD *)(a1 + 120) = v16;
    *(_BYTE *)(a1 + 756) = 0;
    v18 = *(_OWORD *)(a1 + 280);
    *(_OWORD *)(a1 + 136) = v17;
    v19 = *(_OWORD *)(a1 + 296);
    *(_OWORD *)(a1 + 152) = v18;
    v20 = *(_OWORD *)(a1 + 248);
    *(_OWORD *)(a1 + 168) = v19;
    v21 = *(_OWORD *)(a1 + 264);
    *(_OWORD *)(a1 + 184) = v20;
    v22 = *(_OWORD *)(a1 + 280);
    *(_OWORD *)(a1 + 200) = v21;
    v23 = *(_OWORD *)(a1 + 296);
    *(_OWORD *)(a1 + 216) = v22;
    v24 = *(_OWORD *)(a1 + 248);
    *(_OWORD *)(a1 + 232) = v23;
    v25 = *(_OWORD *)(a1 + 264);
    *(_OWORD *)(a1 + 56) = v24;
    v26 = *(_OWORD *)(a1 + 280);
    *(_OWORD *)(a1 + 72) = v25;
    v27 = *(_OWORD *)(a1 + 296);
    *(_OWORD *)(a1 + 88) = v26;
    *(_OWORD *)(a1 + 104) = v27;
    return 0;
  }
  return result;
}

