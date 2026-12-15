// RVA 0x3f0760  size 395 B  kind function
// class -
// symbol sub_1E5DCFF0760  category unclassified
// body is Hex-Rays output, unmodified: 003f0760.c
// RVA 0x3F0760  EA 0x1E5DCFF0760  size 395
// name sub_1E5DCFF0760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF0760(__int64 a1, __int64 a2, int a3)
{
  int v5; // r8d
  int v6; // r8d
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int128 v10; // xmm0

  v5 = a3 - 4;
  if ( !v5 )
  {
    ((void (*)(void))sub_1E5DCFF2210)();
    return 0;
  }
  v6 = v5 - 252;
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 152LL) = -1;
      return 0;
    }
    return 0;
  }
  v8 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * *(int *)(a1 + 32) + 568) = *(_QWORD *)(v8 + 152);
  sub_1E5DCFF22A0(a1, a2);
  v9 = *(_QWORD *)(a1 + 24);
  v10 = *(_OWORD *)(v8 + 160);
  if ( *(_DWORD *)(a1 + 32) )
  {
    *(_OWORD *)(v9 + 380) = v10;
    *(_OWORD *)(v9 + 396) = *(_OWORD *)(v8 + 176);
    *(_OWORD *)(v9 + 412) = *(_OWORD *)(v8 + 192);
    *(_OWORD *)(v9 + 428) = *(_OWORD *)(v8 + 208);
    *(_OWORD *)(v9 + 444) = *(_OWORD *)(v8 + 224);
    *(_OWORD *)(v9 + 460) = *(_OWORD *)(v8 + 240);
    *(_DWORD *)(v9 + 476) = *(_DWORD *)(v8 + 256);
  }
  else
  {
    *(_OWORD *)(v9 + 280) = v10;
    *(_OWORD *)(v9 + 296) = *(_OWORD *)(v8 + 176);
    *(_OWORD *)(v9 + 312) = *(_OWORD *)(v8 + 192);
    *(_OWORD *)(v9 + 328) = *(_OWORD *)(v8 + 208);
    *(_OWORD *)(v9 + 344) = *(_OWORD *)(v8 + 224);
    *(_OWORD *)(v9 + 360) = *(_OWORD *)(v8 + 240);
    *(_DWORD *)(v9 + 376) = *(_DWORD *)(v8 + 256);
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 80LL) = v8 + 8;
    *(_BYTE *)(*(_QWORD *)(a1 + 24) + 963LL) = *(_DWORD *)(v8 + 8) == 23;
  }
  *(_BYTE *)(v8 + 340) = 1;
  sub_1E5DCFF2210(a1, a2);
  return 0;
}

