// RVA 0x5178d0  size 695 B  kind function
// class -
// symbol sub_1E5DD1178D0  category unclassified
// body is Hex-Rays output, unmodified: 005178d0.c
// RVA 0x5178D0  EA 0x1E5DD1178D0  size 695
// name sub_1E5DD1178D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1178D0(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v6; // rcx
  __int64 v7; // rbx
  _DWORD *v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  __int64 result; // rax

  sub_1E5DD119BF0(a1, a3);
  sub_1E5DD119BF0(a2 + 128, a3 + 8);
  v6 = (_DWORD *)(a1 + 132);
  v7 = a2 - a1;
  v8 = (_DWORD *)(a1 + 124);
  v9 = 2;
  do
  {
    *(_DWORD *)((char *)v6 + v7 - 132) = *(v8 - 1);
    *(_DWORD *)((char *)v6 + v7 - 128) = *v8;
    *(v6 - 1) = *(_DWORD *)((char *)v8 + v7 + 124);
    *v6 = *(_DWORD *)((char *)v8 + v7 + 128);
    v6[31] = *(v6 - 33);
    v6[32] = *(v6 - 32);
    *(_DWORD *)((char *)v6 + v7 + 124) = *(_DWORD *)((char *)v6 + v7 - 132);
    *(_DWORD *)((char *)v6 + v7 + 128) = *(_DWORD *)((char *)v6 + v7 - 128);
    *(_DWORD *)((char *)v6 + v7 - 124) = *(v8 - 3);
    *(_DWORD *)((char *)v6 + v7 - 120) = *(v8 - 2);
    v6[1] = *(_DWORD *)((char *)v8 + v7 + 116);
    v6[2] = *(_DWORD *)((char *)v8 + v7 + 120);
    v6[33] = *(v6 - 31);
    v6[34] = *(v6 - 30);
    *(_DWORD *)((char *)v6 + v7 + 132) = *(_DWORD *)((char *)v6 + v7 - 124);
    *(_DWORD *)((char *)v6 + v7 + 136) = *(_DWORD *)((char *)v6 + v7 - 120);
    *(_DWORD *)((char *)v6 + v7 - 116) = *(v8 - 5);
    *(_DWORD *)((char *)v6 + v7 - 112) = *(v8 - 4);
    v6[3] = *(_DWORD *)((char *)v8 + v7 + 108);
    v6[4] = *(_DWORD *)((char *)v8 + v7 + 112);
    v6[35] = *(v6 - 29);
    v6[36] = *(v6 - 28);
    *(_DWORD *)((char *)v6 + v7 + 140) = *(_DWORD *)((char *)v6 + v7 - 116);
    *(_DWORD *)((char *)v6 + v7 + 144) = *(_DWORD *)((char *)v6 + v7 - 112);
    *(_DWORD *)((char *)v6 + v7 - 108) = *(v8 - 7);
    *(_DWORD *)((char *)v6 + v7 - 104) = *(v8 - 6);
    v6[5] = *(_DWORD *)((char *)v8 + v7 + 100);
    v6[6] = *(_DWORD *)((char *)v8 + v7 + 104);
    v6[37] = *(v6 - 27);
    v6[38] = *(v6 - 26);
    *(_DWORD *)((char *)v6 + v7 + 148) = *(_DWORD *)((char *)v6 + v7 - 108);
    *(_DWORD *)((char *)v6 + v7 + 152) = *(_DWORD *)((char *)v6 + v7 - 104);
    *(_DWORD *)((char *)v6 + v7 - 100) = *(v8 - 9);
    *(_DWORD *)((char *)v6 + v7 - 96) = *(v8 - 8);
    v6[7] = *(_DWORD *)((char *)v8 + v7 + 92);
    v6[8] = *(_DWORD *)((char *)v8 + v7 + 96);
    v6[39] = *(v6 - 25);
    v6[40] = *(v6 - 24);
    *(_DWORD *)((char *)v6 + v7 + 156) = *(_DWORD *)((char *)v6 + v7 - 100);
    *(_DWORD *)((char *)v6 + v7 + 160) = *(_DWORD *)((char *)v6 + v7 - 96);
    *(_DWORD *)((char *)v6 + v7 - 92) = *(v8 - 11);
    v6 += 16;
    v10 = *(v8 - 10);
    v8 -= 16;
    *(_DWORD *)((char *)v6 + v7 - 152) = v10;
    *(v6 - 7) = *(_DWORD *)((char *)v8 + v7 + 148);
    *(v6 - 6) = *(_DWORD *)((char *)v8 + v7 + 152);
    v6[25] = *(v6 - 39);
    v6[26] = *(v6 - 38);
    *(_DWORD *)((char *)v6 + v7 + 100) = *(_DWORD *)((char *)v6 + v7 - 156);
    *(_DWORD *)((char *)v6 + v7 + 104) = *(_DWORD *)((char *)v6 + v7 - 152);
    *(_DWORD *)((char *)v6 + v7 - 148) = v8[3];
    *(_DWORD *)((char *)v6 + v7 - 144) = v8[4];
    *(v6 - 5) = *(_DWORD *)((char *)v8 + v7 + 140);
    *(v6 - 4) = *(_DWORD *)((char *)v8 + v7 + 144);
    v6[27] = *(v6 - 37);
    v6[28] = *(v6 - 36);
    *(_DWORD *)((char *)v6 + v7 + 108) = *(_DWORD *)((char *)v6 + v7 - 148);
    *(_DWORD *)((char *)v6 + v7 + 112) = *(_DWORD *)((char *)v6 + v7 - 144);
    *(_DWORD *)((char *)v6 + v7 - 140) = v8[1];
    *(_DWORD *)((char *)v6 + v7 - 136) = v8[2];
    *(v6 - 3) = *(_DWORD *)((char *)v8 + v7 + 132);
    *(v6 - 2) = *(_DWORD *)((char *)v8 + v7 + 136);
    v6[29] = *(v6 - 35);
    v6[30] = *(v6 - 34);
    *(_DWORD *)((char *)v6 + v7 + 116) = *(_DWORD *)((char *)v6 + v7 - 140);
    result = *(unsigned int *)((char *)v6 + v7 - 136);
    *(_DWORD *)((char *)v6 + v7 + 120) = result;
    --v9;
  }
  while ( v9 );
  return result;
}

