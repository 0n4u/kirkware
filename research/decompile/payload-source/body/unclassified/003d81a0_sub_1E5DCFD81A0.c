// RVA 0x3d81a0  size 726 B  kind function
// class -
// symbol sub_1E5DCFD81A0  category unclassified
// body is Hex-Rays output, unmodified: 003d81a0.c
// RVA 0x3D81A0  EA 0x1E5DCFD81A0  size 726
// name sub_1E5DCFD81A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD81A0(__int64 *a1, __int128 *a2)
{
  __int64 result; // rax
  __int64 v4; // rdi
  int *v5; // r14
  __int64 v6; // rbp
  __int64 v7; // rsi
  int v8; // ebp
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  int v11; // r13d
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  int i; // r15d
  int v15; // ebx
  int v16; // edi
  __int64 v17; // rsi
  int v18; // r9d
  int v19; // eax
  __int64 v20; // [rsp+30h] [rbp-B8h] BYREF
  int v21; // [rsp+38h] [rbp-B0h]
  int v22; // [rsp+3Ch] [rbp-ACh]
  __int128 v23; // [rsp+40h] [rbp-A8h]
  __int128 v24; // [rsp+50h] [rbp-98h]
  __int128 v25; // [rsp+60h] [rbp-88h]
  __int128 v26; // [rsp+70h] [rbp-78h]
  __int128 v27; // [rsp+80h] [rbp-68h]
  __int64 v28; // [rsp+90h] [rbp-58h]
  unsigned int v29; // [rsp+F0h] [rbp+8h] BYREF
  __int64 v30; // [rsp+F8h] [rbp+10h]
  __int64 v31; // [rsp+100h] [rbp+18h]

  v29 = 0;
  v20 = 0;
  if ( !a1 || !a2 )
    return 6;
  if ( *((_DWORD *)a2 + 4) != 8 )
    return 97;
  v4 = *((_QWORD *)a2 + 1);
  v5 = *(int **)a2;
  if ( !v4 || !v5 )
    return 6;
  v6 = *a1;
  v30 = v6;
  if ( !v6 )
    return 32;
  if ( (unsigned int)(*((_DWORD *)a2 + 20) - 2) > 0x1E )
    return 6;
  v7 = sub_1E5DCF7CD80(v6, 16 * v5[1], 0, *v5, 0, (int *)&v29);
  v31 = v7;
  v20 = v7;
  result = v29;
  if ( !v29 )
  {
    v8 = v5[1];
    v9 = a2[1];
    v23 = *a2;
    v10 = a2[2];
    v11 = *v5;
    v24 = v9;
    v12 = a2[3];
    v21 = v8;
    v25 = v10;
    v13 = a2[4];
    v22 = v11;
    v26 = v12;
    *(_QWORD *)&v12 = *((_QWORD *)a2 + 10);
    v27 = v13;
    v28 = v12;
    result = sub_1E5DCFD9710(v4, &v20);
    v29 = result;
    if ( !(_DWORD)result )
    {
      if ( !v7 )
        goto LABEL_23;
      for ( i = 0; i < v11; ++i )
      {
        v15 = 0;
        if ( v8 > 0 )
        {
          v16 = i * v8;
          do
          {
            v17 = 16LL * v16 + v7;
            if ( (unsigned __int8)sub_1E5DCFD99D0(v17, v15, i, v8, v11) )
            {
              *(_QWORD *)(v17 + 4) = sub_1E5DCFD9B80(v17, v15, i, v18, v11);
              v19 = sub_1E5DCF7AC20((__int64 *)(v17 + 4));
            }
            else
            {
              *(_DWORD *)(v17 + 4) = 13107200;
              v19 = 26214400;
              *(_DWORD *)(v17 + 8) = 13107200;
            }
            ++v15;
            *(_DWORD *)v17 = v19;
            v7 = v31;
            ++v16;
          }
          while ( v15 < v8 );
        }
      }
      v29 = 0;
      if ( v7 )
      {
        sub_1E5DCFD9FC0(&v20);
        sub_1E5DCFDB1E0(&v20);
        v29 = 0;
        result = sub_1E5DCFD9DE0(&v20, v5);
      }
      else
      {
LABEL_23:
        result = 6;
      }
      v29 = result;
    }
    v6 = v30;
  }
  if ( v7 )
  {
    sub_1E5DCF7CD10(v6, v7);
    return v29;
  }
  return result;
}

