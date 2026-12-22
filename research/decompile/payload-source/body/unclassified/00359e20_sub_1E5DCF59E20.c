// RVA 0x359e20  size 2214 B  kind function
// class -
// symbol sub_1E5DCF59E20  category unclassified
// body is Hex-Rays output, unmodified: 00359e20.c
// RVA 0x359E20  EA 0x1E5DCF59E20  size 2214
// name sub_1E5DCF59E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF59E20(__int64 a1, __int64 a2, char *a3, int a4, int a5)
{
  int v5; // r13d
  __int64 v7; // r15
  int v10; // eax
  __int64 v11; // rdx
  _OWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // ebp
  __int64 v16; // rdi
  __int64 i; // rcx
  __int64 v18; // rax
  _DWORD *v19; // rax
  __int128 *v20; // rcx
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int64 j; // rdx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // r9d
  __int64 v34; // rax
  __int64 v35; // rdx
  int v36; // eax
  int *v37; // r8
  __int64 v38; // r9
  __int64 v39; // rdx
  int v40; // r8d
  __int64 v41; // r10
  __int64 v42; // r9
  char v43; // cl
  char *v44; // rdx
  int v45; // esi
  int v46; // eax
  unsigned int v47; // r10d
  unsigned int v48; // r8d
  __int64 v49; // r9
  int v50; // edx
  unsigned int v51; // eax
  int v52; // ecx
  int v53; // eax
  unsigned int v54; // r13d
  int v55; // esi
  int v56; // ecx
  unsigned int v57; // edx
  int v58; // eax
  int v59; // eax
  int v60; // r8d
  int v61; // eax
  int v62; // edx
  int v63; // edi
  unsigned int v64; // edx
  int v65; // eax
  int v66; // eax
  int v67; // r8d
  int v68; // eax
  int v69; // edx
  __int64 v70; // r8
  int v71; // ecx
  unsigned int *v72; // r9
  __int64 result; // rax
  int v74; // eax
  int v75; // eax
  int v76; // edx
  __int64 k; // rcx
  int v78; // [rsp+20h] [rbp-888h]
  _DWORD v80[260]; // [rsp+30h] [rbp-878h] BYREF
  _DWORD v81[260]; // [rsp+440h] [rbp-468h] BYREF

  v5 = a5;
  v7 = a4;
  if ( a5 >= 4 )
  {
    v10 = sub_1E5DD0CBFC0(2);
    sub_1E5DCDC43C0(v10, (int)"        bucket sorting ...\n");
  }
  v11 = 8;
  v12 = v80;
  v13 = 8;
  v14 = 0;
  do
  {
    *v12 = 0;
    v12[1] = 0;
    v12[2] = 0;
    v12[3] = 0;
    v12[4] = 0;
    v12[5] = 0;
    v12[6] = 0;
    v12 += 8;
    *(v12 - 1) = 0;
    --v13;
  }
  while ( v13 );
  v15 = 0;
  *(_DWORD *)v12 = 0;
  v16 = v7;
  if ( (int)v7 > 0 )
  {
    for ( i = 0; i < v7; ++i )
    {
      v18 = *(unsigned __int8 *)(i + a2);
      ++v80[v18];
    }
  }
  v19 = v81;
  v20 = (__int128 *)v80;
  do
  {
    v19 += 32;
    v21 = *v20;
    v22 = v20[1];
    v20 += 8;
    *((_OWORD *)v19 - 8) = v21;
    v23 = *(v20 - 6);
    *((_OWORD *)v19 - 7) = v22;
    v24 = *(v20 - 5);
    *((_OWORD *)v19 - 6) = v23;
    v25 = *(v20 - 4);
    *((_OWORD *)v19 - 5) = v24;
    v26 = *(v20 - 3);
    *((_OWORD *)v19 - 4) = v25;
    v27 = *(v20 - 2);
    *((_OWORD *)v19 - 3) = v26;
    v28 = *(v20 - 1);
    *((_OWORD *)v19 - 2) = v27;
    *((_OWORD *)v19 - 1) = v28;
    --v11;
  }
  while ( v11 );
  for ( j = 1; j < 257; j += 4 )
  {
    v30 = v80[j] + v80[j - 1];
    v80[j] = v30;
    v31 = v80[j + 1] + v30;
    v80[j + 1] = v31;
    v32 = v80[j + 2] + v31;
    v80[j + 3] += v32;
    v80[j + 2] = v32;
  }
  v33 = 0;
  if ( (int)v7 > 0 )
  {
    do
    {
      v34 = *(unsigned __int8 *)(v14 + a2);
      v35 = (int)v80[v34];
      ++v14;
      *(_DWORD *)(a1 + 4 * v35 - 4) = v33++;
      v80[v34] = v35 - 1;
    }
    while ( v14 < v7 );
  }
  v36 = (int)v7 / 32 + 2;
  if ( v36 > 0 )
    memset(a3, 0, 4LL * v36);
  v37 = v80;
  v38 = 256;
  do
  {
    v39 = *v37++;
    *(_DWORD *)&a3[4 * (v39 >> 5)] |= 1 << (v39 & 0x1F);
    --v38;
  }
  while ( v38 );
  v40 = v7 + 2;
  v41 = 2;
  v42 = v7 + 2;
  do
  {
    *(_DWORD *)&a3[4 * ((v42 - 2) >> 5)] |= 1 << ((v40 - 2) & 0x1F);
    *(_DWORD *)&a3[4 * ((v42 - 1) >> 5)] &= ~(1 << ((v40 - 1) & 0x1F));
    *(_DWORD *)&a3[4 * (v42 >> 5)] |= 1 << (v40 & 0x1F);
    *(_DWORD *)&a3[4 * ((v42 + 1) >> 5)] &= ~(1 << ((v40 + 1) & 0x1F));
    *(_DWORD *)&a3[4 * ((v42 + 2) >> 5)] |= 1 << ((v40 + 2) & 0x1F);
    *(_DWORD *)&a3[4 * ((v42 + 3) >> 5)] &= ~(1 << ((v40 + 3) & 0x1F));
    *(_DWORD *)&a3[4 * ((v42 + 4) >> 5)] |= 1 << ((v40 + 4) & 0x1F);
    *(_DWORD *)&a3[4 * ((v42 + 5) >> 5)] &= ~(1 << ((v40 + 5) & 0x1F));
    *(_DWORD *)&a3[4 * ((v42 + 6) >> 5)] |= 1 << ((v40 + 6) & 0x1F);
    *(_DWORD *)&a3[4 * ((v42 + 7) >> 5)] &= ~(1 << ((v40 + 7) & 0x1F));
    *(_DWORD *)&a3[4 * ((v42 + 8) >> 5)] |= 1 << ((v40 + 8) & 0x1F);
    *(_DWORD *)&a3[4 * ((v42 + 9) >> 5)] &= ~(1 << ((v40 + 9) & 0x1F));
    *(_DWORD *)&a3[4 * ((v42 + 10) >> 5)] |= 1 << ((v40 + 10) & 0x1F);
    *(_DWORD *)&a3[4 * ((v42 + 11) >> 5)] &= ~(1 << ((v40 + 11) & 0x1F));
    *(_DWORD *)&a3[4 * ((v42 + 12) >> 5)] |= 1 << ((v40 + 12) & 0x1F);
    *(_DWORD *)&a3[4 * ((v42 + 13) >> 5)] &= ~(1 << ((v40 + 13) & 0x1F));
    *(_DWORD *)&a3[4 * ((v42 + 14) >> 5)] |= 1 << ((v40 + 14) & 0x1F);
    *(_DWORD *)&a3[4 * ((v42 + 15) >> 5)] &= ~(1 << ((v40 + 15) & 0x1F));
    *(_DWORD *)&a3[4 * ((v42 + 16) >> 5)] |= 1 << ((v40 - 16) & 0x1F);
    *(_DWORD *)&a3[4 * ((v42 + 17) >> 5)] &= ~(1 << ((v40 - 15) & 0x1F));
    *(_DWORD *)&a3[4 * ((v42 + 18) >> 5)] |= 1 << ((v40 - 14) & 0x1F);
    *(_DWORD *)&a3[4 * ((v42 + 19) >> 5)] &= ~(1 << ((v40 - 13) & 0x1F));
    *(_DWORD *)&a3[4 * ((v42 + 20) >> 5)] |= 1 << ((v40 - 12) & 0x1F);
    *(_DWORD *)&a3[4 * ((v42 + 21) >> 5)] &= ~(1 << ((v40 - 11) & 0x1F));
    *(_DWORD *)&a3[4 * ((v42 + 22) >> 5)] |= 1 << ((v40 - 10) & 0x1F);
    *(_DWORD *)&a3[4 * ((v42 + 23) >> 5)] &= ~(1 << ((v40 - 9) & 0x1F));
    *(_DWORD *)&a3[4 * ((v42 + 24) >> 5)] |= 1 << ((v40 - 8) & 0x1F);
    *(_DWORD *)&a3[4 * ((v42 + 25) >> 5)] &= ~(1 << ((v40 - 7) & 0x1F));
    *(_DWORD *)&a3[4 * ((v42 + 26) >> 5)] |= 1 << ((v40 - 6) & 0x1F);
    *(_DWORD *)&a3[4 * ((v42 + 27) >> 5)] &= ~(1 << ((v40 - 5) & 0x1F));
    *(_DWORD *)&a3[4 * ((v42 + 28) >> 5)] |= 1 << ((v40 - 4) & 0x1F);
    v43 = (v40 - 3) & 0x1F;
    v40 += 32;
    v44 = &a3[4 * ((v42 + 29) >> 5)];
    v42 += 32;
    *(_DWORD *)v44 &= ~(1 << v43);
    --v41;
  }
  while ( v41 );
  v45 = 1;
  v78 = 1;
  while ( 1 )
  {
    if ( v5 >= 4 )
    {
      v46 = sub_1E5DD0CBFC0(2);
      sub_1E5DCDC43C0(v46, (int)"        depth %6d has ", (unsigned int)v45);
    }
    v47 = 0;
    v48 = 0;
    v49 = 0;
    if ( v16 > 0 )
    {
      v50 = 1;
      do
      {
        v51 = v48;
        if ( (v50 & *(_DWORD *)&a3[4 * ((unsigned __int64)v48 >> 5)]) == 0 )
          v51 = v47;
        v52 = *(_DWORD *)(a1 + 4 * v49) - v45;
        v47 = v51;
        v53 = v7 + v52;
        if ( v52 >= 0 )
          v53 = *(_DWORD *)(a1 + 4 * v49) - v45;
        ++v48;
        ++v49;
        v50 = __ROL4__(v50, 1);
        *(_DWORD *)(a2 + 4LL * v53) = v47;
      }
      while ( v49 < v16 );
    }
    v54 = 0;
    v55 = -1;
    while ( 1 )
    {
      v56 = v55 + 1;
      v57 = ((_BYTE)v55 + 1) & 0x1F;
      v58 = *(_DWORD *)&a3[4 * ((__int64)(v55 + 1) >> 5)];
      if ( _bittest(&v58, v57) )
      {
        do
        {
          if ( !v57 )
            break;
          v57 = ++v56 & 0x1F;
          v59 = *(_DWORD *)&a3[4 * ((__int64)v56 >> 5)];
        }
        while ( _bittest(&v59, v57) );
      }
      v60 = *(_DWORD *)&a3[4 * ((__int64)v56 >> 5)];
      if ( _bittest(&v60, v56 & 0x1F) )
      {
        if ( v60 == -1 )
        {
          do
            v56 += 32;
          while ( *(_DWORD *)&a3[4 * ((__int64)v56 >> 5)] == -1 );
        }
        v61 = *(_DWORD *)&a3[4 * ((__int64)v56 >> 5)];
        if ( _bittest(&v61, v56 & 0x1F) )
        {
          v62 = __ROL4__(1, v56);
          do
          {
            ++v56;
            v62 = __ROL4__(v62, 1);
          }
          while ( (v62 & *(_DWORD *)&a3[4 * ((__int64)v56 >> 5)]) != 0 );
        }
      }
      v63 = v56 - 1;
      if ( v56 - 1 >= (int)v7 )
        break;
      v64 = v56 & 0x1F;
      v65 = *(_DWORD *)&a3[4 * ((__int64)v56 >> 5)];
      if ( !_bittest(&v65, v64) )
      {
        do
        {
          if ( !v64 )
            break;
          v64 = ++v56 & 0x1F;
          v66 = *(_DWORD *)&a3[4 * ((__int64)v56 >> 5)];
        }
        while ( !_bittest(&v66, v64) );
      }
      v67 = *(_DWORD *)&a3[4 * ((__int64)v56 >> 5)];
      if ( !_bittest(&v67, v56 & 0x1F) )
      {
        if ( !v67 )
        {
          do
            v56 += 32;
          while ( !*(_DWORD *)&a3[4 * ((__int64)v56 >> 5)] );
        }
        v68 = *(_DWORD *)&a3[4 * ((__int64)v56 >> 5)];
        if ( !_bittest(&v68, v56 & 0x1F) )
        {
          v69 = __ROL4__(1, v56);
          do
          {
            ++v56;
            v69 = __ROL4__(v69, 1);
          }
          while ( (v69 & *(_DWORD *)&a3[4 * ((__int64)v56 >> 5)]) == 0 );
        }
      }
      v55 = v56 - 1;
      if ( v56 - 1 >= (int)v7 )
        break;
      if ( v55 > v63 )
      {
        v54 += v56 - v63;
        sub_1E5DCF59A80(a1, a2, v63, v55);
        v70 = v63;
        v71 = -1;
        v72 = (unsigned int *)(a1 + 4LL * v63);
        do
        {
          if ( v71 != *(_DWORD *)(a2 + 4LL * *v72) )
          {
            v71 = *(_DWORD *)(a2 + 4LL * *v72);
            *(_DWORD *)&a3[4 * (v70 >> 5)] |= 1 << (v63 & 0x1F);
          }
          ++v63;
          ++v70;
          ++v72;
        }
        while ( v63 <= v55 );
      }
    }
    result = (unsigned int)a5;
    if ( a5 >= 4 )
    {
      v74 = sub_1E5DD0CBFC0(2);
      sub_1E5DCDC43C0(v74, (int)"%6d unresolved strings\n", v54);
      result = (unsigned int)a5;
    }
    v45 = 2 * v78;
    v78 = v45;
    if ( v45 > (int)v7 )
      break;
    v16 = v7;
    if ( !v54 )
      break;
    v5 = a5;
  }
  if ( (int)result >= 4 )
  {
    v75 = sub_1E5DD0CBFC0(2);
    result = sub_1E5DCDC43C0(v75, (int)"        reconstructing block ...\n");
  }
  if ( v7 > 0 )
  {
    v76 = v81[0];
    for ( k = 0; k < v7; ++k )
    {
      if ( !v76 )
      {
        do
          ++v15;
        while ( !v81[v15] );
      }
      v76 = --v81[v15];
      result = *(unsigned int *)(a1 + 4 * k);
      *(_BYTE *)(result + a2) = v15;
    }
    if ( v15 >= 256 )
      sub_1E5DCF51780(0x3EDu);
  }
  return result;
}

