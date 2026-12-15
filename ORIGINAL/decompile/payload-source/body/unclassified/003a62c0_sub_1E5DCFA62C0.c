// RVA 0x3a62c0  size 567 B  kind function
// class -
// symbol sub_1E5DCFA62C0  category unclassified
// body is Hex-Rays output, unmodified: 003a62c0.c
// RVA 0x3A62C0  EA 0x1E5DCFA62C0  size 567
// name sub_1E5DCFA62C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA62C0(__int64 a1, int a2, int a3, _QWORD *a4)
{
  unsigned int v4; // edx
  unsigned int v5; // eax
  unsigned int v6; // r8d
  __int64 *v8; // rbx
  __int64 *v9; // r14
  unsigned int v10; // edi
  __int64 result; // rax
  unsigned int v12; // edx
  unsigned __int8 *v13; // r8
  unsigned int v14; // ecx
  unsigned int v15; // esi
  char v16; // r11
  unsigned int v17; // r9d
  unsigned int v18; // edx
  unsigned __int8 *v19; // rax
  int v20; // ecx
  int v21; // edx
  unsigned __int8 *v22; // rax
  int v23; // edx
  int v24; // ecx
  unsigned int v25; // edx
  unsigned __int8 *v26; // r10
  unsigned __int8 *v27; // rax
  int v28; // ecx
  int v29; // edx
  int v30; // edx
  int v31; // ecx
  unsigned int v32; // edx
  int v33; // ecx
  int v34; // edx
  int v35; // ecx
  int v36; // edx
  int v37; // edx

  *a4 = 0;
  v4 = a2 - 1;
  v5 = *(_DWORD *)(a1 + 536);
  v6 = a3 - 1;
  if ( v4 >= v5 || v6 >= v5 )
    return 0;
  v8 = *(__int64 **)(a1 + 568);
  v9 = *(__int64 **)(a1 + 160);
  v10 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 552) + 16LL * v6)
      | (*(_DWORD *)(*(_QWORD *)(a1 + 552) + 16LL * v4) << 16);
  if ( !v8 )
    return 0;
  while ( v10 < *((_DWORD *)v8 + 6) || v10 > *((_DWORD *)v8 + 7) )
  {
    v8 = (__int64 *)*v8;
    if ( !v8 )
      return 0;
  }
  result = sub_1E5DCF7AAD0(*(_QWORD *)(a1 + 160), *((unsigned int *)v8 + 4));
  if ( !(_DWORD)result )
  {
    result = sub_1E5DCF79E20(v9, *((_DWORD *)v8 + 3) * (unsigned int)*((unsigned __int8 *)v8 + 8));
    if ( !(_DWORD)result )
    {
      v12 = *((unsigned __int8 *)v8 + 8);
      v13 = (unsigned __int8 *)v9[7];
      _BitScanReverse(&v14, v12);
      v15 = *((_DWORD *)v8 + 3);
      v16 = *((_BYTE *)v8 + 9) & 1;
      v17 = v15 * (1 << v14);
      v18 = v12 - (1 << v14);
      if ( v18 )
      {
        v19 = &v13[v15 * v18];
        v20 = *v19;
        v21 = v19[1];
        if ( v16 )
        {
          v22 = v19 + 4;
          v23 = *(v22 - 2) | (((v20 << 8) | v21) << 8);
          v24 = *(v22 - 1);
          v21 = v23 << 8;
        }
        else
        {
          v22 = v19 + 2;
          v24 = v20 << 16;
        }
        v25 = v24 | v21;
        if ( v25 == v10 )
          goto LABEL_29;
        if ( v25 < v10 )
          v13 = &v22[((*((_BYTE *)v8 + 9) & 2) != 0) + 1];
      }
      if ( v17 <= v15 )
      {
LABEL_25:
        v33 = *v13;
        if ( v16 )
        {
          v22 = v13 + 4;
          v34 = v13[2] | (((v33 << 8) | v13[1]) << 8);
          v35 = v13[3];
          v36 = v34 << 8;
        }
        else
        {
          v36 = v13[1];
          v22 = v13 + 2;
          v35 = v33 << 16;
        }
        if ( (v35 | v36) != v10 )
          goto LABEL_33;
      }
      else
      {
        while ( 1 )
        {
          v17 >>= 1;
          v26 = v13;
          v27 = &v13[v17];
          v13 = v27;
          v28 = *v27;
          v29 = v27[1];
          if ( v16 )
          {
            v22 = v27 + 4;
            v30 = *(v22 - 2) | (((v28 << 8) | v29) << 8);
            v31 = *(v22 - 1);
            v29 = v30 << 8;
          }
          else
          {
            v22 = v27 + 2;
            v31 = v28 << 16;
          }
          v32 = v31 | v29;
          if ( v32 == v10 )
            break;
          if ( v32 >= v10 )
            v13 = v26;
          if ( v17 <= v15 )
            goto LABEL_25;
        }
      }
LABEL_29:
      if ( (*((_BYTE *)v8 + 9) & 2) != 0 )
        v37 = v22[1] | (__int16)(*v22 << 8);
      else
        v37 = *v22;
      *(_DWORD *)a4 = v37 + *((__int16 *)v8 + 5);
LABEL_33:
      sub_1E5DCF79F60(v9);
      return 0;
    }
  }
  return result;
}

