// RVA 0x3c30b0  size 1121 B  kind function
// class -
// symbol sub_1E5DCFC30B0  category unclassified
// body is Hex-Rays output, unmodified: 003c30b0.c
// RVA 0x3C30B0  EA 0x1E5DCFC30B0  size 1121
// name sub_1E5DCFC30B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC30B0(unsigned __int8 *a1, __int64 a2)
{
  unsigned int v3; // esi
  unsigned int v4; // r12d
  unsigned int v5; // edi
  __int64 v6; // rax
  __int64 v7; // r8
  unsigned __int8 *v8; // rsi
  unsigned __int8 *v9; // r10
  unsigned __int8 *v10; // rdi
  unsigned int v11; // edx
  unsigned int v12; // r13d
  unsigned int v13; // r15d
  unsigned __int8 *v14; // r10
  unsigned __int8 *v15; // rax
  unsigned __int8 *v16; // r9
  unsigned __int8 *v17; // rdi
  int v18; // r14d
  int v19; // esi
  unsigned __int8 *v20; // rdi
  unsigned int v21; // ebp
  unsigned int v22; // r14d
  unsigned int v23; // esi
  int v24; // edx
  unsigned __int64 v25; // rdi
  __int64 v26; // rcx
  unsigned __int8 *v27; // rax
  unsigned __int8 *v28; // rdi
  __int64 v29; // rsi
  int v30; // eax
  int v31; // eax
  bool v32; // cf
  unsigned int v34; // [rsp+20h] [rbp-78h]
  unsigned __int8 *v35; // [rsp+28h] [rbp-70h]
  unsigned __int64 v36; // [rsp+30h] [rbp-68h]
  unsigned __int8 *v37; // [rsp+48h] [rbp-50h]
  int v39; // [rsp+A8h] [rbp+10h]
  int v40; // [rsp+B0h] [rbp+18h]
  unsigned __int16 v41; // [rsp+B8h] [rbp+20h]

  v40 = 0;
  if ( (unsigned __int64)(a1 + 4) > *(_QWORD *)(a2 + 264) )
    sub_1E5DCF7DCF0(a2, 8);
  v3 = a1[3] | (a1[2] << 8);
  v34 = v3;
  if ( (unsigned __int64)&a1[v3] > *(_QWORD *)(a2 + 264) )
  {
    if ( *(int *)(a2 + 272) >= 1 )
      sub_1E5DCF7DCF0(a2, 8);
    v3 = *(_QWORD *)(a2 + 264) - (_DWORD)a1;
    v34 = v3;
  }
  if ( v3 < (unsigned int)*(_QWORD *)(a2 + 264) - (unsigned int)a1 )
  {
    if ( *(int *)(a2 + 272) >= 2 )
      sub_1E5DCF7DCF0(a2, 8);
    v3 = *(_QWORD *)(a2 + 264) - (_DWORD)a1;
    v34 = v3;
  }
  if ( v3 < 0x10 )
    sub_1E5DCF7DCF0(a2, 8);
  if ( *(int *)(a2 + 272) >= 2 && (a1[7] & 1) != 0 )
    sub_1E5DCF7DCF0(a2, 8);
  v4 = (unsigned int)(a1[7] | (a1[6] << 8)) >> 1;
  if ( v3 < 8 * v4 + 16 )
    sub_1E5DCF7DCF0(a2, 8);
  if ( *(int *)(a2 + 272) >= 2 )
  {
    if ( a1[9] & 1 | a1[13] & 1 )
      sub_1E5DCF7DCF0(a2, 8);
    v5 = (unsigned int)(a1[9] | (a1[8] << 8)) >> 1;
    if ( v5 > v4 || 2 * v5 < v4 || v5 + ((unsigned int)(a1[13] | (a1[12] << 8)) >> 1) != v4 || v5 != 1 << a1[11] )
      sub_1E5DCF7DCF0(a2, 8);
  }
  v6 = 2 * v4;
  v7 = v6;
  v8 = &a1[v6 + 16];
  v9 = a1 + 14;
  v10 = &v8[v6];
  v36 = (unsigned __int64)&v8[2 * v6 + v6];
  if ( *(int *)(a2 + 272) >= 2 && _byteswap_ushort(*(_WORD *)&v9[2 * v4 - 2]) != 0xFFFF )
    sub_1E5DCF7DCF0(a2, 8);
  v11 = 0;
  v39 = 0;
  v12 = 0;
  v13 = 0;
  if ( v4 )
  {
    v14 = (unsigned __int8 *)(v9 - v10);
    v15 = v8 - 1;
    v35 = v14;
    v16 = v10 - 1;
    while ( 1 )
    {
      v17 = v16 + 1;
      v18 = v16[(_QWORD)v14 + 1];
      v19 = v16[v7 + 1];
      v16 += 2;
      v37 = v15 + 2;
      v20 = &v17[v7];
      v21 = v15[2] | (v15[1] << 8);
      v22 = v16[(_QWORD)v14] | (v18 << 8);
      v23 = v16[v7] | (v19 << 8);
      v41 = _byteswap_ushort(*(_WORD *)(v16 - 1));
      if ( v21 > v22 )
        sub_1E5DCF7DCF0(a2, 8);
      if ( v21 <= v13 && v39 )
      {
        if ( *(int *)(a2 + 272) >= 1 )
          sub_1E5DCF7DCF0(a2, 8);
        if ( v12 > v21 || v13 > v22 )
          v24 = v11 | 1;
        else
          v24 = v11 | 2;
        v40 = v24;
      }
      if ( !v23 )
        goto LABEL_67;
      if ( v23 == 0xFFFF )
      {
        if ( *(int *)(a2 + 272) >= 2 || v39 != v4 - 1 || v21 != 0xFFFF || v22 != 0xFFFF )
          sub_1E5DCF7DCF0(a2, 8);
        goto LABEL_67;
      }
      v25 = (unsigned __int64)&v20[v23];
      if ( *(int *)(a2 + 272) >= 1 )
        break;
      if ( v39 != v4 - 1 || v21 != 0xFFFF || v22 != 0xFFFF )
      {
        if ( v25 < v36 )
          goto LABEL_53;
        v26 = 2 * (v22 - v21) + 2;
        v27 = *(unsigned __int8 **)(a2 + 264);
        goto LABEL_52;
      }
LABEL_54:
      if ( *(int *)(a2 + 272) >= 1 && v21 < v22 )
      {
        v28 = (unsigned __int8 *)(v25 - 1);
        v29 = v22 - v21;
        do
        {
          v30 = v28[1];
          v28 += 2;
          v31 = *v28 | (v30 << 8);
          if ( v31 && (unsigned int)(unsigned __int16)(v31 + v41) >= *(_DWORD *)(a2 + 288) )
            sub_1E5DCF7DCF0(a2, 16);
          --v29;
        }
        while ( v29 );
      }
LABEL_67:
      v12 = v21;
      v11 = v40;
      v7 = 2 * v4;
      v32 = v39 + 1 < v4;
      v13 = v22;
      v14 = v35;
      ++v39;
      v15 = v37;
      if ( !v32 )
        return v11;
    }
    if ( v25 < v36 )
      goto LABEL_53;
    v26 = 2 * (v22 - v21) + 2;
    v27 = &a1[v34];
LABEL_52:
    if ( v25 + v26 > (unsigned __int64)v27 )
LABEL_53:
      sub_1E5DCF7DCF0(a2, 8);
    goto LABEL_54;
  }
  return v11;
}

