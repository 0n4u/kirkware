// RVA 0x10e3f0  size 121 B  kind function
// class -
// symbol sub_1E5DCD0E3F0  category unclassified
// body is Hex-Rays output, unmodified: 0010e3f0.c
// RVA 0x10E3F0  EA 0x1E5DCD0E3F0  size 121
// name sub_1E5DCD0E3F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD0E3F0(__int64 a1, __int64 a2, __int128 *a3, __int128 *a4)
{
  __int128 v4; // xmm2
  __int128 v6; // xmm3
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  char *v9; // rax
  char result; // al
  char *v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a4;
  v6 = a4[1];
  *((_QWORD *)a4 + 3) = 15;
  *(_BYTE *)a4 = 0;
  *((_QWORD *)a4 + 2) = 0;
  v7 = *a3;
  v8 = a3[1];
  *(_BYTE *)a3 = 0;
  *((_QWORD *)a3 + 2) = 0;
  v9 = (char *)a2;
  *((_QWORD *)a3 + 3) = 15;
  *(_OWORD *)a2 = v7;
  *(_OWORD *)(a2 + 16) = v8;
  *(_OWORD *)(a2 + 32) = v4;
  *(_OWORD *)(a2 + 48) = v6;
  if ( *(_QWORD *)(a2 + 24) > 0xFu )
    v9 = *(char **)a2;
  v11[0] = v9;
  v11[1] = *(char **)(a2 + 16);
  result = sub_1E5DCCD9D90(v11);
  *(_BYTE *)(a2 + 64) = result;
  return result;
}

