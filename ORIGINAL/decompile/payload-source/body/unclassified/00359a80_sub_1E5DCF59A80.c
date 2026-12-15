// RVA 0x359a80  size 919 B  kind function
// class -
// symbol sub_1E5DCF59A80  category unclassified
// body is Hex-Rays output, unmodified: 00359a80.c
// RVA 0x359A80  EA 0x1E5DCF59A80  size 919
// name sub_1E5DCF59A80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF59A80(__int64 a1, __int64 a2, int a3, int a4)
{
  __int16 v5; // cx
  __int64 v7; // r14
  __int64 v8; // r13
  __int64 v9; // r10
  __int64 result; // rax
  __int64 v11; // r8
  int v12; // r11d
  __int64 v13; // rsi
  int v14; // ecx
  __int64 v15; // rax
  unsigned int i; // r9d
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // r11d
  __int64 v20; // rsi
  int v21; // ecx
  unsigned int j; // r9d
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // r14d
  int v26; // r11d
  int v27; // esi
  int v28; // r12d
  int v29; // r9d
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rbp
  __int64 v33; // r15
  __int64 v34; // rcx
  int v35; // ecx
  __int64 v36; // rcx
  int v37; // ebp
  int v38; // r11d
  int *v39; // r8
  int *v40; // rdx
  int v41; // ecx
  int v42; // eax
  int v43; // r11d
  int *v44; // r8
  __int64 v45; // rdx
  int v46; // ecx
  int v47; // edx
  int v48; // r8d
  unsigned int v49; // [rsp+20h] [rbp-398h]
  _DWORD *v50; // [rsp+28h] [rbp-390h]
  _DWORD *v51; // [rsp+30h] [rbp-388h]
  __int64 v52; // [rsp+40h] [rbp-378h]
  __int64 v53; // [rsp+48h] [rbp-370h]
  _DWORD v54[100]; // [rsp+50h] [rbp-368h] BYREF
  _DWORD v55[100]; // [rsp+1E0h] [rbp-1D8h] BYREF

  v54[0] = a3;
  v5 = 0;
  v55[0] = a4;
  LOWORD(v49) = 0;
  v7 = 1;
  do
  {
    v52 = v7;
    if ( (unsigned __int64)v7 >= 0x63 )
      sub_1E5DCF51780(0x3ECu);
    v8 = (int)v54[--v7];
    v50 = &v54[v7];
    v9 = (int)v55[v7];
    v51 = &v55[v7];
    result = (unsigned int)(v9 - v8);
    v53 = v7;
    if ( (int)result < 10 )
    {
      if ( (_DWORD)v8 != (_DWORD)v9 )
      {
        if ( (int)result > 3 )
        {
          v11 = (int)v9 - 4;
          if ( v11 >= v8 )
          {
            v12 = v55[v7];
            do
            {
              v13 = *(int *)(a1 + 4 * v11);
              v14 = v12;
              v15 = v11 + 4;
              for ( i = *(_DWORD *)(a2 + 4 * v13); v14 <= (int)v9; v15 += 4 )
              {
                v17 = *(unsigned int *)(a1 + 4 * v15);
                if ( i <= *(_DWORD *)(a2 + 4 * v17) )
                  break;
                *(_DWORD *)(a1 + 4 * v15 - 16) = v17;
                v14 += 4;
              }
              --v12;
              *(_DWORD *)(a1 + 4 * v15 - 16) = v13;
              --v11;
            }
            while ( v11 >= v8 );
          }
        }
        result = (unsigned int)(v9 - 1);
        v18 = (int)result;
        if ( (int)result >= v8 )
        {
          v19 = v9;
          do
          {
            v20 = *(int *)(a1 + 4 * v18);
            v21 = v19;
            result = v18 + 1;
            for ( j = *(_DWORD *)(a2 + 4 * v20); v21 <= (int)v9; ++result )
            {
              v23 = *(unsigned int *)(a1 + 4 * result);
              if ( j <= *(_DWORD *)(a2 + 4 * v23) )
                break;
              *(_DWORD *)(a1 + 4 * result - 4) = v23;
              ++v21;
            }
            --v19;
            *(_DWORD *)(a1 + 4 * result - 4) = v20;
            --v18;
          }
          while ( v18 >= v8 );
        }
      }
      goto LABEL_55;
    }
    v49 = (7621 * v5 + 1) & 0x7FFF;
    result = 3 * (v49 / 3);
    if ( !(v49 % 3) )
    {
      v24 = *(unsigned int *)(a1 + 4 * v8);
LABEL_25:
      v25 = *(_DWORD *)(a2 + 4 * v24);
      goto LABEL_26;
    }
    if ( v49 % 3 != 1 )
    {
      v24 = *(unsigned int *)(a1 + 4 * v9);
      goto LABEL_25;
    }
    result = *(unsigned int *)(a1 + 4 * ((__int64)((int)v9 + (int)v8) >> 1));
    v25 = *(_DWORD *)(a2 + 4 * result);
LABEL_26:
    v26 = v8;
    v27 = v8;
    v28 = v9;
    v29 = v9;
    v30 = v8;
    v31 = v9;
    v32 = v8;
    v33 = v9;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v30 > v31 )
          goto LABEL_30;
        while ( 1 )
        {
          v34 = *(unsigned int *)(a1 + 4 * v30);
          result = (unsigned int)(*(_DWORD *)(a2 + 4 * v34) - v25);
          if ( (_DWORD)result )
            break;
          result = *(unsigned int *)(a1 + 4 * v32);
          ++v26;
          *(_DWORD *)(a1 + 4 * v30) = result;
          ++v27;
          *(_DWORD *)(a1 + 4 * v32) = v34;
          ++v30;
          ++v32;
          if ( v30 > v31 )
            goto LABEL_30;
        }
        if ( (int)result > 0 )
          break;
        ++v27;
        ++v30;
      }
      for ( ; v30 <= v31; result = 0xFFFFFFFFLL )
      {
        v36 = *(unsigned int *)(a1 + 4 * v31);
        result = (unsigned int)(*(_DWORD *)(a2 + 4 * v36) - v25);
        if ( (_DWORD)result )
        {
          if ( (int)result < 0 )
            break;
        }
        else
        {
          --v28;
          *(_DWORD *)(a1 + 4 * v31) = *(_DWORD *)(a1 + 4 * v33);
          *(_DWORD *)(a1 + 4 * v33--) = v36;
        }
        --v31;
        --v29;
      }
