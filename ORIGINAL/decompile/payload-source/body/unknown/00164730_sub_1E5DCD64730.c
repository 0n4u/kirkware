// RVA 0x164730  size 1605 B  kind function
// class -
// symbol sub_1E5DCD64730  category unknown
// body is Hex-Rays output, unmodified: 00164730.c
// RVA 0x164730  EA 0x1E5DCD64730  size 1605
// name sub_1E5DCD64730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD64730(__int64 a1, unsigned __int8 *a2, __int64 a3)
{
  unsigned int v3; // r10d
  unsigned __int8 *v4; // rbx
  __int64 v5; // r13
  unsigned __int8 *v6; // r11
  __int64 v7; // rbp
  unsigned int v8; // r15d
  int v9; // r12d
  unsigned int v10; // eax
  __int64 v12; // rsi
  int v13; // r8d
  unsigned int v14; // ecx
  __int64 v15; // r14
  unsigned int v16; // r10d
  __int64 v17; // rcx
  unsigned int v18; // edx
  unsigned int v19; // ecx
  int v20; // r8d
  unsigned int v21; // r12d
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  unsigned int v26; // r8d
  __int64 v27; // rcx
  unsigned int v28; // edi
  int v29; // ebp
  __int64 v30; // r9
  unsigned int v31; // ecx
  int v32; // edx
  int v33; // r8d
  unsigned int v34; // r10d
  unsigned int v35; // eax
  int v36; // edi
  int v37; // r14d
  unsigned int v38; // ecx
  unsigned int v39; // r10d
  unsigned __int16 *v40; // r8
  unsigned int v41; // ebp
  int v42; // r9d
  unsigned int v43; // r10d
  unsigned int v44; // r8d
  unsigned int v45; // r10d
  unsigned int v46; // ecx
  int v48; // edx
  unsigned int v49; // r10d
  unsigned int v50; // ecx
  int v51; // edx
  int v52; // edx
  unsigned int v53; // ecx
  __int64 v54; // r9
  unsigned int v55; // esi
  unsigned __int16 *v56; // r9
  int v57; // edx
  unsigned int v58; // r10d
  unsigned int v59; // ecx
  __int64 v60; // r9
  unsigned int v61; // edx
  unsigned int v62; // ecx
  int v63; // r8d
  unsigned int v64; // edx
  unsigned int v65; // r8d
  __int64 v66; // r14
  unsigned int v67; // ecx
  int v68; // edx
  unsigned int v69; // r8d
  int v70; // r9d
  unsigned __int64 v71; // r8
  int v72; // r9d
  unsigned int v73; // ecx
  int v74; // edx

  v3 = *(_DWORD *)(a1 + 40);
  v4 = &a2[a3];
  v5 = *(_QWORD *)(a1 + 16);
  v6 = a2;
  v7 = *(unsigned int *)(a1 + 72);
  v8 = 1;
  v9 = *(_DWORD *)(a1 + 64);
  v10 = *(_DWORD *)(a1 + 44);
  v12 = v9 & (unsigned int)((1 << *(_DWORD *)(a1 + 8)) - 1);
  v13 = *(unsigned __int16 *)(v5 + 2 * (v12 + (unsigned int)(16 * *(_DWORD *)(a1 + 72))));
  if ( v3 < 0x1000000 )
  {
    if ( a2 >= v4 )
      return 0;
    v10 = *a2 | (v10 << 8);
    v3 <<= 8;
    v6 = a2 + 1;
  }
  v14 = v13 * (v3 >> 11);
  if ( v10 >= v14 )
  {
    v33 = *(unsigned __int16 *)(v5 + 2 * v7 + 384);
    v34 = v3 - v14;
    v35 = v10 - v14;
    if ( v34 < 0x1000000 )
    {
      if ( v6 >= v4 )
        return 0;
      v35 = *v6 | (v35 << 8);
      v34 <<= 8;
      ++v6;
    }
    v36 = 0;
    v37 = 3;
    v38 = v33 * (v34 >> 11);
    if ( v35 < v38 )
    {
      v39 = v33 * (v34 >> 11);
      v40 = (unsigned __int16 *)(v5 + 1636);
      v41 = 0;
      v21 = 2;
LABEL_60:
      v52 = *v40;
      if ( v39 < 0x1000000 )
      {
        if ( v6 >= v4 )
          return 0;
        v35 = *v6 | (v35 << 8);
        v39 <<= 8;
        ++v6;
      }
      v53 = v52 * (v39 >> 11);
      if ( v35 < v53 )
      {
        v16 = v52 * (v39 >> 11);
        v54 = (unsigned int)(8 * v12) + 2LL;
        v55 = 8;
        v56 = &v40[v54];
        goto LABEL_71;
      }
      v58 = v39 - v53;
      v35 -= v53;
      if ( v58 >= 0x1000000 )
      {
LABEL_68:
        v57 = v40[1];
        v59 = v57 * (v58 >> 11);
        if ( v35 >= v59 )
        {
          v16 = v58 - v59;
          v56 = v40 + 258;
          v35 -= v59;
          v36 = 16;
          v55 = 256;
        }
        else
        {
          v16 = v57 * (v58 >> 11);
          v60 = (unsigned int)(8 * v12) + 130LL;
          v55 = 8;
          v56 = &v40[v60];
          v36 = 8;
        }
LABEL_71:
        v61 = 1;
        do
        {
          if ( v16 < 0x1000000 )
          {
            if ( v6 >= v4 )
              return 0;
            v35 = *v6 | (v35 << 8);
            v16 <<= 8;
            ++v6;
          }
          v62 = v56[v61] * (v16 >> 11);
          v63 = 2 * v61;
          v61 *= 2;
          if ( v35 >= v62 )
          {
            v16 -= v62;
            v61 = v63 + 1;
            v35 -= v62;
          }
          else
          {
            v16 = v62;
          }
        }
        while ( v61 < v55 );
        v64 = v36 - v55 + v61;
        if ( v41 < 4 )
        {
          v65 = 1;
          if ( v64 < 4 )
            v37 = v64;
          v66 = (unsigned int)(v37 << 6);
          do
          {
            if ( v16 < 0x1000000 )
            {
              if ( v6 >= v4 )
                return 0;
              v35 = *v6 | (v35 << 8);
              v16 <<= 8;
              ++v6;
            }
            v67 = *(unsigned __int16 *)(v5 + 2 * v66 + 2LL * v65 + 864) * (v16 >> 11);
            v68 = 2 * v65;
            v65 *= 2;
            if ( v35 >= v67 )
            {
              v16 -= v67;
              v65 = v68 + 1;
              v35 -= v67;
            }
            else
            {
              v16 = v67;
            }
          }
          while ( v65 < 0x40 );
          v69 = v65 - 64;
          if ( v69 >= 4 )
          {
            v70 = (v69 >> 1) - 1;
            if ( v69 < 0xE )
            {
              v71 = v5 + 1374 + 2 * (((v69 & 1 | 2) << v70) - (unsigned __int64)v69);
              goto LABEL_99;
            }
            v72 = (v69 >> 1) - 5;
            do
            {
              if ( v16 < 0x1000000 )
              {
                if ( v6 >= v4 )
                  return 0;
                v35 = *v6 | (v35 << 8);
                v16 <<= 8;
                ++v6;
              }
              v16 >>= 1;
              v35 -= v16 & (((v35 - v16) >> 31) - 1);
              --v72;
            }
            while ( v72 );
            v71 = v5 + 1604;
            v70 = 4;
            do
            {
LABEL_99:
              if ( v16 < 0x1000000 )
              {
                if ( v6 >= v4 )
                  return 0;
                v35 = *v6 | (v35 << 8);
                v16 <<= 8;
                ++v6;
              }
              v73 = *(unsigned __int16 *)(v71 + 2LL * v8) * (v16 >> 11);
              v74 = 2 * v8;
              v8 *= 2;
              if ( v35 >= v73 )
              {
                v16 -= v73;
                v8 = v74 + 1;
                v35 -= v73;
              }
              else
              {
                v16 = v73;
              }
              --v70;
            }
            while ( v70 );
          }
        }
        goto LABEL_106;
      }
      if ( v6 < v4 )
      {
        v35 = *v6 | (v35 << 8);
        v58 <<= 8;
        ++v6;
        goto LABEL_68;
      }
      return 0;
    }
    v42 = *(unsigned __int16 *)(v5 + 2 * v7 + 408);
    v43 = v34 - v38;
    v35 -= v38;
    v21 = 3;
    if ( v43 < 0x1000000 )
    {
      if ( v6 >= v4 )
        return 0;
      v35 = *v6 | (v35 << 8);
      v43 <<= 8;
      ++v6;
    }
    v44 = v42 * (v43 >> 11);
    if ( v35 < v44 )
    {
      v45 = v42 * (v43 >> 11);
      if ( v44 < 0x1000000 )
      {
        if ( v6 >= v4 )
          return 0;
        v35 = *v6 | (v35 << 8);
        v45 = v44 << 8;
        ++v6;
      }
      v46 = *(unsigned __int16 *)(v5 + 2 * (v12 + (unsigned int)(16 * v7)) + 480) * (v45 >> 11);
      if ( v35 < v46 )
      {
        if ( v46 >= 0x1000000 || v6 < v4 )
          return 3;
        return 0;
      }
      goto LABEL_58;
    }
    v48 = *(unsigned __int16 *)(v5 + 2 * v7 + 432);
    v49 = v43 - v44;
    v35 -= v44;
    if ( v49 < 0x1000000 )
    {
      if ( v6 >= v4 )
        return 0;
      v35 = *v6 | (v35 << 8);
      v49 <<= 8;
      ++v6;
    }
    v50 = v48 * (v49 >> 11);
    if ( v35 >= v50 )
    {
      v45 = v49 - v50;
      v35 -= v50;
      if ( v45 < 0x1000000 )
      {
        if ( v6 >= v4 )
          return 0;
        v35 = *v6 | (v35 << 8);
        v45 <<= 8;
        ++v6;
      }
      v51 = *(unsigned __int16 *)(v5 + 2 * v7 + 456);
      v46 = v51 * (v45 >> 11);
      if ( v35 >= v46 )
      {
LABEL_58:
        v39 = v45 - v46;
        v35 -= v46;
        goto LABEL_59;
      }
      v39 = v51 * (v45 >> 11);
    }
    else
    {
      v39 = v48 * (v49 >> 11);
    }
LABEL_59:
    v41 = 12;
    v40 = (unsigned __int16 *)(v5 + 2664);
    goto LABEL_60;
  }
  v15 = v5 + 3692;
  v16 = v13 * (v3 >> 11);
  if ( *(_DWORD *)(a1 + 68) || v9 )
  {
    v17 = *(_QWORD *)(a1 + 48);
    if ( !v17 )
      v17 = *(_QWORD *)(a1 + 56);
    v15 += 1536LL
         * (((v9 & ((1 << *(_DWORD *)(a1 + 4)) - 1)) << *(_DWORD *)a1)
          + (*(unsigned __int8 *)(*(_QWORD *)(a1 + 24) + v17 - 1) >> (8 - *(_DWORD *)a1)));
  }
  if ( (unsigned int)v7 >= 7 )
  {
    v22 = *(unsigned int *)(a1 + 76);
    v23 = *(_QWORD *)(a1 + 48);
    if ( v23 >= v22 )
      v24 = 0;
    else
      v24 = *(_QWORD *)(a1 + 56);
    v25 = v24 + v23 - v22;
    v26 = 256;
    v27 = *(_QWORD *)(a1 + 24);
    v28 = 1;
    v29 = *(unsigned __int8 *)(v25 + v27);
    do
    {
      v29 *= 2;
      v30 = v29 & v26;
      if ( v16 < 0x1000000 )
      {
        if ( v6 >= v4 )
          return 0;
        v10 = *v6 | (v10 << 8);
        v16 <<= 8;
        ++v6;
      }
      v31 = *(unsigned __int16 *)(v15 + 2 * (v26 + v30 + v28)) * (v16 >> 11);
      v32 = 2 * v28;
      v28 *= 2;
      if ( v10 >= v31 )
      {
        v16 -= v31;
        v28 = v32 + 1;
        v10 -= v31;
      }
      else
      {
        v16 = v31;
        LODWORD(v30) = ~(_DWORD)v30;
      }
      v26 &= v30;
    }
    while ( v28 < 0x100 );
    v21 = 1;
  }
  else
  {
    v18 = 1;
    do
    {
      if ( v16 < 0x1000000 )
      {
        if ( v6 >= v4 )
          return 0;
        v10 = *v6 | (v10 << 8);
        v16 <<= 8;
        ++v6;
      }
      v19 = *(unsigned __int16 *)(v15 + 2LL * v18) * (v16 >> 11);
      v20 = 2 * v18;
      v18 *= 2;
      if ( v10 >= v19 )
      {
        v16 -= v19;
        v18 = v20 + 1;
        v10 -= v19;
      }
      else
      {
        v16 = v19;
      }
    }
    while ( v18 < 0x100 );
    v21 = 1;
  }
LABEL_106:
  if ( v16 < 0x1000000 && v6 >= v4 )
    return 0;
  return v21;
}

