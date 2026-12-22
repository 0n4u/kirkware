// RVA 0x3b5e00  size 532 B  kind function
// class -
// symbol sub_1E5DCFB5E00  category unclassified
// body is Hex-Rays output, unmodified: 003b5e00.c
// RVA 0x3B5E00  EA 0x1E5DCFB5E00  size 532
// name sub_1E5DCFB5E00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB5E00(__int64 *a1)
{
  __int64 v1; // rbp
  _DWORD *v2; // rbx
  int v4; // edi
  unsigned int v5; // r9d
  __int64 result; // rax
  __int64 v7; // rsi
  __int64 v8; // r10
  __int64 v9; // rax
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rbx
  _DWORD *v16; // rbx
  unsigned int v17; // [rsp+30h] [rbp-98h] BYREF
  int v18; // [rsp+38h] [rbp-90h] BYREF
  int v19; // [rsp+40h] [rbp-88h]
  _DWORD v20[20]; // [rsp+50h] [rbp-78h] BYREF

  v1 = a1[2];
  v2 = (_DWORD *)a1[1];
  v18 = 3;
  v4 = -1;
  if ( (unsigned int)sub_1E5DCFB6020(a1, &v18, 1) != 1 )
    return 160;
  v5 = v19;
  if ( v19 < 0 )
    return 160;
  *(_DWORD *)(v1 + 40) = v19;
  if ( (v2[4] - *v2) / 0x14u < v5 )
    return 160;
  if ( !v5 || (*(_QWORD *)(v1 + 32) = sub_1E5DCF7CD80(*a1, 20, 0, v5, 0, (int *)&v17), (result = v17) == 0) )
  {
    v7 = -20;
    while ( 1 )
    {
      v8 = a1[1];
      while ( 1 )
      {
        if ( *(int *)(v8 + 24) < 2 )
          sub_1E5DCFB63B0(v8);
        *(_DWORD *)(v8 + 24) = 0;
        v9 = sub_1E5DCFB6330(v8);
        if ( v9 )
          break;
        if ( *(_DWORD *)(v8 + 24) != 2 )
        {
          v10 = 0;
          goto LABEL_14;
        }
      }
      v10 = *(_QWORD *)v8 + ~v9;
LABEL_14:
      if ( !v9 )
        return 160;
      v11 = sub_1E5DCFB6490(v9, v10) - 20;
      if ( !v11 || (v12 = v11 - 1) == 0 || (v13 = v12 - 2) == 0 )
      {
        if ( v4 + 1 != *(_DWORD *)(v1 + 40) )
          *(_DWORD *)(v1 + 40) = v4 + 1;
        return 0;
      }
      v14 = v13 - 33;
      if ( v14 )
      {
        if ( v14 != 19 )
          return 160;
      }
      else
      {
        ++v4;
        v7 += 20;
        if ( v4 >= *(_DWORD *)(v1 + 40) )
          return 160;
        v15 = *(_QWORD *)(v1 + 32);
        v20[0] = 3;
        v20[4] = 2;
        v16 = (_DWORD *)(v7 + v15);
        v20[8] = 2;
        v20[12] = 2;
        v20[16] = 2;
        if ( (unsigned int)sub_1E5DCFB6020(a1, v20, 5) != 5 )
          return 160;
        *v16 = v20[2];
        v16[1] = v20[6];
        v16[2] = v20[10];
        v16[3] = v20[14];
        v16[4] = v20[18];
      }
    }
  }
  return result;
}

