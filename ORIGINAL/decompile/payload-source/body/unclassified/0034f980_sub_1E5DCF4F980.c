// RVA 0x34f980  size 326 B  kind function
// class -
// symbol sub_1E5DCF4F980  category unclassified
// body is Hex-Rays output, unmodified: 0034f980.c
// RVA 0x34F980  EA 0x1E5DCF4F980  size 326
// name sub_1E5DCF4F980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int16 __fastcall sub_1E5DCF4F980(__int64 a1, int a2, _WORD *a3)
{
  __int16 v4; // cx
  __int16 v5; // r9
  __int16 v6; // ax
  __int64 v7; // r10
  __int16 v8; // cx
  __int16 v9; // ax
  __int16 v10; // cx
  __int16 v11; // ax
  __int16 v12; // cx
  __int16 v13; // ax
  __int16 v14; // cx
  __int16 v15; // ax
  __int16 v16; // cx
  __int16 v17; // ax
  __int64 v18; // rax
  __int64 v19; // r9
  unsigned int v20; // r8d
  unsigned int v21; // edx
  int v22; // ecx
  unsigned __int16 v24[1]; // [rsp+0h] [rbp-38h]
  __int16 v25; // [rsp+2h] [rbp-36h]
  __int16 v26; // [rsp+4h] [rbp-34h]
  __int16 v27; // [rsp+6h] [rbp-32h]
  __int16 v28; // [rsp+8h] [rbp-30h]
  __int16 v29; // [rsp+Ah] [rbp-2Eh]
  __int16 v30; // [rsp+Ch] [rbp-2Ch]
  __int16 v31; // [rsp+Eh] [rbp-2Ah]
  __int16 v32; // [rsp+10h] [rbp-28h]
  __int16 v33; // [rsp+12h] [rbp-26h]
  __int16 v34; // [rsp+14h] [rbp-24h]
  __int16 v35; // [rsp+16h] [rbp-22h]
  __int16 v36; // [rsp+18h] [rbp-20h]
  __int16 v37; // [rsp+1Ah] [rbp-1Eh]
  __int16 v38; // [rsp+1Ch] [rbp-1Ch]
  __int16 v39; // [rsp+1Eh] [rbp-1Ah]

  v4 = a3[3];
  v5 = 2 * *a3 + a3[1];
  v25 = 2 * *a3;
  v5 *= 2;
  v6 = v5 + a3[2];
  v26 = v5;
  v7 = a2;
  v27 = 2 * v6;
  v8 = 2 * (2 * v6 + v4);
  v9 = v8 + a3[4];
  v28 = v8;
  v9 *= 2;
  v10 = v9 + a3[5];
  v29 = v9;
  v10 *= 2;
  v11 = v10 + a3[6];
  v30 = v10;
  v11 *= 2;
  v12 = v11 + a3[7];
  v31 = v11;
  v12 *= 2;
  v13 = v12 + a3[8];
  v32 = v12;
  v13 *= 2;
  v14 = v13 + a3[9];
  v33 = v13;
  v14 *= 2;
  v15 = v14 + a3[10];
  v34 = v14;
  v15 *= 2;
  v16 = v15 + a3[11];
  v35 = v15;
  v16 *= 2;
  v17 = v16 + a3[12];
  v36 = v16;
  v37 = 2 * v17;
  v38 = 2 * (a3[13] + 2 * v17);
  LOWORD(v18) = 2 * (a3[14] + v38);
  v39 = v18;
  if ( a2 >= 0 )
  {
    v19 = 0;
    do
    {
      v18 = *(unsigned __int16 *)(a1 + 4 * v19 + 2);
      if ( *(_WORD *)(a1 + 4 * v19 + 2) )
      {
        v20 = v24[v18];
        v24[v18] = v20 + 1;
        v21 = 0;
        do
        {
          LODWORD(v18) = v18 - 1;
          v22 = v20 & 1;
          v20 >>= 1;
          v21 = 2 * (v21 | v22);
        }
        while ( (int)v18 > 0 );
        *(_WORD *)(a1 + 4 * v19) = v21 >> 1;
      }
      ++v19;
    }
    while ( v19 <= v7 );
  }
  return v18;
}

