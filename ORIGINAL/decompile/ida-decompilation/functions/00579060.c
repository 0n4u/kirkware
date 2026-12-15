// RVA 0x579060  EA 0x1E5DD179060  size 3190
// name sub_1E5DD179060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD179060(__int64 a1, __int64 a2)
{
  const __m128i *v3; // rdi
  unsigned __int64 v4; // rax
  const __m128i *v5; // rbx
  const __m128i *v6; // rax
  __int64 v7; // rcx
  __int64 v9; // rdx
  int v10; // esi
  unsigned __int8 v11; // al
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rax
  _QWORD *v21; // rbx
  _QWORD *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  unsigned __int64 v29; // r8
  __int64 v30; // rdi
  _QWORD *v31; // rbx
  _QWORD *v32; // rcx
  _QWORD *v33; // rbx
  _QWORD *v34; // rcx
  _QWORD *v35; // rbx
  _QWORD *v36; // rcx
  _QWORD *v37; // rbx
  _QWORD *v38; // rcx
  _QWORD *v39; // rbx
  _QWORD *v40; // rcx
  _QWORD *v41; // rbx
  _QWORD *v42; // rcx
  __int64 v43; // rbx
  __int64 v44; // rbx
  __int64 v45; // rbx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // r8

  v3 = (const __m128i *)(a2 + 96);
  if ( *(_QWORD *)(a2 + 120) > 0xFu )
    v3 = *(const __m128i **)(a2 + 96);
  v4 = *(_QWORD *)(a2 + 112);
  if ( v4 < 5
    || (v5 = (const __m128i *)((char *)v3 + v4),
        v6 = sub_1E5DD09FBB0(v3, (const __m128i *)((char *)v3 + v4), (const __m128i *)".json", 5u),
        v6 == v5)
    || (char *)v6 - (char *)v3 == -1 )
  {
    sub_1E5DCDAE280(&qword_1E5DD76B650);
    sub_1E5DCC6AD40(a2 + 1168, a2 + 256, 1);
    *(_OWORD *)(a2 + 288) = 0;
    *(_QWORD *)(a2 + 304) = 0;
    *(_QWORD *)(a2 + 312) = 15;
    *(_BYTE *)(a2 + 288) = 0;
    v10 = *(_DWORD *)(a2 + 1704);
    while ( 1 )
    {
      LOBYTE(v9) = 10;
      v11 = sub_1E5DCC39D20(a2 + 1168 + *(int *)(*(_QWORD *)(a2 + 1168) + 4LL), v9);
      v12 = sub_1E5DCC86AB0(a2 + 1168, a2 + 288, v11);
      v9 = *(int *)(*(_QWORD *)v12 + 4LL);
      if ( (*(_BYTE *)(v9 + v12 + 16) & 6) != 0 )
        break;
      v13 = *(_QWORD *)(a2 + 304);
      if ( v13 )
      {
        do
        {
          v14 = a2 + 288;
          v15 = *(_QWORD *)(a2 + 288);
          v16 = *(_QWORD *)(a2 + 312);
          if ( v16 > 0xF )
            v14 = *(_QWORD *)(a2 + 288);
          if ( *(_BYTE *)(v13 + v14 - 1) != 13 )
            break;
          v17 = v13 - 1;
          *(_QWORD *)(a2 + 304) = v17;
          v18 = a2 + 288;
          if ( v16 > 0xF )
            v18 = v15;
          *(_BYTE *)(v18 + v17) = 0;
          v13 = *(_QWORD *)(a2 + 304);
        }
        while ( v13 );
        *(_OWORD *)(a2 + 64) = 0;
        *(_QWORD *)(a2 + 80) = 0;
        *(_OWORD *)(a2 + 224) = 0;
        *(_QWORD *)(a2 + 240) = 0;
        *(_QWORD *)(a2 + 248) = 15;
        *(_BYTE *)(a2 + 224) = 0;
        sub_1E5DCC6AD40(a2 + 1408, a2 + 288, 1);
        while ( 1 )
        {
          LOBYTE(v19) = 9;
          v20 = sub_1E5DCC86AB0(a2 + 1408, a2 + 224, v19);
          if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v20 + 4LL) + v20 + 16) & 6) != 0 )
            break;
          sub_1E5DCC2A090(a2 + 64, a2 + 224);
        }
        if ( (unsigned __int64)((__int64)(*(_QWORD *)(a2 + 72) - *(_QWORD *)(a2 + 64)) >> 5) >= 0xB )
        {
          sub_1E5DCCC1130(a2 + 416);
          *(_DWORD *)(a2 + 416) = sub_1E5DCC8E3C0(*(_QWORD *)(a2 + 64), 0, 10);
          *(float *)(a2 + 420) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 32LL);
          *(float *)(a2 + 424) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 64LL);
          *(float *)(a2 + 428) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 96LL);
          *(float *)(a2 + 432) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 128LL);
          *(float *)(a2 + 436) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 160LL);
          *(_DWORD *)(a2 + 444) = sub_1E5DCC8E3C0(*(_QWORD *)(a2 + 64) + 192LL, 0, 10);
          *(float *)(a2 + 448) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 224LL);
          *(float *)(a2 + 452) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 256LL);
          v21 = *(_QWORD **)(a2 + 64);
          v22 = v21 + 36;
          if ( v21[39] > 0xFu )
            v22 = (_QWORD *)*v22;
          *(_BYTE *)(a2 + 560) = (unsigned __int8)sub_1E5DCC11190(v22, v21[38], "0", 1) == 0;
          v23 = sub_1E5DCD97CF0(a2 + 344, v21 + 40);
          sub_1E5DCC1EB30(a2 + 464, v23);
          sub_1E5DCC10CE0(a2 + 344, v24, v25);
          v26 = *(_QWORD *)(a2 + 64);
          if ( (unsigned __int64)((*(_QWORD *)(a2 + 72) - v26) >> 5) <= 0xB )
          {
            *(_OWORD *)(a2 + 192) = 0;
            *(_QWORD *)(a2 + 208) = 0;
            *(_QWORD *)(a2 + 216) = 0;
            sub_1E5DCC0CA90(a2 + 192, byte_1E5DD243C45, 0);
            v27 = a2 + 192;
            v10 |= 2u;
          }
          else
          {
            v27 = sub_1E5DCD97CF0(a2 + 344, v26 + 352);
            v10 |= 1u;
          }
          *(_DWORD *)(a2 + 1704) = v10;
          sub_1E5DCC1EB30(a2 + 496, v27);
          if ( (v10 & 2) != 0 )
          {
            v10 &= ~2u;
            *(_DWORD *)(a2 + 1704) = v10;
            v29 = *(_QWORD *)(a2 + 216);
            if ( v29 > 0xF )
              sub_1E5DCC11830(a2 + 192, *(_QWORD *)(a2 + 192));
          }
          if ( (v10 & 1) != 0 )
          {
            v10 &= ~1u;
            *(_DWORD *)(a2 + 1704) = v10;
            sub_1E5DCC10CE0(a2 + 344, v28, v29);
          }
          v30 = *(_QWORD *)(a2 + 72);
          v31 = *(_QWORD **)(a2 + 64);
          if ( (unsigned __int64)((v30 - (__int64)v31) >> 5) >= 0x17 )
          {
            *(float *)(a2 + 564) = sub_1E5DCC8E450(v31 + 48);
            *(float *)(a2 + 568) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 416LL);
            *(float *)(a2 + 572) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 448LL);
            *(float *)(a2 + 576) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 480LL);
            *(float *)(a2 + 580) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 512LL);
            *(float *)(a2 + 584) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 544LL);
            *(float *)(a2 + 588) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 576LL);
            *(float *)(a2 + 592) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 608LL);
            *(float *)(a2 + 596) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 640LL);
            *(_WORD *)(a2 + 600) = sub_1E5DCC8E3C0(*(_QWORD *)(a2 + 64) + 672LL, 0, 10);
            *(_WORD *)(a2 + 602) = sub_1E5DCC8E3C0(*(_QWORD *)(a2 + 64) + 704LL, 0, 10);
            v30 = *(_QWORD *)(a2 + 72);
            v31 = *(_QWORD **)(a2 + 64);
          }
          if ( (unsigned __int64)((v30 - (__int64)v31) >> 5) >= 0x19 )
          {
            *(_DWORD *)(a2 + 688) = sub_1E5DCC8E3C0(v31 + 92, 0, 10);
            *(_DWORD *)(a2 + 696) = sub_1E5DCC8E3C0(*(_QWORD *)(a2 + 64) + 768LL, 0, 10);
            v30 = *(_QWORD *)(a2 + 72);
            v31 = *(_QWORD **)(a2 + 64);
          }
          if ( (unsigned __int64)((v30 - (__int64)v31) >> 5) >= 0x1B )
          {
            *(float *)(a2 + 700) = sub_1E5DCC8E450(v31 + 100);
            *(float *)(a2 + 704) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 832LL);
            v30 = *(_QWORD *)(a2 + 72);
            v31 = *(_QWORD **)(a2 + 64);
          }
          if ( (unsigned __int64)((v30 - (__int64)v31) >> 5) >= 0x39 )
          {
            v32 = v31 + 108;
            if ( v31[111] > 0xFu )
              v32 = (_QWORD *)*v32;
            *(_BYTE *)(a2 + 604) = (unsigned __int8)sub_1E5DCC11190(v32, v31[110], "0", 1) == 0;
            *(float *)(a2 + 608) = sub_1E5DCC8E450(v31 + 112);
            *(float *)(a2 + 612) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 928LL);
            *(float *)(a2 + 616) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 960LL);
            v33 = *(_QWORD **)(a2 + 64);
            v34 = v33 + 124;
            if ( v33[127] > 0xFu )
              v34 = (_QWORD *)*v34;
            *(_BYTE *)(a2 + 620) = (unsigned __int8)sub_1E5DCC11190(v34, v33[126], "0", 1) == 0;
            *(float *)(a2 + 624) = sub_1E5DCC8E450(v33 + 128);
            *(float *)(a2 + 628) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 1056LL);
            *(float *)(a2 + 632) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 1088LL);
            v35 = *(_QWORD **)(a2 + 64);
            v36 = v35 + 140;
            if ( v35[143] > 0xFu )
              v36 = (_QWORD *)*v36;
            *(_BYTE *)(a2 + 636) = (unsigned __int8)sub_1E5DCC11190(v36, v35[142], "0", 1) == 0;
            *(_DWORD *)(a2 + 640) = sub_1E5DCC8E3C0(v35 + 144, 0, 10);
            v37 = *(_QWORD **)(a2 + 64);
            v38 = v37 + 148;
            if ( v37[151] > 0xFu )
              v38 = (_QWORD *)*v38;
            *(_BYTE *)(a2 + 644) = (unsigned __int8)sub_1E5DCC11190(v38, v37[150], "0", 1) == 0;
            *(_BYTE *)(a2 + 645) = sub_1E5DCC8E3C0(v37 + 152, 0, 10);
            v39 = *(_QWORD **)(a2 + 64);
            v40 = v39 + 156;
            if ( v39[159] > 0xFu )
              v40 = (_QWORD *)*v40;
            *(_BYTE *)(a2 + 646) = (unsigned __int8)sub_1E5DCC11190(v40, v39[158], "0", 1) == 0;
            *(_DWORD *)(a2 + 648) = sub_1E5DCC8E3C0(v39 + 160, 0, 10);
            v41 = *(_QWORD **)(a2 + 64);
            v42 = v41 + 164;
            if ( v41[167] > 0xFu )
              v42 = (_QWORD *)*v42;
            *(_BYTE *)(a2 + 652) = (unsigned __int8)sub_1E5DCC11190(v42, v41[166], "0", 1) == 0;
            *(_DWORD *)(a2 + 656) = sub_1E5DCC8E3C0(v41 + 168, 0, 10);
            v43 = *(_QWORD *)(a2 + 64);
            *(_BYTE *)(a2 + 660) = (unsigned __int8)sub_1E5DCC29960(v43 + 1376, "0") == 0;
            *(_WORD *)(a2 + 662) = sub_1E5DCC8E3C0(v43 + 1408, 0, 10);
            *(_WORD *)(a2 + 664) = sub_1E5DCC8E3C0(*(_QWORD *)(a2 + 64) + 1440LL, 0, 10);
            v44 = *(_QWORD *)(a2 + 64);
            *(_BYTE *)(a2 + 666) = (unsigned __int8)sub_1E5DCC29960(v44 + 1472, "0") == 0;
            *(_BYTE *)(a2 + 667) = sub_1E5DCC8E3C0(v44 + 1504, 0, 10);
            v45 = *(_QWORD *)(a2 + 64);
            *(_BYTE *)(a2 + 668) = (unsigned __int8)sub_1E5DCC29960(v45 + 1536, "0") == 0;
            *(_BYTE *)(a2 + 669) = (unsigned __int8)sub_1E5DCC29960(v45 + 1568, "0") == 0;
            *(float *)(a2 + 672) = sub_1E5DCC8E450(v45 + 1600);
            *(float *)(a2 + 676) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 1632LL);
            *(float *)(a2 + 680) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 1664LL);
            v31 = *(_QWORD **)(a2 + 64);
            *(_BYTE *)(a2 + 684) = (unsigned __int8)sub_1E5DCC29960(v31 + 212, "0") == 0;
            *(_BYTE *)(a2 + 685) = (unsigned __int8)sub_1E5DCC29960(v31 + 216, "0") == 0;
            *(_BYTE *)(a2 + 686) = (unsigned __int8)sub_1E5DCC29960(v31 + 220, "0") == 0;
            *(_BYTE *)(a2 + 687) = (unsigned __int8)sub_1E5DCC29960(v31 + 224, "0") == 0;
            v30 = *(_QWORD *)(a2 + 72);
          }
          if ( (unsigned __int64)((v30 - (__int64)v31) >> 5) >= 0x3B )
          {
            *(_BYTE *)(a2 + 708) = (unsigned __int8)sub_1E5DCC29960(v31 + 228, "0") == 0;
            *(float *)(a2 + 712) = sub_1E5DCC8E450(v31 + 232);
            v30 = *(_QWORD *)(a2 + 72);
            v31 = *(_QWORD **)(a2 + 64);
          }
          if ( (unsigned __int64)((v30 - (__int64)v31) >> 5) >= 0x3C )
            *(_BYTE *)(a2 + 716) = (unsigned __int8)sub_1E5DCC29960(v31 + 236, "0") == 0;
          if ( (unsigned __int64)((v30 - (__int64)v31) >> 5) >= 0x3D )
          {
            v46 = sub_1E5DCD97CF0(a2 + 344, v31 + 240);
            sub_1E5DCC1EB30(a2 + 528, v46);
            sub_1E5DCC10CE0(a2 + 344, v47, v48);
            v30 = *(_QWORD *)(a2 + 72);
            v31 = *(_QWORD **)(a2 + 64);
          }
          if ( (unsigned __int64)((v30 - (__int64)v31) >> 5) >= 0x40 )
          {
            *(_BYTE *)(a2 + 717) = (unsigned __int8)sub_1E5DCC29960(v31 + 244, "0") == 0;
            if ( (unsigned __int64)((v30 - (__int64)v31) >> 5) <= 0x3E )
            {
              *(_DWORD *)(a2 + 720) = 0;
            }
            else
            {
              *(float *)(a2 + 720) = sub_1E5DCC8E450(v31 + 248);
              v30 = *(_QWORD *)(a2 + 72);
              v31 = *(_QWORD **)(a2 + 64);
            }
            *(_BYTE *)(a2 + 724) = (unsigned __int8)sub_1E5DCC29960(v31 + 252, "0") == 0;
          }
          if ( (unsigned __int64)((v30 - (__int64)v31) >> 5) >= 0x41 )
          {
            *(_DWORD *)(a2 + 748) = sub_1E5DCC8E3C0(v31 + 256, 0, 10);
            v30 = *(_QWORD *)(a2 + 72);
            v31 = *(_QWORD **)(a2 + 64);
          }
          if ( (unsigned __int64)((v30 - (__int64)v31) >> 5) >= 0x43 )
          {
            *(float *)(a2 + 820) = sub_1E5DCC8E450(v31 + 260);
            *(float *)(a2 + 824) = sub_1E5DCC8E450(*(_QWORD *)(a2 + 64) + 2112LL);
          }
          sub_1E5DCCCF500(&qword_1E5DD76B650, a2 + 416);
          sub_1E5DCCC1570(a2 + 416);
          sub_1E5DCC69E60(a2 + 1408);
          sub_1E5DCC10CE0(a2 + 224, v49, v50);
          sub_1E5DCC2A450(a2 + 64);
        }
        else
        {
          sub_1E5DCC69E60(a2 + 1408);
          if ( *(_QWORD *)(a2 + 248) > 0xFu )
            sub_1E5DCC11830(a2 + 224, *(_QWORD *)(a2 + 224));
          sub_1E5DCC2A450(a2 + 64);
        }
      }
    }
    if ( (unsigned __int64)sub_1E5DCCCF4D0(&qword_1E5DD76B650) <= 1 )
      v51 = 0;
    else
      v51 = sub_1E5DCCCF4D0(&qword_1E5DD76B650) - 1;
    *(_BYTE *)(a2 + 1696) = 1;
    sub_1E5DCDAE240(&qword_1E5DD76B740, v51, a2 + 1696);
    *(_BYTE *)(a2 + 1696) = 1;
    sub_1E5DCDAE240(&qword_1E5DD76B700, v51, a2 + 1696);
    byte_1E5DD7693E8 = 1;
    sub_1E5DCDA19E0();
    sub_1E5DCC10CE0(a2 + 288, v52, v53);
    sub_1E5DCC69E60(a2 + 1168);
    return 1;
  }
  else
  {
    sub_1E5DCDAE3B0(v7, a2 + 320);
    return 0;
  }
}

