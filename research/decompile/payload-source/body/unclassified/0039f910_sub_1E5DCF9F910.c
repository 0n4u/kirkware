// RVA 0x39f910  size 792 B  kind function
// class -
// symbol sub_1E5DCF9F910  category unclassified
// body is Hex-Rays output, unmodified: 0039f910.c
// RVA 0x39F910  EA 0x1E5DCF9F910  size 792
// name sub_1E5DCF9F910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9F910(__int64 a1, _QWORD *a2, unsigned int a3)
{
  __int64 v3; // rax
  unsigned int v5; // r9d
  unsigned int v6; // r15d
  unsigned int v7; // edx
  unsigned int v8; // r12d
  __int64 v10; // r10
  __int64 v11; // r13
  int v13; // r14d
  unsigned int v14; // r8d
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rbp
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rax
  unsigned __int64 *v20; // rcx
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rax
  int v23; // r13d
  unsigned int v24; // eax
  unsigned int v25; // r14d
  int *v26; // rsi
  int v27; // r15d
  unsigned int v28; // ebp
  int v29; // r12d
  _BYTE *v30; // r10
  int v31; // eax
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // [rsp+30h] [rbp-58h]
  unsigned int v36; // [rsp+90h] [rbp+8h] BYREF
  int v37; // [rsp+98h] [rbp+10h]
  unsigned int v38; // [rsp+A0h] [rbp+18h]
  unsigned int v39; // [rsp+A8h] [rbp+20h]

  v38 = a3;
  v3 = *(_QWORD *)(a1 + 576);
  v5 = 0;
  v6 = *(_DWORD *)(a1 + 600) * a3;
  v7 = 0;
  v8 = a3;
  v37 = 0;
  v10 = *(_QWORD *)(v3 + 16);
  v11 = (a2[5] - a2[4] - 8LL) >> 3;
  v36 = 0;
  if ( v6 > (unsigned int)v11 )
    return 161;
  v13 = 5 * a3;
  v14 = *(_DWORD *)(a1 + 652);
  if ( v13 + *(_DWORD *)(a1 + 648) <= v14 )
    goto LABEL_14;
  v15 = *(_QWORD *)(a1 + 632);
  v16 = *(_QWORD *)(a1 + 640);
  v17 = sub_1E5DCF7CD80(v10, 1, v14, v14 + v13, v15, (int *)&v36);
  v7 = v36;
  v18 = v17;
  *(_QWORD *)(a1 + 632) = v17;
  if ( !v7 )
  {
    v19 = *(unsigned int *)(a1 + 648);
    *(_DWORD *)(a1 + 652) += v13;
    *(_QWORD *)(a1 + 640) = v18 + v19;
    if ( v15 )
    {
      if ( v18 != v15 )
      {
        v20 = (unsigned __int64 *)a2[4];
        v21 = v18 - v15;
        if ( (unsigned __int64)v20 < a2[5] )
        {
          do
          {
            v22 = *v20;
            if ( *v20 >= v15 && v22 < v16 )
              *v20 = v21 + v22;
            ++v20;
          }
          while ( (unsigned __int64)v20 < a2[5] );
          v7 = v36;
        }
      }
    }
    v5 = 0;
LABEL_14:
    *(_DWORD *)(a1 + 648) += v13;
    v23 = v11 - v6;
    v24 = v8 + v23;
    v39 = v8 + v23;
    v25 = v8 + v23;
    if ( v8 )
    {
      do
      {
        v35 = 8LL * (v5 + v23);
        v26 = (int *)(*(_QWORD *)(a1 + 608) + 4LL);
        v27 = sub_1E5DCFA1A20(a2, v35 + a2[4]);
        if ( *(_DWORD *)(a1 + 600) > 1u )
        {
          v28 = 1;
          do
          {
            v29 = *v26;
            v30 = *(_BYTE **)(a2[4] + 8LL * v25);
            if ( *v30 == 30 )
            {
              v31 = sub_1E5DCFA1BF0(*(_QWORD *)(a2[4] + 8LL * v25), a2[2], 0, 0);
            }
            else if ( *v30 == 0xFF )
            {
              v31 = (unsigned __int8)v30[4]
                  | (((unsigned __int8)v30[3] | (((unsigned __int8)v30[2] | ((unsigned __int8)v30[1] << 8)) << 8)) << 8);
            }
            else
            {
              v32 = sub_1E5DCFA1AB0(*(_QWORD *)(a2[4] + 8LL * v25), a2[2]);
              if ( v32 <= 0x7FFF )
              {
                if ( v32 >= -32767 )
                  v31 = v32 << 16;
                else
                  v31 = -2147483647;
              }
              else
              {
                v31 = 0x7FFFFFFF;
              }
            }
            v27 += sub_1E5DCF77760(v31, v29);
            ++v25;
            ++v28;
            ++v26;
          }
          while ( v28 < *(_DWORD *)(a1 + 600) );
          v8 = v38;
        }
        v33 = a2[4];
        v34 = *(_QWORD *)(a1 + 640);
        v5 = ++v37;
        *(_QWORD *)(v35 + v33) = v34;
        *(_BYTE *)(*(_QWORD *)(a1 + 640))++ = -1;
        *(_BYTE *)(*(_QWORD *)(a1 + 640))++ = HIBYTE(v27);
        *(_BYTE *)(*(_QWORD *)(a1 + 640))++ = BYTE2(v27);
        *(_BYTE *)(*(_QWORD *)(a1 + 640))++ = BYTE1(v27);
        *(_BYTE *)(*(_QWORD *)(a1 + 640))++ = v27;
      }
      while ( v5 < v8 );
      v7 = v36;
      v24 = v39;
    }
    a2[5] = a2[4] + 8LL * v24;
  }
  return v7;
}

