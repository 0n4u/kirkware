// RVA 0x1f7150  size 383 B  kind function
// class -
// symbol sub_1E5DCDF7150  category crt-stl
// body is Hex-Rays output, unmodified: 001f7150.c
// RVA 0x1F7150  EA 0x1E5DCDF7150  size 383
// name sub_1E5DCDF7150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF7150(__int64 a1)
{
  int v2; // ecx
  int v3; // edx
  int v4; // ecx
  int v5; // ecx
  int v6; // edx
  int v7; // ecx
  int v8; // ecx
  int v9; // edx
  int v10; // ecx
  int v11; // ecx
  int v12; // edx
  int v13; // ecx
  int v14; // ecx
  int v15; // edx
  int v16; // ecx
  int v17; // ecx
  int v18; // edx
  int v19; // ecx
  __int64 result; // rax
  _OWORD v21[3]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v22; // [rsp+50h] [rbp-18h]

  if ( *(int *)(a1 + 172) > 1 )
    sub_1E5DCDFC1E0(a1 + 168, a1);
  v2 = *(_DWORD *)(a1 + 4);
  if ( v2 < 0 )
  {
    v3 = 0;
    v4 = v2 / 2 + v2;
    if ( v4 > 0 )
      v3 = v4;
    sub_1E5DCDDFA50((int *)a1, v3);
  }
  *(_DWORD *)a1 = 0;
  v5 = *(_DWORD *)(a1 + 20);
  if ( v5 < 0 )
  {
    v6 = 0;
    v7 = v5 / 2 + v5;
    if ( v7 > 0 )
      v6 = v7;
    sub_1E5DCDDF4F0((int *)(a1 + 16), v6);
  }
  *(_DWORD *)(a1 + 16) = 0;
  v8 = *(_DWORD *)(a1 + 36);
  if ( v8 < 0 )
  {
    v9 = 0;
    v10 = v8 / 2 + v8;
    if ( v10 > 0 )
      v9 = v10;
    sub_1E5DCDDF200((int *)(a1 + 32), v9);
  }
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 44LL);
  *(_OWORD *)(a1 + 136) = 0;
  *(_OWORD *)(a1 + 152) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_QWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  v11 = *(_DWORD *)(a1 + 92);
  if ( v11 < 0 )
  {
    v12 = 0;
    v13 = v11 / 2 + v11;
    if ( v13 > 0 )
      v12 = v13;
    sub_1E5DCDDFCA0((int *)(a1 + 88), v12);
  }
  *(_DWORD *)(a1 + 88) = 0;
  v14 = *(_DWORD *)(a1 + 108);
  if ( v14 < 0 )
  {
    v15 = 0;
    v16 = v14 / 2 + v14;
    if ( v16 > 0 )
      v15 = v16;
    sub_1E5DCDDF040((int *)(a1 + 104), v15);
  }
  *(_DWORD *)(a1 + 104) = 0;
  v17 = *(_DWORD *)(a1 + 124);
  if ( v17 < 0 )
  {
    v18 = 0;
    v19 = v17 / 2 + v17;
    if ( v19 > 0 )
      v18 = v19;
    sub_1E5DCDDF040((int *)(a1 + 120), v18);
  }
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 168) = 0;
  v22 = 0;
  *(_DWORD *)(a1 + 172) = 1;
  memset(v21, 0, sizeof(v21));
  result = sub_1E5DCDDEE60((int *)a1, (__int64)v21);
  *(_DWORD *)(a1 + 192) = 1065353216;
  return result;
}

