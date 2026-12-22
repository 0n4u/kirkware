// RVA 0x378640  size 463 B  kind function
// class -
// symbol sub_1E5DCF78640  category unclassified
// body is Hex-Rays output, unmodified: 00378640.c
// RVA 0x378640  EA 0x1E5DCF78640  size 463
// name sub_1E5DCF78640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF78640(unsigned __int16 *a1)
{
  int v1; // edi
  __int64 v3; // rax
  int *v4; // rsi
  int v5; // r8d
  unsigned __int64 v6; // rbx
  int v7; // edx
  int *v8; // r11
  int v9; // r9d
  int v10; // r10d
  int v11; // ecx
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  __int64 v15; // r12
  int v16; // ecx
  char v17; // r14
  char v18; // r15
  __int64 v19; // r13
  int v20; // eax
  int v21; // eax
  unsigned int v22; // eax
  int v23; // eax
  unsigned __int16 *v24; // rbp
  __int64 v25; // rax
  int v26; // r10d
  int v27; // r11d
  int v28; // r9d
  int v29; // r8d
  int v30; // r9d
  int v31; // r8d
  int v32; // edx
  int v33; // ecx

  v1 = 0;
  if ( !a1 )
    return 0;
  v3 = a1[1];
  if ( !(_WORD)v3 )
    return 0;
  v4 = *((int **)a1 + 1);
  v5 = *v4;
  v6 = (unsigned __int64)&v4[2 * v3];
  v7 = v4[1];
  v8 = v4 + 2;
  v9 = *v4;
  v10 = v7;
  if ( (unsigned __int64)(v4 + 2) >= v6 )
    return 2;
  do
  {
    v11 = *v8;
    v12 = *v8;
    if ( *v8 >= v9 )
      v12 = v9;
    v9 = v12;
    if ( v11 <= v5 )
      v11 = v5;
    v5 = v11;
    v13 = v8[1];
    v14 = v13;
    if ( v13 >= v10 )
      v14 = v10;
    v10 = v14;
    if ( v13 <= v7 )
      v13 = v7;
    v8 += 2;
    v7 = v13;
  }
  while ( (unsigned __int64)v8 < v6 );
  if ( v9 == v5 || v14 == v13 || v9 < -16777216 || v14 < -16777216 || v5 > 0x1000000 || v13 > 0x1000000 )
    return 2;
  v15 = *a1;
  v16 = -v5;
  v17 = 0;
  v18 = 0;
  if ( v5 > 0 )
    v16 = v5;
  LODWORD(v19) = -1;
  v20 = -v9;
  if ( v9 > 0 )
    v20 = v9;
  _BitScanReverse((unsigned int *)&v20, v20 | v16);
  v21 = v20 - 14;
  if ( v21 > 0 )
    v17 = v21;
  _BitScanReverse(&v22, v7 - v10);
  v23 = v22 - 14;
  if ( v23 > 0 )
    v18 = v23;
  if ( !*a1 )
    return 2;
  v24 = *((unsigned __int16 **)a1 + 3);
  do
  {
    LODWORD(v25) = v19 + 1;
    v19 = *v24;
    v25 = (int)v25;
    if ( (int)v25 <= v19 )
    {
      v26 = v4[2 * v19] >> v17;
      v27 = v4[2 * v19 + 1] >> v18;
      do
      {
        v28 = v4[2 * v25];
        v29 = v4[2 * v25++ + 1];
        v30 = v28 >> v17;
        v31 = v29 >> v18;
        v32 = v31 - v27;
        v27 = v31;
        v33 = v30 + v26;
        v26 = v30;
        v1 += v33 * v32;
      }
      while ( v25 <= v19 );
    }
    ++v24;
    --v15;
  }
  while ( v15 );
  if ( v1 > 0 )
    return 1;
  if ( v1 >= 0 )
    return 2;
  else
    return 0;
}

