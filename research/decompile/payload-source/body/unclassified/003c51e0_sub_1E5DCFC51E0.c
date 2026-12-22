// RVA 0x3c51e0  size 821 B  kind function
// class -
// symbol sub_1E5DCFC51E0  category unclassified
// body is Hex-Rays output, unmodified: 003c51e0.c
// RVA 0x3C51E0  EA 0x1E5DCFC51E0  size 821
// name sub_1E5DCFC51E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC51E0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned __int8 *v6; // rax
  unsigned int v7; // edx
  unsigned int v8; // ecx
  unsigned __int8 *v10; // rbp
  unsigned __int8 *v11; // r13
  unsigned int v12; // r15d
  int v13; // eax
  unsigned int v14; // r12d
  unsigned __int8 *v15; // r11
  unsigned int v16; // esi
  __int64 v17; // r10
  int v18; // ebx
  unsigned int v19; // edi
  int v20; // r8d
  int v21; // eax
  unsigned __int8 *v22; // rbp
  unsigned int v23; // r8d
  unsigned int v24; // r14d
  unsigned int v25; // r9d
  __int64 v26; // rdx
  unsigned int v27; // ecx
  unsigned int v28; // eax
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned int v32; // r15d
  __int64 v33; // rdx
  __int64 v34; // r8
  int v35; // eax
  int v36; // ecx
  unsigned int v37; // ecx
  unsigned int *v38; // rdx
  unsigned int v39; // eax
  __int64 v40; // r8
  __int64 v41; // r11
  int v42; // eax
  unsigned int v43; // ecx
  int v44; // r9d
  int v45; // r9d
  unsigned int v46; // eax
  unsigned int v47; // edx

  v3 = *(_QWORD *)(a1 + 24);
  v6 = (unsigned __int8 *)sub_1E5DCFD0EA0(v3 + 6, a3);
  if ( !v6 )
    return 0;
  v7 = v6[3] | ((v6[2] | ((v6[1] | (*v6 << 8)) << 8)) << 8);
  v8 = v6[7] | ((v6[6] | ((v6[5] | (v6[4] << 8)) << 8)) << 8);
  if ( !v7 )
  {
    if ( v8 )
      return sub_1E5DCFD1050(a1, v3 + v8, a2);
    return 0;
  }
  v10 = (unsigned __int8 *)(v3 + v7);
  if ( !v8 )
    return sub_1E5DCFD0F30(a1, v10, a2);
  v11 = (unsigned __int8 *)(v3 + v8);
  v12 = v11[3] | ((v11[2] | (((*v11 << 8) | v11[1]) << 8)) << 8);
  v13 = sub_1E5DCFD0DE0(v3 + v7);
  v14 = v10[3] | ((v10[2] | (((*v10 << 8) | v10[1]) << 8)) << 8);
  if ( !v12 )
    return sub_1E5DCFD0F30(a1, v10, a2);
  if ( !v13 )
    return sub_1E5DCFD1050(a1, v11, a2);
  if ( (unsigned int)sub_1E5DCFD0E30(a1, v12 + v13 + 1, a2) )
    return 0;
  v15 = v11 + 9;
  v16 = 1;
  v17 = *(_QWORD *)(a1 + 48);
  v18 = 0;
  v19 = v10[7];
  v20 = v10[5] | (v10[4] << 8);
  v21 = v10[6];
  v22 = v10 + 8;
  v23 = v21 | (v20 << 8);
  v24 = 1;
  v25 = v11[6] | ((v11[5] | (v11[4] << 8)) << 8);
  v26 = 0;
  while ( 1 )
  {
    while ( v25 > v23 + v19 )
    {
      v27 = 0;
      v18 += v19 + 1;
      do
      {
        v28 = v27 + v23;
        ++v27;
        *(_DWORD *)(v17 + 4 * v26++) = v28;
      }
      while ( v27 <= v19 );
      if ( ++v16 > v14 )
      {
        if ( v24 <= v12 )
        {
          v30 = v18++;
          *(_DWORD *)(v17 + 4 * v30) = v25;
          if ( v24 < v12 )
          {
            v31 = v18;
            v32 = v12 - v24;
            v33 = v32;
            v18 += v32;
            v34 = v17 + 4 * v31;
            do
            {
              v35 = v15[1];
              v34 += 4;
              v36 = *v15;
              v15 += 5;
              *(_DWORD *)(v34 - 4) = *(v15 - 3) | ((v35 | (v36 << 8)) << 8);
              --v33;
            }
            while ( v33 );
          }
        }
        goto LABEL_34;
      }
      v19 = v22[3];
      v23 = v22[2] | (((*v22 << 8) | v22[1]) << 8);
      v22 += 4;
    }
    if ( v25 < v23 )
    {
      ++v18;
      *(_DWORD *)(v17 + 4 * v26++) = v25;
    }
    ++v24;
    v29 = v18;
    if ( v24 > v12 )
      break;
    v25 = v15[2] | ((v15[1] | (*v15 << 8)) << 8);
    v15 += 5;
  }
  if ( v16 <= v14 )
  {
    v37 = 0;
    v18 += v19 + 1;
    v38 = (unsigned int *)(v17 + 4 * v29);
    do
    {
      v39 = v37 + v23;
      ++v37;
      *v38++ = v39;
    }
    while ( v37 <= v19 );
    if ( v16 < v14 )
    {
      v40 = v18;
      v41 = v14 - v16;
      do
      {
        v42 = *v22;
        v43 = 0;
        v44 = v22[1];
        v22 += 4;
        v45 = *(v22 - 2) | (((v42 << 8) | v44) << 8);
        v46 = *(v22 - 1);
        v18 += v46 + 1;
        do
        {
          v47 = v43 + v45;
          ++v43;
          *(_DWORD *)(v17 + 4 * v40++) = v47;
        }
        while ( v43 <= v46 );
        --v41;
      }
      while ( v41 );
    }
  }
LABEL_34:
  *(_DWORD *)(v17 + 4LL * v18) = 0;
  return v17;
}

