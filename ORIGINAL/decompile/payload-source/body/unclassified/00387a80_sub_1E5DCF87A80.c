// RVA 0x387a80  size 169 B  kind function
// class -
// symbol sub_1E5DCF87A80  category unclassified
// body is Hex-Rays output, unmodified: 00387a80.c
// RVA 0x387A80  EA 0x1E5DCF87A80  size 169
// name sub_1E5DCF87A80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF87A80(__int64 *a1)
{
  __int128 v1; // xmm0
  __int64 v2; // rdi
  int v4; // eax
  int v5; // edx
  int v6; // eax
  int v7; // edx

  v1 = *(_OWORD *)(a1 + 3);
  v2 = *a1;
  *((_BYTE *)a1 + 136) = 0;
  *(_OWORD *)(a1 + 9) = v1;
  a1[11] = a1[5];
  *((_DWORD *)a1 + 24) = *((_DWORD *)a1 + 12);
  if ( !*((_WORD *)a1 + 36) || !*((_WORD *)a1 + 37) )
    return 151;
  if ( (*(_BYTE *)(v2 + 272) & 8) != 0 )
  {
    v4 = sub_1E5DCF77760(*(__int16 *)(v2 + 106), *((_DWORD *)a1 + 20));
    v5 = *((_DWORD *)a1 + 20);
    *((_DWORD *)a1 + 21) = (v4 + 32) & 0xFFFFFFC0;
    v6 = sub_1E5DCF77760(*(__int16 *)(v2 + 108), v5);
    v7 = *((_DWORD *)a1 + 20);
    *((_DWORD *)a1 + 22) = (v6 + 32) & 0xFFFFFFC0;
    *((_DWORD *)a1 + 23) = (sub_1E5DCF77760(*(__int16 *)(v2 + 110), v7) + 32) & 0xFFFFFFC0;
  }
  *((_BYTE *)a1 + 136) = 1;
  return 0;
}

