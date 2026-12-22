// RVA 0x526480  size 169 B  kind function
// class -
// symbol sub_1E5DD126480  category unclassified
// body is Hex-Rays output, unmodified: 00526480.c
// RVA 0x526480  EA 0x1E5DD126480  size 169
// name sub_1E5DD126480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD126480(__int64 a1, unsigned int a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax

  if ( a2 > 1 )
    return 4294967180LL;
  *(_QWORD *)(a1 + 64) = 0;
  v3 = 1779033703;
  if ( a2 )
    v3 = -1056596264;
  *(_DWORD *)(a1 + 72) = v3;
  v4 = -1150833019;
  if ( a2 )
    v4 = 914150663;
  *(_DWORD *)(a1 + 76) = v4;
  v5 = 1013904242;
  if ( a2 )
    v5 = 812702999;
  *(_DWORD *)(a1 + 80) = v5;
  v6 = -1521486534;
  if ( a2 )
    v6 = -150054599;
  *(_DWORD *)(a1 + 84) = v6;
  v7 = 1359893119;
  if ( a2 )
    v7 = -4191439;
  *(_DWORD *)(a1 + 88) = v7;
  v8 = -1694144372;
  if ( a2 )
    v8 = 1750603025;
  *(_DWORD *)(a1 + 92) = v8;
  v9 = 528734635;
  if ( a2 )
    v9 = 1694076839;
  *(_DWORD *)(a1 + 96) = v9;
  v10 = 1541459225;
  if ( a2 )
    v10 = -1090891868;
  *(_DWORD *)(a1 + 100) = v10;
  *(_DWORD *)(a1 + 104) = a2;
  return 0;
}