LABEL_30:
      if ( v27 > v29 )
        break;
      v35 = *(_DWORD *)(a1 + 4 * v30);
      ++v27;
      result = *(unsigned int *)(a1 + 4 * v31);
      --v29;
      *(_DWORD *)(a1 + 4 * v30++) = result;
      *(_DWORD *)(a1 + 4 * v31--) = v35;
    }
    if ( v28 < v26 )
    {
      v7 = v53;
    }
    else
    {
      v37 = v27 - v26;
      v38 = v26 - v8;
      if ( v38 >= v37 )
        v38 = v37;
      if ( v38 > 0 )
      {
        v39 = (int *)(a1 + 4 * v8);
        v40 = (int *)(a1 + 4LL * (v27 - v38));
        do
        {
          v41 = *v39;
          --v38;
          v42 = *v40++;
          *v39++ = v42;
          *(v40 - 1) = v41;
        }
        while ( v38 > 0 );
      }
      v43 = v9 - v28;
      if ( (int)v9 - v28 >= v28 - v29 )
        v43 = v28 - v29;
      if ( v43 > 0 )
      {
        v44 = (int *)(a1 + 4LL * v27);
        v45 = 4 * ((int)v9 - v43 - (__int64)v27) + 4;
        do
        {
          v46 = *v44;
          --v43;
          *v44 = *(int *)((char *)v44 + v45);
          *(int *)((char *)v44++ + v45) = v46;
        }
        while ( v43 > 0 );
      }
      v47 = v37 + v8 - 1;
      v48 = v9 + v29 - v28 + 1;
      v7 = v52 + 1;
      if ( v37 - 1 <= -(v29 - v28 + 1) )
      {
        *v50 = v48;
        result = (__int64)v51;
        v54[v52] = v8;
        *v51 = v9;
        v55[v52] = v47;
      }
      else
      {
        *v50 = v8;
        result = (__int64)v51;
        v54[v52] = v48;
        *v51 = v47;
        v55[v52] = v9;
      }
    }
LABEL_55:
    v5 = v49;
  }
  while ( v7 > 0 );
  return result;
}

