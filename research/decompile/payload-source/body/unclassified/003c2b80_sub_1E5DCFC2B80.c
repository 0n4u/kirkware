// RVA 0x3c2b80  size 540 B  kind function
// class -
// symbol sub_1E5DCFC2B80  category unclassified
// body is Hex-Rays output, unmodified: 003c2b80.c
// RVA 0x3C2B80  EA 0x1E5DCFC2B80  size 540
// name sub_1E5DCFC2B80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC2B80(unsigned __int8 *a1, __int64 a2)
{
  unsigned int v4; // ecx
  unsigned __int8 *v5; // rbx
  __int64 v6; // r14
  unsigned int v7; // ebp
  int v8; // esi
  unsigned int v9; // esi
  unsigned int v10; // esi
  unsigned __int8 *v11; // r13
  __int64 v12; // r12
  unsigned int v13; // ecx
  unsigned int v14; // esi
  int v15; // r14d
  __int16 v16; // r15
  __int16 v17; // ax
  __int16 v18; // r15
  unsigned int v19; // r14d
  unsigned __int8 *v20; // rdx
  unsigned __int8 *v21; // rsi
  int v22; // eax
  int v23; // ecx
  unsigned __int8 *v25; // [rsp+50h] [rbp+8h]

  if ( (unsigned __int64)(a1 + 4) > *(_QWORD *)(a2 + 264) )
    sub_1E5DCF7DCF0(a2, 8);
  v4 = a1[3] | (a1[2] << 8);
  v25 = &a1[v4];
  if ( (unsigned __int64)v25 > *(_QWORD *)(a2 + 264) || v4 < 0x206 )
    sub_1E5DCF7DCF0(a2, 8);
  v5 = a1 + 6;
  v6 = 256;
  v7 = 0;
  do
  {
    v8 = *v5;
    v5 += 2;
    v9 = *(v5 - 1) | (v8 << 8);
    if ( *(int *)(a2 + 272) >= 2 && (v9 & 7) != 0 )
      sub_1E5DCF7DCF0(a2, 8);
    v10 = v9 >> 3;
    if ( v10 > v7 )
      v7 = v10;
    --v6;
  }
  while ( v6 );
  v11 = &v5[8 * v7 + 8];
  if ( (unsigned __int64)v11 > *(_QWORD *)(a2 + 264) )
    sub_1E5DCF7DCF0(a2, 8);
  v12 = v7 + 1;
  do
  {
    v13 = v5[1] | (*v5 << 8);
    v14 = v5[3] | (v5[2] << 8);
    v15 = v5[6] << 8;
    v16 = v5[4] << 8;
    v17 = v5[5];
    v5 += 8;
    v18 = v17 | v16;
    v19 = *(v5 - 1) | v15;
    if ( v14 )
    {
      if ( *(int *)(a2 + 272) >= 2 && (v13 >= 0x100 || v14 > 256 - v13) )
        sub_1E5DCF7DCF0(a2, 8);
      if ( v19 )
      {
        v20 = &v5[v19 - 2];
        if ( v20 < v11 || &v20[2 * v14] > v25 )
          sub_1E5DCF7DCF0(a2, 9);
        if ( *(int *)(a2 + 272) >= 1 )
        {
          v21 = &v5[2 * v14];
          while ( v5 < v21 )
          {
            v22 = *v5;
            v5 += 2;
            v23 = (v22 << 8) | *(v5 - 1);
            if ( v23 && (unsigned int)(unsigned __int16)(v23 + v18) >= *(_DWORD *)(a2 + 288) )
              sub_1E5DCF7DCF0(a2, 16);
          }
        }
      }
    }
    --v12;
  }
  while ( v12 );
  return 0;
}

