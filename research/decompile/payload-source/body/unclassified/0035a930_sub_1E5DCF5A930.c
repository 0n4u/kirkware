// RVA 0x35a930  size 1083 B  kind function
// class -
// symbol sub_1E5DCF5A930  category unclassified
// body is Hex-Rays output, unmodified: 0035a930.c
// RVA 0x35A930  EA 0x1E5DCF5A930  size 1083
// name sub_1E5DCF5A930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5A930(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6, int a7, int *a8)
{
  __int64 v10; // rdi
  __int64 v11; // r11
  __int64 v12; // rsi
  int v13; // r14d
  unsigned __int8 v14; // r10
  __int64 v15; // rax
  unsigned __int8 v16; // r9
  unsigned __int8 v17; // r8
  int v18; // r12d
  int v19; // r15d
  int v20; // r9d
  __int64 v21; // r8
  __int64 v22; // rsi
  int v23; // edi
  __int64 v24; // rbp
  int v25; // r10d
  int v26; // ecx
  int v27; // edx
  int v28; // r10d
  int v29; // ecx
  __int64 result; // rax
  int v31; // ebp
  int v32; // esi
  int v33; // edi
  __int64 v34; // rcx
  __int64 v35; // r8
  _DWORD *v36; // rdx
  int v37; // ecx
  int v38; // edi
  int v39; // r8d
  __int64 v40; // rcx
  __int64 v41; // r10
  _DWORD *v42; // rdx
  int v43; // ecx
  int v44; // r8d
  int v45; // edx
  int v46; // r11d
  int v47; // eax
  int v48; // esi
  int v49; // r10d
  int v50; // r15d
  int v51; // r9d
  int v52; // r12d
  int v53; // ecx
  int v54; // eax
  bool v55; // cc
  int v56; // esi
  int v57; // edi
  int v58; // ecx
  int v59; // edx
  int v60; // eax
  int v61; // eax
  int v62; // [rsp+40h] [rbp-548h]
  int v63; // [rsp+40h] [rbp-548h]
  int v64; // [rsp+44h] [rbp-544h]
  int v65; // [rsp+48h] [rbp-540h]
  int *v66; // [rsp+50h] [rbp-538h]
  int *v67; // [rsp+58h] [rbp-530h]
  int *v68; // [rsp+60h] [rbp-528h]
  int v69; // [rsp+68h] [rbp-520h]
  __int64 v70; // [rsp+78h] [rbp-510h]
  __int64 v71; // [rsp+80h] [rbp-508h]
  __int64 v72; // [rsp+88h] [rbp-500h]
  _DWORD v73[100]; // [rsp+90h] [rbp-4F8h] BYREF
  _DWORD v74[100]; // [rsp+220h] [rbp-368h] BYREF
  _DWORD v75[100]; // [rsp+3B0h] [rbp-1D8h] BYREF

  v73[0] = a5;
  v10 = 1;
  v74[0] = a6;
  v75[0] = a7;
  v65 = a4;
  v69 = a3;
  do
  {
    v72 = v10;
    v70 = v10;
    if ( (unsigned __int64)v10 >= 0x62 )
      sub_1E5DCF51780(0x3E9u);
    v11 = (int)v73[--v10];
    v66 = &v73[v10];
    v12 = (int)v74[v10];
    v67 = &v74[v10];
    v13 = v75[v10];
    v68 = &v75[v10];
    v64 = *v66;
    v62 = *v67;
    if ( (int)v12 - (int)v11 < 20 || v13 > 14 )
    {
      result = sub_1E5DCF5AD70(a1, a2, a3, a4, v11, v12, v13, (__int64)a8);
      if ( *a8 >= 0 )
        goto LABEL_53;
      return result;
    }
    v71 = (int)v73[v10];
    v14 = *(_BYTE *)((unsigned int)(v13 + *(_DWORD *)(a1 + 4 * ((__int64)((int)v12 + (int)v11) >> 1))) + a2);
    v15 = (int)v74[v10];
    v16 = *(_BYTE *)((unsigned int)(v13 + *(_DWORD *)(a1 + 4 * v12)) + a2);
    v17 = *(_BYTE *)((unsigned int)(v13 + *(_DWORD *)(a1 + 4 * v11)) + a2);
    if ( v17 <= v16 )
    {
      v16 = *(_BYTE *)((unsigned int)(v13 + *(_DWORD *)(a1 + 4 * v11)) + a2);
      v17 = *(_BYTE *)((unsigned int)(v13 + *(_DWORD *)(a1 + 4 * v12)) + a2);
    }
    if ( v17 > v14 )
    {
      v17 = *(_BYTE *)((unsigned int)(v13 + *(_DWORD *)(a1 + 4 * ((__int64)((int)v12 + (int)v11) >> 1))) + a2);
      if ( v16 > v14 )
        v17 = v16;
    }
    v18 = v17;
    v19 = v74[v10];
    v20 = v19;
    v21 = (int)v73[v10];
    v22 = v21;
    v23 = v73[v10];
    v24 = v15;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v21 > v15 )
          goto LABEL_15;
        while ( 1 )
        {
          v25 = *(_DWORD *)(a1 + 4 * v21);
          v26 = *(unsigned __int8 *)((unsigned int)(v25 + v13) + a2) - v18;
          if ( v26 )
            break;
          ++v23;
          *(_DWORD *)(a1 + 4 * v21) = *(_DWORD *)(a1 + 4 * v22);
          LODWORD(v11) = v11 + 1;
          *(_DWORD *)(a1 + 4 * v22) = v25;
          ++v21;
          ++v22;
          if ( v21 > v15 )
            goto LABEL_15;
        }
        if ( v26 > 0 )
          break;
        LODWORD(v11) = v11 + 1;
        ++v21;
      }
      for ( ; v21 <= v15; --v20 )
      {
        v28 = *(_DWORD *)(a1 + 4 * v15);
        v29 = *(unsigned __int8 *)((unsigned int)(v28 + v13) + a2) - v18;
        if ( v29 )
        {
          if ( v29 < 0 )
            break;
        }
        else
        {
          --v19;
          *(_DWORD *)(a1 + 4 * v15) = *(_DWORD *)(a1 + 4 * v24);
          *(_DWORD *)(a1 + 4 * v24--) = v28;
        }
        --v15;
      }
