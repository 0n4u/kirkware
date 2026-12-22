// RVA 0x3adf80  size 635 B  kind function
// class -
// symbol sub_1E5DCFADF80  category unclassified
// body is Hex-Rays output, unmodified: 003adf80.c
// RVA 0x3ADF80  EA 0x1E5DCFADF80  size 635
// name sub_1E5DCFADF80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFADF80(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  _DWORD *v3; // rsi
  unsigned int v6; // r9d
  unsigned int v7; // eax
  unsigned int v8; // eax
  __int64 v9; // rdi
  __int64 result; // rax
  unsigned int v11; // edx
  int v12; // ebx
  __int64 v13; // rbx
  int v14; // r9d
  unsigned int v15; // ecx
  int v16; // r11d
  unsigned int v17; // r8d
  unsigned int v18; // r10d
  __int128 *v19; // rcx
  __int128 *v20; // r8
  __int128 v21; // xmm0
  unsigned int v22; // edx
  unsigned int v23; // eax
  __int64 v24; // r8
  int v25; // r10d
  unsigned int v26; // r9d
  unsigned int v27; // edx
  unsigned int v28; // ecx
  unsigned int v29; // eax
  unsigned int v30; // r9d
  unsigned int v31; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 152);
  v3 = (_DWORD *)(a2 + 312);
  v31 = sub_1E5DCF7AAD0(a1, 0);
  if ( v31 )
    return 1;
  v31 = sub_1E5DCF7A4A0((__int64 *)a1, byte_1E5DD19B9E0, (__int64)v3);
  if ( v31 )
    return 1;
  if ( *v3 != 1885562369 )
    return 3;
  v6 = v3[1];
  if ( !v6 )
    return 3;
  v7 = *(_DWORD *)(a1 + 8);
  if ( v7 < 0x10 )
    return 3;
  v8 = v7 >> 4;
  if ( v6 > v8 || v6 > 9 )
  {
    v6 = 9;
    if ( v8 < 9 )
      v6 = v8;
    v3[1] = v6;
  }
  v9 = sub_1E5DCF7CD80(v2, 16, 0, v6, 0, (int *)&v31);
  *(_QWORD *)(a2 + 320) = v9;
  result = v31;
  if ( !v31 )
  {
    v11 = v3[1];
    v12 = 0;
    if ( v11 )
    {
      do
      {
        v31 = sub_1E5DCF7A4A0((__int64 *)a1, byte_1E5DD19B9F0, v9);
        if ( v31 )
          goto LABEL_30;
        v11 = v3[1];
        v9 += 16;
      }
      while ( ++v12 < v11 );
    }
    v13 = *(_QWORD *)(a2 + 320);
    v14 = 0;
    if ( v11 != 1 )
    {
      while ( 1 )
      {
        v15 = v11;
        v16 = 0;
        v17 = 0;
        if ( v11 - v14 != 1 )
          break;
LABEL_22:
        v11 = v15;
        if ( v16 )
        {
          if ( ++v14 < v15 - 1 )
            continue;
        }
        goto LABEL_24;
      }
      while ( 1 )
      {
        v18 = v17 + 1;
        v19 = (__int128 *)(v13 + 16LL * v17);
        v20 = (__int128 *)(v13 + 16LL * (v17 + 1));
        if ( *((_DWORD *)v19 + 3) > *((_DWORD *)v20 + 3) )
        {
          v16 = 1;
          v21 = *v20;
          *v20 = *v19;
          *v19 = v21;
        }
        v22 = *((_DWORD *)v19 + 2);
        v23 = *((_DWORD *)v20 + 3);
        if ( v22 > v23 || *((_DWORD *)v19 + 3) > v23 - v22 )
          break;
        v15 = v3[1];
        v17 = v18;
        if ( v18 >= v15 - v14 - 1 )
          goto LABEL_22;
      }
      v31 = 9;
      goto LABEL_30;
    }
LABEL_24:
    v24 = *(_QWORD *)(a2 + 320);
    v25 = 0;
    v26 = *(_DWORD *)(a1 + 8);
    v27 = v11 - 1;
    if ( v27 )
    {
      do
      {
        v28 = *(_DWORD *)(v24 + 8);
        if ( v28 > v26 || *(_DWORD *)(v24 + 12) > v26 - v28 )
          goto LABEL_29;
        v24 += 16;
      }
      while ( ++v25 < v27 );
    }
    v29 = *(_DWORD *)(v24 + 12);
    if ( v29 > v26 )
    {
LABEL_29:
      v31 = 8;
LABEL_30:
      sub_1E5DCF7CD10(v2, *(_QWORD *)(a2 + 320));
      result = v31;
      *(_QWORD *)(a2 + 320) = 0;
      return result;
    }
    v30 = v26 - v29;
    if ( *(_DWORD *)(v24 + 8) > v30 )
      *(_DWORD *)(v24 + 8) = v30;
    return 0;
  }
  return result;
}

