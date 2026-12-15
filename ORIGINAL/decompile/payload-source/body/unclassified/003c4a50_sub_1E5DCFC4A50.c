// RVA 0x3c4a50  size 882 B  kind function
// class -
// symbol sub_1E5DCFC4A50  category unclassified
// body is Hex-Rays output, unmodified: 003c4a50.c
// RVA 0x3C4A50  EA 0x1E5DCFC4A50  size 882
// name sub_1E5DCFC4A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC4A50(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int8 *v2; // r15
  unsigned __int8 *v3; // rbp
  unsigned int v4; // r13d
  unsigned int v5; // edi
  unsigned int v6; // r14d
  unsigned int v7; // esi
  unsigned int v8; // edi
  unsigned int v9; // r12d
  unsigned int v10; // r15d
  unsigned __int8 *v11; // rsi
  unsigned int v12; // edi
  __int64 v13; // r14
  int v14; // eax
  int v15; // edi
  int v16; // ebp
  unsigned int v17; // edi
  unsigned int v18; // ebp
  unsigned int v19; // r15d
  unsigned __int8 *v20; // rbp
  unsigned __int8 *v21; // rsi
  unsigned int v22; // edi
  __int64 v23; // r14
  int v24; // eax
  int v25; // edi
  unsigned int v26; // edi
  bool v27; // zf
  unsigned int v29; // [rsp+78h] [rbp+10h]
  __int64 v30; // [rsp+80h] [rbp+18h]
  unsigned __int8 *v31; // [rsp+88h] [rbp+20h]

  v2 = a1 + 10;
  v3 = a1;
  if ( (unsigned __int64)(a1 + 10) > *(_QWORD *)(a2 + 264) )
    sub_1E5DCF7DCF0(a2, 8);
  v4 = a1[5] | ((a1[4] | ((a1[3] | (a1[2] << 8)) << 8)) << 8);
  v5 = a1[9] | ((a1[8] | ((a1[7] | (a1[6] << 8)) << 8)) << 8);
  if ( v4 > (unsigned int)*(_QWORD *)(a2 + 264) - (unsigned int)a1 || v4 < 0xA || (v4 - 10) / 0xB < v5 )
    sub_1E5DCF7DCF0(a2, 8);
  v6 = 1;
  if ( v5 )
  {
    v30 = v5;
    do
    {
      v31 = v2 + 11;
      v7 = v2[2] | ((v2[1] | (*v2 << 8)) << 8);
      v8 = v2[6] | ((v2[5] | ((v2[4] | (v2[3] << 8)) << 8)) << 8);
      v9 = v2[10] | ((v2[9] | ((v2[8] | (v2[7] << 8)) << 8)) << 8);
      if ( v8 >= v4 || v9 >= v4 )
        sub_1E5DCF7DCF0(a2, 8);
      if ( v7 < v6 )
        sub_1E5DCF7DCF0(a2, 8);
      v29 = v7 + 1;
      if ( v8 )
      {
        v10 = 0;
        v11 = &v3[v8 + 4];
        if ( (unsigned __int64)v11 > *(_QWORD *)(a2 + 264) )
          sub_1E5DCF7DCF0(a2, 8);
        v12 = v3[v8 + 3] | ((v3[v8 + 2] | ((v3[v8 + 1] | (v3[v8] << 8)) << 8)) << 8);
        if ( v12 > ((unsigned int)*(_QWORD *)(a2 + 264) - (unsigned int)v11) >> 2 )
          sub_1E5DCF7DCF0(a2, 8);
        if ( v12 )
        {
          v13 = v12;
          do
          {
            v14 = v11[1];
            v15 = *v11;
            v16 = v11[3];
            v11 += 4;
            v17 = *(v11 - 2) | ((v14 | (v15 << 8)) << 8);
            v18 = v17 + v16;
            if ( v18 >= 0x110000 )
              sub_1E5DCF7DCF0(a2, 8);
            if ( v17 < v10 )
              sub_1E5DCF7DCF0(a2, 8);
            v10 = v18 + 1;
            --v13;
          }
          while ( v13 );
          v3 = a1;
        }
      }
      if ( v9 )
      {
        v19 = 0;
        v20 = &v3[v9];
        v21 = v20 + 4;
        if ( (unsigned __int64)(v20 + 4) > *(_QWORD *)(a2 + 264) )
          sub_1E5DCF7DCF0(a2, 8);
        v22 = v20[3] | ((v20[2] | (((*v20 << 8) | v20[1]) << 8)) << 8);
        if ( v22 > ((unsigned int)*(_QWORD *)(a2 + 264) - (unsigned int)v21) / 5 )
          sub_1E5DCF7DCF0(a2, 8);
        if ( v22 )
        {
          v23 = v22;
          do
          {
            v24 = v21[1];
            v25 = *v21;
            v21 += 5;
            v26 = *(v21 - 3) | ((v24 | (v25 << 8)) << 8);
            if ( v26 >= 0x110000 )
              sub_1E5DCF7DCF0(a2, 8);
            if ( v26 < v19 )
              sub_1E5DCF7DCF0(a2, 8);
            v19 = v26 + 1;
            if ( *(int *)(a2 + 272) >= 1 && (*(v21 - 1) | (*(v21 - 2) << 8)) >= *(_DWORD *)(a2 + 288) )
              sub_1E5DCF7DCF0(a2, 16);
            --v23;
          }
          while ( v23 );
        }
      }
      v27 = v30-- == 1;
      v3 = a1;
      v6 = v29;
      v2 = v31;
    }
    while ( !v27 );
  }
  return 0;
}

