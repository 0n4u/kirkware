// RVA 0x579060  size 3190 B  kind function
// class -
// symbol sub_1E5DD179060  category unclassified
// body is Hex-Rays output, unmodified: 00579060.c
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
  int v9; // esi
  unsigned __int8 v10; // al
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned __int64 v19; // r8
  _QWORD *v20; // rdx
  _QWORD *v21; // rdx
  _QWORD *v22; // rdx
  _QWORD *v23; // rdx
  _QWORD *v24; // rdx
  _QWORD *v25; // rdx
  _QWORD *v26; // rdx
  size_t *v27; // rbx
  _QWORD *v28; // rcx
  char *v29; // rax
  __int64 v30; // rdx
  char *v31; // rax
  _QWORD *v32; // rdx
  unsigned __int64 v33; // r8
  __int64 v34; // rdi
  __int64 v35; // rbx
  _QWORD *v36; // rdx
  _QWORD *v37; // rdx
  _QWORD *v38; // rdx
  _QWORD *v39; // rdx
  _QWORD *v40; // rdx
  _QWORD *v41; // rdx
  _QWORD *v42; // rdx
  _QWORD *v43; // rdx
  _QWORD *v44; // rdx
  _QWORD *v45; // rcx
  _QWORD *v46; // rdx
  _QWORD *v47; // rdx
  _QWORD *v48; // rdx
  size_t *v49; // rbx
  _QWORD *v50; // rcx
  _QWORD *v51; // rdx
  _QWORD *v52; // rdx
  _QWORD *v53; // rdx
  __int64 v54; // rbx
  _QWORD *v55; // rcx
  __int64 v56; // rbx
  _QWORD *v57; // rcx
  __int64 v58; // rbx
  _QWORD *v59; // rcx
  __int64 v60; // rbx
  _QWORD *v61; // rcx
  __int64 v62; // rbx
  __int64 v63; // rbx
  _QWORD *v64; // rbx
  _QWORD *v65; // rdx
  _QWORD *v66; // rdx
  _QWORD *v67; // rdx
  _QWORD *v68; // rdx
  char *v69; // rax
  _QWORD *v70; // rdx
  _QWORD *v71; // rdx
  __int64 v72; // rbx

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
    sub_1E5DCC6AD40(a2 + 1168, a2 + 256, 1, 1);
    *(_OWORD *)(a2 + 288) = 0;
    *(_QWORD *)(a2 + 304) = 0;
    *(_QWORD *)(a2 + 312) = 15;
    *(_BYTE *)(a2 + 288) = 0;
    v9 = *(_DWORD *)(a2 + 1704);
    while ( 1 )
    {
      v10 = sub_1E5DCC39D20(a2 + 1168 + *(int *)(*(_QWORD *)(a2 + 1168) + 4LL), 0xAu);
      v11 = sub_1E5DCC86AB0(a2 + 1168, a2 + 288, v10);
      if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v11 + 4LL) + v11 + 16) & 6) != 0 )
        break;
      v12 = *(_QWORD *)(a2 + 304);
      if ( v12 )
      {
        do
        {
          v13 = a2 + 288;
          v14 = *(_QWORD *)(a2 + 288);
          v15 = *(_QWORD *)(a2 + 312);
          if ( v15 > 0xF )
            v13 = *(_QWORD *)(a2 + 288);
          if ( *(_BYTE *)(v12 + v13 - 1) != 13 )
            break;
          v16 = v12 - 1;
          *(_QWORD *)(a2 + 304) = v16;
          v17 = a2 + 288;
          if ( v15 > 0xF )
            v17 = v14;
          *(_BYTE *)(v17 + v16) = 0;
          v12 = *(_QWORD *)(a2 + 304);
        }
        while ( v12 );
        *(_OWORD *)(a2 + 64) = 0;
        *(_QWORD *)(a2 + 80) = 0;
        *(_OWORD *)(a2 + 224) = 0;
        *(_QWORD *)(a2 + 240) = 0;
        *(_QWORD *)(a2 + 248) = 15;
        *(_BYTE *)(a2 + 224) = 0;
        sub_1E5DCC6AD40(a2 + 1408, a2 + 288, 1, 1);
        while ( 1 )
        {
          v18 = sub_1E5DCC86AB0(a2 + 1408, a2 + 224, 9u);
          if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v18 + 4LL) + v18 + 16) & 6) != 0 )
            break;
          sub_1E5DCC2A090((_QWORD *)(a2 + 64), a2 + 224);
        }
        if ( (unsigned __int64)((__int64)(*(_QWORD *)(a2 + 72) - *(_QWORD *)(a2 + 64)) >> 5) >= 0xB )
        {
          sub_1E5DCCC1130(a2 + 416);
          *(_DWORD *)(a2 + 416) = sub_1E5DCC8E3C0(*(char **)(a2 + 64), nullptr, 0xAu);
          sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 32LL), v20);
          *(_DWORD *)(a2 + 420) = 0;
          sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 64LL), v21);
          *(_DWORD *)(a2 + 424) = 0;
          sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 96LL), v22);
          *(_DWORD *)(a2 + 428) = 0;
          sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 128LL), v23);
          *(_DWORD *)(a2 + 432) = 0;
          sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 160LL), v24);
          *(_DWORD *)(a2 + 436) = 0;
          *(_DWORD *)(a2 + 444) = sub_1E5DCC8E3C0((char *)(*(_QWORD *)(a2 + 64) + 192LL), nullptr, 0xAu);
          sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 224LL), v25);
          *(_DWORD *)(a2 + 448) = 0;
          sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 256LL), v26);
          *(_DWORD *)(a2 + 452) = 0;
          v27 = *(size_t **)(a2 + 64);
          v28 = v27 + 36;
          if ( v27[39] > 0xF )
            v28 = (_QWORD *)*v28;
          *(_BYTE *)(a2 + 560) = !sub_1E5DCC11190(v28, v27[38], "0", 1);
          v29 = sub_1E5DCD97CF0((char *)(a2 + 344), v27 + 40);
          sub_1E5DCC1EB30(a2 + 464, (__int64)v29);
          std::string::_Tidy_deallocate(a2 + 344);
          v30 = *(_QWORD *)(a2 + 64);
          if ( (unsigned __int64)((*(_QWORD *)(a2 + 72) - v30) >> 5) <= 0xB )
          {
            *(_OWORD *)(a2 + 192) = 0;
            *(_QWORD *)(a2 + 208) = 0;
            *(_QWORD *)(a2 + 216) = 0;
            std::string::string((_QWORD *)(a2 + 192), byte_1E5DD243C45, 0);
            v31 = (char *)(a2 + 192);
            v9 |= 2u;
          }
          else
          {
            v31 = sub_1E5DCD97CF0((char *)(a2 + 344), (_QWORD *)(v30 + 352));
            v9 |= 1u;
          }
          *(_DWORD *)(a2 + 1704) = v9;
          sub_1E5DCC1EB30(a2 + 496, (__int64)v31);
          if ( (v9 & 2) != 0 )
          {
            v9 &= ~2u;
            *(_DWORD *)(a2 + 1704) = v9;
            v33 = *(_QWORD *)(a2 + 216);
            if ( v33 > 0xF )
              sub_1E5DCC11830(a2 + 192, *(void **)(a2 + 192), v33);
          }
          if ( (v9 & 1) != 0 )
          {
            v9 &= ~1u;
            *(_DWORD *)(a2 + 1704) = v9;
            std::string::_Tidy_deallocate(a2 + 344);
          }
          v34 = *(_QWORD *)(a2 + 72);
          v35 = *(_QWORD *)(a2 + 64);
          if ( (unsigned __int64)((v34 - v35) >> 5) >= 0x17 )
          {
            sub_1E5DCC8E450((_QWORD *)(v35 + 384), v32);
            *(_DWORD *)(a2 + 564) = 0;
            sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 416LL), v36);
            *(_DWORD *)(a2 + 568) = 0;
            sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 448LL), v37);
            *(_DWORD *)(a2 + 572) = 0;
            sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 480LL), v38);
            *(_DWORD *)(a2 + 576) = 0;
            sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 512LL), v39);
            *(_DWORD *)(a2 + 580) = 0;
            sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 544LL), v40);
            *(_DWORD *)(a2 + 584) = 0;
            sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 576LL), v41);
            *(_DWORD *)(a2 + 588) = 0;
            sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 608LL), v42);
            *(_DWORD *)(a2 + 592) = 0;
            sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 640LL), v43);
            *(_DWORD *)(a2 + 596) = 0;
            *(_WORD *)(a2 + 600) = sub_1E5DCC8E3C0((char *)(*(_QWORD *)(a2 + 64) + 672LL), nullptr, 0xAu);
            *(_WORD *)(a2 + 602) = sub_1E5DCC8E3C0((char *)(*(_QWORD *)(a2 + 64) + 704LL), nullptr, 0xAu);
            v34 = *(_QWORD *)(a2 + 72);
            v35 = *(_QWORD *)(a2 + 64);
          }
          if ( (unsigned __int64)((v34 - v35) >> 5) >= 0x19 )
          {
            *(_DWORD *)(a2 + 688) = sub_1E5DCC8E3C0((char *)(v35 + 736), nullptr, 0xAu);
            *(_DWORD *)(a2 + 696) = sub_1E5DCC8E3C0((char *)(*(_QWORD *)(a2 + 64) + 768LL), nullptr, 0xAu);
            v34 = *(_QWORD *)(a2 + 72);
            v35 = *(_QWORD *)(a2 + 64);
          }
          if ( (unsigned __int64)((v34 - v35) >> 5) >= 0x1B )
          {
            sub_1E5DCC8E450((_QWORD *)(v35 + 800), v32);
            *(_DWORD *)(a2 + 700) = 0;
            sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 832LL), v44);
            *(_DWORD *)(a2 + 704) = 0;
            v34 = *(_QWORD *)(a2 + 72);
            v35 = *(_QWORD *)(a2 + 64);
          }
          if ( (unsigned __int64)((v34 - v35) >> 5) >= 0x39 )
          {
            v45 = (_QWORD *)(v35 + 864);
            if ( *(_QWORD *)(v35 + 888) > 0xFu )
              v45 = (_QWORD *)*v45;
            *(_BYTE *)(a2 + 604) = !sub_1E5DCC11190(v45, *(_QWORD *)(v35 + 880), "0", 1);
            sub_1E5DCC8E450((_QWORD *)(v35 + 896), v46);
            *(_DWORD *)(a2 + 608) = 0;
            sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 928LL), v47);
            *(_DWORD *)(a2 + 612) = 0;
            sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 960LL), v48);
            *(_DWORD *)(a2 + 616) = 0;
            v49 = *(size_t **)(a2 + 64);
            v50 = v49 + 124;
            if ( v49[127] > 0xF )
              v50 = (_QWORD *)*v50;
            *(_BYTE *)(a2 + 620) = !sub_1E5DCC11190(v50, v49[126], "0", 1);
            sub_1E5DCC8E450(v49 + 128, v51);
            *(_DWORD *)(a2 + 624) = 0;
            sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 1056LL), v52);
            *(_DWORD *)(a2 + 628) = 0;
            sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 1088LL), v53);
            *(_DWORD *)(a2 + 632) = 0;
            v54 = *(_QWORD *)(a2 + 64);
            v55 = (_QWORD *)(v54 + 1120);
            if ( *(_QWORD *)(v54 + 1144) > 0xFu )
              v55 = (_QWORD *)*v55;
            *(_BYTE *)(a2 + 636) = !sub_1E5DCC11190(v55, *(_QWORD *)(v54 + 1136), "0", 1);
            *(_DWORD *)(a2 + 640) = sub_1E5DCC8E3C0((char *)(v54 + 1152), nullptr, 0xAu);
            v56 = *(_QWORD *)(a2 + 64);
            v57 = (_QWORD *)(v56 + 1184);
            if ( *(_QWORD *)(v56 + 1208) > 0xFu )
              v57 = (_QWORD *)*v57;
            *(_BYTE *)(a2 + 644) = !sub_1E5DCC11190(v57, *(_QWORD *)(v56 + 1200), "0", 1);
            *(_BYTE *)(a2 + 645) = sub_1E5DCC8E3C0((char *)(v56 + 1216), nullptr, 0xAu);
            v58 = *(_QWORD *)(a2 + 64);
            v59 = (_QWORD *)(v58 + 1248);
            if ( *(_QWORD *)(v58 + 1272) > 0xFu )
              v59 = (_QWORD *)*v59;
            *(_BYTE *)(a2 + 646) = !sub_1E5DCC11190(v59, *(_QWORD *)(v58 + 1264), "0", 1);
            *(_DWORD *)(a2 + 648) = sub_1E5DCC8E3C0((char *)(v58 + 1280), nullptr, 0xAu);
            v60 = *(_QWORD *)(a2 + 64);
            v61 = (_QWORD *)(v60 + 1312);
            if ( *(_QWORD *)(v60 + 1336) > 0xFu )
              v61 = (_QWORD *)*v61;
            *(_BYTE *)(a2 + 652) = !sub_1E5DCC11190(v61, *(_QWORD *)(v60 + 1328), "0", 1);
            *(_DWORD *)(a2 + 656) = sub_1E5DCC8E3C0((char *)(v60 + 1344), nullptr, 0xAu);
            v62 = *(_QWORD *)(a2 + 64);
            *(_BYTE *)(a2 + 660) = !sub_1E5DCC29960((_QWORD *)(v62 + 1376), "0");
            *(_WORD *)(a2 + 662) = sub_1E5DCC8E3C0((char *)(v62 + 1408), nullptr, 0xAu);
            *(_WORD *)(a2 + 664) = sub_1E5DCC8E3C0((char *)(*(_QWORD *)(a2 + 64) + 1440LL), nullptr, 0xAu);
            v63 = *(_QWORD *)(a2 + 64);
            *(_BYTE *)(a2 + 666) = !sub_1E5DCC29960((_QWORD *)(v63 + 1472), "0");
            *(_BYTE *)(a2 + 667) = sub_1E5DCC8E3C0((char *)(v63 + 1504), nullptr, 0xAu);
            v64 = *(_QWORD **)(a2 + 64);
            *(_BYTE *)(a2 + 668) = !sub_1E5DCC29960(v64 + 192, "0");
            *(_BYTE *)(a2 + 669) = !sub_1E5DCC29960(v64 + 196, "0");
            sub_1E5DCC8E450(v64 + 200, v65);
            *(_DWORD *)(a2 + 672) = 0;
            sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 1632LL), v66);
            *(_DWORD *)(a2 + 676) = 0;
            sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 1664LL), v67);
            *(_DWORD *)(a2 + 680) = 0;
            v35 = *(_QWORD *)(a2 + 64);
            *(_BYTE *)(a2 + 684) = !sub_1E5DCC29960((_QWORD *)(v35 + 1696), "0");
            *(_BYTE *)(a2 + 685) = !sub_1E5DCC29960((_QWORD *)(v35 + 1728), "0");
            *(_BYTE *)(a2 + 686) = !sub_1E5DCC29960((_QWORD *)(v35 + 1760), "0");
            *(_BYTE *)(a2 + 687) = !sub_1E5DCC29960((_QWORD *)(v35 + 1792), "0");
            v34 = *(_QWORD *)(a2 + 72);
          }
          if ( (unsigned __int64)((v34 - v35) >> 5) >= 0x3B )
          {
            *(_BYTE *)(a2 + 708) = !sub_1E5DCC29960((_QWORD *)(v35 + 1824), "0");
            sub_1E5DCC8E450((_QWORD *)(v35 + 1856), v68);
            *(_DWORD *)(a2 + 712) = 0;
            v34 = *(_QWORD *)(a2 + 72);
            v35 = *(_QWORD *)(a2 + 64);
          }
          if ( (unsigned __int64)((v34 - v35) >> 5) >= 0x3C )
            *(_BYTE *)(a2 + 716) = !sub_1E5DCC29960((_QWORD *)(v35 + 1888), "0");
          if ( (unsigned __int64)((v34 - v35) >> 5) >= 0x3D )
          {
            v69 = sub_1E5DCD97CF0((char *)(a2 + 344), (_QWORD *)(v35 + 1920));
            sub_1E5DCC1EB30(a2 + 528, (__int64)v69);
            std::string::_Tidy_deallocate(a2 + 344);
            v34 = *(_QWORD *)(a2 + 72);
            v35 = *(_QWORD *)(a2 + 64);
          }
          if ( (unsigned __int64)((v34 - v35) >> 5) >= 0x40 )
          {
            *(_BYTE *)(a2 + 717) = !sub_1E5DCC29960((_QWORD *)(v35 + 1952), "0");
            if ( (unsigned __int64)((v34 - v35) >> 5) <= 0x3E )
            {
              *(_DWORD *)(a2 + 720) = 0;
            }
            else
            {
              sub_1E5DCC8E450((_QWORD *)(v35 + 1984), v70);
              *(_DWORD *)(a2 + 720) = 0;
              v34 = *(_QWORD *)(a2 + 72);
              v35 = *(_QWORD *)(a2 + 64);
            }
            *(_BYTE *)(a2 + 724) = !sub_1E5DCC29960((_QWORD *)(v35 + 2016), "0");
          }
          if ( (unsigned __int64)((v34 - v35) >> 5) >= 0x41 )
          {
            *(_DWORD *)(a2 + 748) = sub_1E5DCC8E3C0((char *)(v35 + 2048), nullptr, 0xAu);
            v34 = *(_QWORD *)(a2 + 72);
            v35 = *(_QWORD *)(a2 + 64);
          }
          if ( (unsigned __int64)((v34 - v35) >> 5) >= 0x43 )
          {
            sub_1E5DCC8E450((_QWORD *)(v35 + 2080), v32);
            *(_DWORD *)(a2 + 820) = 0;
            sub_1E5DCC8E450((_QWORD *)(*(_QWORD *)(a2 + 64) + 2112LL), v71);
            *(_DWORD *)(a2 + 824) = 0;
          }
          sub_1E5DCCCF500((__int64)&qword_1E5DD76B650, a2 + 416);
          sub_1E5DCCC1570(a2 + 416);
          sub_1E5DCC69E60((_QWORD *)(a2 + 1408));
          std::string::_Tidy_deallocate(a2 + 224);
          sub_1E5DCC2A450((__int64 *)(a2 + 64));
        }
        else
        {
          sub_1E5DCC69E60((_QWORD *)(a2 + 1408));
          v19 = *(_QWORD *)(a2 + 248);
          if ( v19 > 0xF )
            sub_1E5DCC11830(a2 + 224, *(void **)(a2 + 224), v19);
          sub_1E5DCC2A450((__int64 *)(a2 + 64));
        }
      }
    }
    if ( (unsigned __int64)sub_1E5DCCCF4D0(&qword_1E5DD76B650) <= 1 )
      v72 = 0;
    else
      v72 = sub_1E5DCCCF4D0(&qword_1E5DD76B650) - 1;
    *(_BYTE *)(a2 + 1696) = 1;
    sub_1E5DCDAE240((__int64)&qword_1E5DD76B740, v72, (char *)(a2 + 1696));
    *(_BYTE *)(a2 + 1696) = 1;
    sub_1E5DCDAE240((__int64)&qword_1E5DD76B700, v72, (char *)(a2 + 1696));
    byte_1E5DD7693E8 = 1;
    sub_1E5DCDA19E0();
    std::string::_Tidy_deallocate(a2 + 288);
    sub_1E5DCC69E60((_QWORD *)(a2 + 1168));
    return 1;
  }
  else
  {
    sub_1E5DCDAE3B0(v7, (__int64 *)(a2 + 320));
    return 0;
  }
}