LABEL_15:
      if ( (int)v11 > v20 )
        break;
      v27 = *(_DWORD *)(a1 + 4 * v21);
      LODWORD(v11) = v11 + 1;
      --v20;
      *(_DWORD *)(a1 + 4 * v21++) = *(_DWORD *)(a1 + 4 * v15);
      *(_DWORD *)(a1 + 4 * v15--) = v27;
    }
    if ( v19 >= v23 )
    {
      v31 = v64;
      v32 = v11 - v23;
      v33 = v23 - v64;
      if ( v33 >= v32 )
        v33 = v32;
      if ( v33 > 0 )
      {
        v34 = (int)v11 - v33;
        v35 = v71 - v34;
        v36 = (_DWORD *)(a1 + 4 * v34);
        do
        {
          v37 = v36[v35];
          --v33;
          v36[v35] = *v36;
          *v36++ = v37;
        }
        while ( v33 > 0 );
      }
      v38 = v62;
      v39 = v62 - v19;
      if ( v62 - v19 >= v19 - v20 )
        v39 = v19 - v20;
      if ( v39 > 0 )
      {
        v40 = v62 - v39 + 1LL;
        v41 = (int)v11 - v40;
        v42 = (_DWORD *)(a1 + 4 * v40);
        do
        {
          v43 = v42[v41];
          --v39;
          v42[v41] = *v42;
          *v42++ = v43;
        }
        while ( v39 > 0 );
      }
      v44 = v32 + v64;
      v45 = v32 + v64 - 1;
      v46 = v13 + 1;
      v47 = v32 - 1;
      v48 = v45;
      v49 = v20 - v19 + v62;
      v50 = v44;
      v51 = v49 + 1;
      v52 = v49;
      if ( v47 >= v62 - (v49 + 1) )
      {
        v48 = v62;
        v31 = v49 + 1;
        v51 = v64;
        v38 = v45;
      }
      v63 = v38;
      v53 = v48 - v31;
      v54 = v49 - v44;
      v55 = v48 - v31 < v49 - v44;
      if ( v48 - v31 < v49 - v44 )
      {
        v50 = v31;
        v52 = v48;
      }
      if ( v53 >= v54 )
      {
        v49 = v48;
        v44 = v31;
      }
      v56 = v38;
      v57 = v13;
      if ( v53 >= v54 )
        v57 = v13 + 1;
      if ( !v55 )
        v46 = v13;
      v58 = v49 - v44;
      v59 = v63 - v51;
      v60 = v13;
      if ( v63 - v51 < v49 - v44 )
      {
        v61 = v51;
        v51 = v44;
        v44 = v61;
        v56 = v49;
        v49 = v63;
        v60 = v46;
      }
      if ( v59 >= v58 )
        v13 = v46;
      *v66 = v51;
      *v67 = v56;
      *v68 = v60;
      result = v72;
      v75[v72] = v13;
      v75[v72 + 1] = v57;
      v10 = v72 + 2;
      v73[v72] = v44;
      v74[v72] = v49;
      v73[v72 + 1] = v50;
      v74[v72 + 1] = v52;
    }
    else
    {
      v10 = v70;
      *v67 = v62;
      *v66 = v64;
      result = (unsigned int)(v13 + 1);
      *v68 = result;
    }
LABEL_53:
    a4 = v65;
    a3 = v69;
  }
  while ( v10 > 0 );
  return result;
}

