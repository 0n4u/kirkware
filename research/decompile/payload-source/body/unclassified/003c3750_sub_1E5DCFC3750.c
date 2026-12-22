// RVA 0x3c3750  size 708 B  kind function
// class -
// symbol sub_1E5DCFC3750  category unclassified
// body is Hex-Rays output, unmodified: 003c3750.c
// RVA 0x3C3750  EA 0x1E5DCFC3750  size 708
// name sub_1E5DCFC3750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC3750(__int64 *a1, unsigned int *a2, __int64 a3)
{
  unsigned int v3; // eax
  __int64 v7; // rdx
  unsigned int v8; // edi
  unsigned int v9; // r9d
  __int64 v10; // r14
  unsigned __int64 v11; // r15
  unsigned int v12; // eax
  int v13; // r11d
  __int64 v14; // r10
  unsigned int v15; // ebp
  __int64 v16; // rsi
  __int64 v17; // r8
  __int64 v18; // r12
  unsigned __int8 *v19; // rbx
  __int64 v20; // r13
  int v21; // ecx
  unsigned int v22; // edx
  unsigned int v23; // r11d
  unsigned int v24; // esi
  unsigned __int8 *v25; // rcx
  int v26; // r10d
  int v27; // r12d
  unsigned int v28; // r10d
  int v29; // r8d
  int v30; // ecx
  unsigned __int8 *v31; // rcx
  unsigned int v32; // edi
  __int64 v33; // [rsp+20h] [rbp-68h]
  __int64 v34; // [rsp+28h] [rbp-60h]
  __int64 v35; // [rsp+30h] [rbp-58h]
  unsigned int v36; // [rsp+90h] [rbp+8h]
  __int64 v38; // [rsp+A0h] [rbp+18h]
  __int64 v39; // [rsp+A8h] [rbp+20h]

  v3 = *a2;
  if ( *a2 >= 0xFFFF )
    return 0;
  if ( (a1[4] & 1) != 0 )
  {
    v7 = a1[3];
    v8 = 0;
    v9 = 0;
    v10 = *a1;
    v11 = *(_QWORD *)(v10 + 656) + *(unsigned int *)(v10 + 664);
    v12 = v3 + 1;
    v13 = (*(unsigned __int8 *)(v7 + 6) << 7) | (*(unsigned __int8 *)(v7 + 7) >> 1);
    v36 = v13;
    if ( !v13 )
      return v8;
    v14 = (unsigned int)(2 * v13);
    v38 = v14;
    v15 = 0;
    v16 = v7 + 13;
    v17 = -2LL * (unsigned int)v14;
    v18 = 1 - v14;
    v19 = (unsigned __int8 *)(2 * v14 + v7 + 14 + v14);
    v33 = 1 - v14;
    v39 = v17;
    v20 = 1 - 2 * v14;
    v34 = v20;
    while ( 1 )
    {
      v21 = v19[v20 + 2];
      v22 = v12;
      v19 += 2;
      v35 = v16 + 2;
      v23 = *(unsigned __int8 *)(v16 + 2) | (*(unsigned __int8 *)(v16 + 1) << 8);
      v12 = v21 | (v19[v17] << 8);
      v24 = v12;
      if ( v22 >= v12 )
        v12 = v22;
      if ( v12 <= v23 )
        break;
LABEL_30:
      v16 = v35;
      if ( ++v15 >= v36 )
      {
LABEL_31:
        v8 = v9;
        *a2 = v12;
        return v8;
      }
    }
    v25 = &v19[-v14];
    v26 = v19[v18 + v14];
    v27 = v19[v18] | (__int16)(*v25 << 8);
    v28 = (*v19 << 8) | v26;
    while ( 1 )
    {
      v29 = v27;
      if ( v15 < v36 - 1 || v24 != 0xFFFF || v23 != 0xFFFF )
        goto LABEL_20;
      if ( !v28 )
        goto LABEL_16;
      if ( (unsigned __int64)&v19[v28 + 2] > v11 )
      {
        v29 = 1;
      }
      else
      {
LABEL_20:
        if ( v28 == 0xFFFF )
          goto LABEL_29;
        if ( v28 )
        {
          v31 = &v19[2 * (v12 - v24) + v28];
          if ( (unsigned __int64)v31 > v11 )
            goto LABEL_29;
          v9 = v31[1] | (*v31 << 8);
          if ( v9 )
          {
            v9 = (unsigned __int16)(v27 + _byteswap_ushort(*(_WORD *)v31));
            if ( v9 >= *(_DWORD *)(v10 + 16) )
              v9 = 0;
          }
LABEL_26:
          if ( v9 )
            goto LABEL_31;
          goto LABEL_27;
        }
      }
LABEL_16:
      v30 = v29 + v12;
      v9 = (unsigned __int16)(v29 + v12);
      if ( v9 < *(_DWORD *)(v10 + 16) )
        goto LABEL_26;
      v9 = 0;
      if ( v30 >= 0 )
      {
        if ( v30 >= 0x10000 )
          goto LABEL_29;
LABEL_34:
        if ( (int)(v29 + v23) < 0x10000 )
          goto LABEL_29;
        v12 = 0x10000 - v29;
        goto LABEL_27;
      }
      if ( (int)(v29 + v23) < 0 )
        goto LABEL_34;
      v12 = -v29;
LABEL_27:
      if ( v12 >= 0xFFFF )
        goto LABEL_31;
      if ( ++v12 > v23 )
      {
LABEL_29:
        v14 = v38;
        v17 = v39;
        v18 = v33;
        v20 = v34;
        goto LABEL_30;
      }
    }
  }
  if ( v3 == *((_DWORD *)a1 + 10) )
  {
    sub_1E5DCFD1620();
    v32 = *((_DWORD *)a1 + 11);
    if ( v32 )
    {
      *a2 = *((_DWORD *)a1 + 10);
      return v32;
    }
  }
  else
  {
    LOBYTE(a3) = 1;
    return (unsigned int)sub_1E5DCFD1140(a1, a2, a3);
  }
  return v32;
}

