// RVA 0x3f3290  size 752 B  kind function
// class -
// symbol sub_1E5DCFF3290  category unclassified
// body is Hex-Rays output, unmodified: 003f3290.c
// RVA 0x3F3290  EA 0x1E5DCFF3290  size 752
// name sub_1E5DCFF3290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF3290(__int64 *a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rbx
  unsigned int v5; // esi

  v2 = (_DWORD *)off_1E5DD2F6DB8(1);
  v3 = (__int64)v2;
  if ( !v2 )
    return 27;
  *v2 = -1059136595;
  sub_1E5DCFFE9B0(v2 + 64);
  v5 = sub_1E5DCFFDFA0(v3, v3 + 3408);
  if ( v5 )
  {
    sub_1E5DCFFE830(v3 + 256, v3);
    off_1E5DD2F6DA0((LPVOID)v3);
    return v5;
  }
  else
  {
    *(_QWORD *)(v3 + 520) = sub_1E5DD0CBFC0(1);
    *(_QWORD *)(v3 + 528) = sub_1E5DD0CBFC0(0);
    *(_QWORD *)(v3 + 496) = sub_1E5DD0CBFC0(2);
    *(_BYTE *)(v3 + 2622) = 0;
    *(_QWORD *)(v3 + 584) = sub_1E5DD0CC400;
    *(_QWORD *)(v3 + 712) = 0;
    *(_QWORD *)(v3 + 608) = sub_1E5DD0CCB6C;
    *(_QWORD *)(v3 + 784) = -1;
    *(_QWORD *)(v3 + 576) = -1;
    *(_DWORD *)(v3 + 552) = 30;
    *(_BYTE *)(v3 + 2615) = 0;
    *(_DWORD *)(v3 + 2440) = 1;
    *(_DWORD *)(v3 + 2634) = 16777473;
    *(_BYTE *)(v3 + 1756) = 1;
    *(_DWORD *)(v3 + 1712) = 60;
    *(_DWORD *)(v3 + 1708) = 86400;
    *(_DWORD *)(v3 + 544) = 1;
    *(_DWORD *)(v3 + 1704) = 83886080;
    *(_DWORD *)(v3 + 548) = 1;
    *(_BYTE *)(v3 + 2639) = 1;
    sub_1E5DCFDFFF0(v3 + 840);
    sub_1E5DCFECB10(v3);
    *(_WORD *)(v3 + 2671) = 257;
    *(_DWORD *)(v3 + 1784) = 420;
    *(_DWORD *)(v3 + 2420) = -1;
    *(_DWORD *)(v3 + 2424) = 15;
    *(_BYTE *)(v3 + 2658) = 0;
    if ( (unsigned int)sub_1E5DCFEC480() != 8 )
      sub_1E5DCFEC480();
    *(_BYTE *)(v3 + 2638) = 0;
    *(_QWORD *)(v3 + 2448) = 0;
    *(_QWORD *)(v3 + 2456) = 0;
    *(_QWORD *)(v3 + 2464) = 0;
    *(_WORD *)(v3 + 2660) = 0;
    *(_DWORD *)(v3 + 2512) = 60;
    *(_DWORD *)(v3 + 2508) = 60;
    *(_DWORD *)(v3 + 2516) = 9;
    *(_BYTE *)(v3 + 2653) = 1;
    *(_BYTE *)(v3 + 2662) = 1;
    *(_DWORD *)(v3 + 2520) = 1000;
    *(_BYTE *)(v3 + 2624) = 1;
    *(_DWORD *)(v3 + 1716) = 0x4000;
    *(_DWORD *)(v3 + 1720) = 0x10000;
    *(_DWORD *)(v3 + 2496) = 200;
    *(_DWORD *)(v3 + 2544) = 60000;
    *(_DWORD *)(v3 + 2600) = 5;
    *(_QWORD *)(v3 + 768) = 118;
    *(_BYTE *)(v3 + 2674) = 0;
    *(_BYTE *)(v3 + 2616) = 2;
    *(_BYTE *)(v3 + 2627) = 0;
    sub_1E5DCFE85A0((_QWORD *)(v3 + 3168), 102400);
    sub_1E5DD003D40(v3);
    *(_DWORD *)(v3 + 2828) |= 0x10u;
    *(_QWORD *)(v3 + 3152) = -1;
    *(_QWORD *)(v3 + 3160) = -1;
    *(_QWORD *)(v3 + 8) = -1;
    *(_QWORD *)(v3 + 16) = -1;
    *(_QWORD *)(v3 + 2560) = -1;
    *(_QWORD *)(v3 + 3208) = -1;
    sub_1E5DCFFDC70(v3 + 4624, 0);
    sub_1E5DCFFF460(v3 + 4784);
    *a1 = v3;
    return 0;
  }
}

