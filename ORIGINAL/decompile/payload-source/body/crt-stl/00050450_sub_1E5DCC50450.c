// RVA 0x50450  size 1055 B  kind function
// class -
// symbol sub_1E5DCC50450  category crt-stl
// body is Hex-Rays output, unmodified: 00050450.c
// RVA 0x50450  EA 0x1E5DCC50450  size 1055
// name sub_1E5DCC50450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC50450(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int *v4; // r14
  __int64 *v5; // rbp
  unsigned int *v6; // r12
  __int64 v10; // rbp
  __int64 v11; // rdx
  unsigned int *v12; // r8
  unsigned __int64 v13; // r11
  unsigned __int64 v14; // rdi
  int v15; // edx
  unsigned int v16; // r15d
  __int64 v17; // rax
  unsigned int v18; // r9d
  int v19; // r10d
  __int64 v20; // rcx
  int v21; // r9d
  char v22; // cl
  unsigned int v23; // eax
  unsigned int i; // edx
  unsigned int v25; // eax
  unsigned int v26; // eax
  int v27; // r10d
  char v28; // cl
  unsigned int v29; // eax
  unsigned int v30; // edx
  unsigned int v31; // eax
  __int64 v32; // rcx
  int v33; // r10d
  int v34; // eax
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // r15
  _BYTE *v38; // r11
  _BYTE *v39; // rdi
  _BYTE *v40; // rbp
  int v41; // edx
  char v42; // al
  __int64 v43; // rbx
  unsigned int *v44; // r9
  unsigned int v45; // edx
  int v46; // r15d
  unsigned __int64 v47; // r11
  char v48; // si
  unsigned int v49; // ebx
  unsigned int v50; // edx
  unsigned int v51; // eax
  unsigned __int64 v52; // rdi
  unsigned int v53; // eax
  int v54; // edx
  unsigned __int64 v55; // rdi
  unsigned __int64 v56; // rsi
  unsigned int v57; // edx
  unsigned __int64 v58; // r11
  unsigned int *v59; // [rsp+28h] [rbp-40h]
  unsigned int v60; // [rsp+78h] [rbp+10h]

  v4 = *(unsigned int **)a3;
  v5 = (__int64 *)(a3 + 8);
  v6 = *(unsigned int **)a2;
  if ( *(_QWORD *)a2 == *(_QWORD *)a3 && *(_QWORD *)(a2 + 8) == *v5 )
  {
    *(_OWORD *)a1 = *(_OWORD *)a4;
    return a1;
  }
  v10 = *v5;
  v11 = v10 + 32 * (v4 - v6) - *(_QWORD *)(a2 + 8);
  *(_OWORD *)a1 = *(_OWORD *)a4;
  sub_1E5DCC50D10(a1, v11);
  v14 = *(_QWORD *)(a4 + 8);
  v15 = -1 << v13;
  if ( v14 )
    v16 = 0xFFFFFFFF >> (32 - v14);
  else
    v16 = 0;
  v17 = *(_QWORD *)(a1 + 8);
  v18 = 0xFFFFFFFF >> (32 - v10);
  v19 = -1 << v17;
  v20 = 0;
  v60 = v18;
  if ( !v17 )
    v20 = -4;
  v59 = (unsigned int *)(v20 + *(_QWORD *)a1);
  if ( v6 == v4 )
  {
    v21 = v15 & v18;
    v22 = v14 - v13;
    if ( v14 < v13 )
      v22 = v13 - v14;
    v23 = *v6 & v21;
    i = v23 >> v22;
    v25 = v23 << v22;
    if ( v14 >= v13 )
      i = v25;
    v26 = *v12;
    if ( v12 != v59 )
    {
      *v12 = i | v16 & v26;
      v12[1] = v19 & v12[1] | ((v21 & *v6) >> (v10 - *(_BYTE *)(a1 + 8)));
      return a1;
    }
    if ( !*(_QWORD *)(a1 + 8) )
      v19 = 0;
    v27 = v26 & (v16 | v19);
  }
  else
  {
    if ( v12 == (unsigned int *)(v20 + *(_QWORD *)a1) )
    {
      v28 = v14 - v13;
      if ( v14 < v13 )
        v28 = v13 - v14;
      v29 = *v6 & v15;
      v30 = v29 >> v28;
      v31 = v29 << v28;
      v32 = *(_QWORD *)(a1 + 8);
      if ( v14 >= v13 )
        v30 = v31;
      if ( !v32 )
        v19 = 0;
      v33 = *v12 & (v16 | v19);
      if ( v10 )
        v34 = v30 | v33 | ((v18 & *v4) << (v32 - v10));
      else
        v34 = v30 | v33;
      *v12 = v34;
      return a1;
    }
    v35 = v13 & 7;
    v36 = v14 & 7;
    if ( v35 == v36 )
    {
      v37 = v10 & 7;
      v38 = (char *)v6 + ((v13 - v35) >> 3);
      v39 = (char *)v12 + ((v14 - v36) >> 3);
      v40 = (char *)v4 + ((unsigned __int64)(v10 - v37) >> 3);
      if ( v35 )
      {
        v41 = 255 >> (8 - v35);
        v42 = *v38++ & (-1 << v35);
        *v39 = v42 | *v39 & v41;
        ++v39;
      }
      v43 = v40 - v38;
      memmove(v39, v38, v40 - v38);
      if ( v37 )
        v39[v43] = v39[v43] & (-1 << v37) | *v40 & (255 >> (8 - v37));
      return a1;
    }
    v44 = v6 + 1;
    v45 = (-1 << v13) & *v6;
    v46 = *v12 & v16;
    if ( v14 < v13 )
    {
      v47 = v13 - v14;
      v48 = 32 - v47;
      v49 = 0xFFFFFFFF >> v47;
      v50 = v46 | (v45 >> v47);
      for ( *v12 = v50; v44 != v4; *v12 = v50 )
      {
        *v12++ = (*v44 << v48) | v49 & v50;
        v51 = *v44++;
        v50 = (v51 >> v47) | ~(0xFFFFFFFF >> v47) & *v12;
      }
      v52 = *(_QWORD *)(a3 + 8);
      if ( v52 )
      {
        v53 = *v12;
        v54 = (v60 & *v44) << v48;
        if ( v52 < v47 )
        {
          *v12 = v54 | v53 & (v19 | v49);
        }
        else
        {
          *v12 = v54 | v49 & v53;
          if ( v52 != v47 )
            v12[1] = v19 & v12[1] | ((v60 & *v44) >> v47);
        }
      }
      return a1;
    }
    v55 = v14 - v13;
    v56 = 32 - v55;
    *v12++ = v46 | (v45 << v55);
    for ( i = *v6 >> (32 - v55); v44 != v4; i = v57 >> v56 )
    {
      *v12++ = i | (*v44 << v55);
      v57 = *v44++;
    }
    v58 = *(_QWORD *)(a3 + 8);
    if ( v58 >= v56 )
    {
      *v12 = i | (*v44 << v55);
      if ( v58 != v56 )
        v12[1] = v19 & v12[1] | ~v19 & (*v44 >> v56);
      return a1;
    }
    v27 = *v12 & v19;
    if ( v58 )
    {
      *v12 = i | v27 | ((v60 & *v44) << v55);
      return a1;
    }
  }
  *v12 = i | v27;
  return a1;
}

