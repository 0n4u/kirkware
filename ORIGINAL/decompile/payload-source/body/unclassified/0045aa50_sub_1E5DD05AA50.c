// RVA 0x45aa50  size 284 B  kind function
// class -
// symbol sub_1E5DD05AA50  category unclassified
// body is Hex-Rays output, unmodified: 0045aa50.c
// RVA 0x45AA50  EA 0x1E5DD05AA50  size 284
// name sub_1E5DD05AA50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05AA50(__int64 a1, __int64 a2)
{
  unsigned int v4; // r9d
  unsigned int v5; // edx
  _BYTE *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rdi
  _BYTE *v10; // r8
  __int64 v11; // rcx

  v4 = (*(_DWORD *)(a1 + 72) >> 3) & 0x7F;
  v5 = 0;
  if ( v4 >= 0x70 )
  {
    v10 = &unk_1E5DD1C1580;
    do
    {
      v11 = v5 + v4;
      ++v5;
      *(_BYTE *)(v11 + a1 + 80) = *v10++;
    }
    while ( v5 < 128 - v4 );
    v8 = a2 + 640;
    v9 = a1 + 80;
    sub_1E5DD05AB70(a1, a1 + 80, a2, a2 + 640);
    *(_OWORD *)(a1 + 80) = 0;
    *(_OWORD *)(a1 + 96) = 0;
    *(_OWORD *)(a1 + 112) = 0;
    *(_OWORD *)(a1 + 128) = 0;
    *(_OWORD *)(a1 + 144) = 0;
    *(_OWORD *)(a1 + 160) = 0;
    *(_OWORD *)(a1 + 176) = 0;
  }
  else
  {
    v6 = &unk_1E5DD1C1580;
    do
    {
      v7 = v5 + v4;
      ++v5;
      *(_BYTE *)(v7 + a1 + 80) = *v6++;
    }
    while ( v5 < 112 - v4 );
    v8 = a2 + 640;
    v9 = a1 + 80;
  }
  sub_1E5DD05BA80(a1 + 192, a1 + 64, 16);
  return sub_1E5DD05AB70(a1, v9, a2, v8);
}

