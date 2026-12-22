// RVA 0x3d9710  size 700 B  kind function
// class -
// symbol sub_1E5DCFD9710  category unclassified
// body is Hex-Rays output, unmodified: 003d9710.c
// RVA 0x3D9710  EA 0x1E5DCFD9710  size 700
// name sub_1E5DCFD9710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD9710(__int64 a1, __int64 *a2)
{
  int v3; // ebp
  __int64 v4; // r15
  int v5; // r14d
  __int64 v6; // rcx
  int v7; // r9d
  __int64 v8; // rsi
  __int64 v9; // r13
  int v10; // r12d
  int v11; // r8d
  int v13; // r9d
  __int64 v14; // rbx
  int v15; // r10d
  int v16; // ecx
  __int64 v17; // r8
  int v18; // eax
  int v19; // edi
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rsi
  __int64 v23; // rbx
  int v24; // r11d
  int v25; // r9d
  int v26; // [rsp+0h] [rbp-78h]
  __int64 v27; // [rsp+8h] [rbp-70h]
  __int64 v28; // [rsp+10h] [rbp-68h]
  __int64 v29; // [rsp+18h] [rbp-60h]
  __int64 v30; // [rsp+20h] [rbp-58h]
  int v33; // [rsp+90h] [rbp+18h]
  int v34; // [rsp+98h] [rbp+20h]

  if ( !a1 || !a2 )
    return 6;
  v3 = *(_DWORD *)(a1 + 4);
  v4 = *((int *)a2 + 2);
  v34 = v4;
  if ( (int)v4 < v3 )
    return 6;
  v5 = *(_DWORD *)a1;
  v6 = *((unsigned int *)a2 + 3);
  if ( (int)v6 < v5 )
    return 6;
  v7 = *(unsigned __int8 *)(a1 + 26);
  if ( !(_BYTE)v7 )
    return 6;
  v8 = *(_QWORD *)(a1 + 16);
  v9 = *a2;
  v28 = *a2;
  v30 = v8;
  v10 = ((int)v4 - v3) / 2;
  v26 = v10;
  v11 = ((int)v6 - v5) / 2;
  if ( v7 == 1 )
  {
    if ( (int)v6 > 0 )
    {
      v29 = *((unsigned int *)a2 + 3);
      v27 = 16 * v4;
      v19 = ((int)v6 - v5) / -2;
      v20 = 16 * v4;
      v21 = v11 + v5 - 1;
      v33 = v21;
      do
      {
        if ( (int)v4 > 0 )
        {
          v22 = (unsigned int)v4;
          v23 = v9;
          v24 = -v10;
          do
          {
            *(_OWORD *)v23 = xmmword_1E5DD1AD878;
            if ( v24 >= 0 && v24 < v3 && v19 >= 0 && v19 < v5 )
            {
              v25 = v19;
              if ( *((_BYTE *)a2 + 101) )
                v25 = v33;
              *(_BYTE *)(v23 + 12) = -((*(_BYTE *)(v24 / 8 + v25 * *(_DWORD *)(a1 + 8) + v30)
                                      & (unsigned __int8)(1 << (7 - v24 % 8))) != 0);
            }
            v23 += 16;
            ++v24;
            --v22;
          }
          while ( v22 );
          LODWORD(v4) = v34;
          v10 = v26;
          v9 = v28;
          v21 = v33;
          v6 = v29;
          v20 = v27;
        }
        v9 += v20;
        --v21;
        ++v19;
        v28 = v9;
        --v6;
        v33 = v21;
        v29 = v6;
      }
      while ( v6 );
    }
  }
  else
  {
    if ( v7 != 2 )
      return 7;
    if ( (int)v6 > 0 )
    {
      v13 = ((int)v6 - v5) / -2;
      v14 = *((unsigned int *)a2 + 3);
      v15 = v11 + v5 - 1;
      do
      {
        v16 = 0;
        if ( (int)v4 > 0 )
        {
          v17 = v9;
          do
          {
            *(_OWORD *)v17 = xmmword_1E5DD1AD878;
            if ( v16 - v10 >= 0 && v16 - v10 < v3 && v13 >= 0 && v13 < v5 )
            {
              v18 = v13;
              if ( *((_BYTE *)a2 + 101) )
                v18 = v15;
              *(_BYTE *)(v17 + 12) = *(_BYTE *)(v16 + v3 * v18 - v10 + v8);
            }
            ++v16;
            v17 += 16;
          }
          while ( v16 < (int)v4 );
        }
        ++v13;
        v9 += 16 * v4;
        --v15;
        --v14;
      }
      while ( v14 );
    }
  }
  return 0;
}

