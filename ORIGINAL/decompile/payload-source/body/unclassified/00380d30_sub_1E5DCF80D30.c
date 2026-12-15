// RVA 0x380d30  size 1508 B  kind function
// class -
// symbol sub_1E5DCF80D30  category unclassified
// body is Hex-Rays output, unmodified: 00380d30.c
// RVA 0x380D30  EA 0x1E5DCF80D30  size 1508
// name sub_1E5DCF80D30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF80D30(__int64 *a1, int a2)
{
  __int64 v2; // rax
  unsigned int v3; // r13d
  __int64 *v5; // r14
  unsigned __int64 v6; // rbx
  __int64 v7; // rdi
  unsigned __int64 v8; // rsi
  int v9; // ecx
  __int64 v10; // rax
  int v11; // ebp
  int v12; // edx
  __int16 *v13; // r12
  unsigned int v14; // ecx
  __int16 *v15; // rbp
  int v16; // r15d
  char v17; // al
  __int64 v18; // r13
  __int16 *v19; // r11
  int v20; // ebx
  int v21; // ecx
  int v22; // ebx
  __int64 v23; // rsi
  __int64 v24; // r9
  int v25; // r10d
  __int64 v26; // r8
  int v27; // edx
  int v28; // r8d
  int v29; // ecx
  bool v30; // cc
  int v31; // r15d
  __int16 v32; // bp
  unsigned __int64 v33; // rdi
  unsigned int v34; // r8d
  unsigned int v35; // esi
  __int64 v36; // rax
  __int128 *v37; // rbx
  _OWORD *v38; // rax
  __int64 v39; // rcx
  __int128 v40; // xmm0
  __int64 v41; // rax
  unsigned __int64 v42; // rdx
  unsigned __int64 v43; // rax
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  int v47; // edx
  int v48; // eax
  unsigned __int64 v49; // rsi
  unsigned __int64 v50; // rdx
  unsigned __int64 v51; // rcx
  __int64 v52; // rax
  unsigned __int64 v53; // rsi
  __int64 v54; // r14
  int v55; // r12d
  int v56; // r13d
  __int64 v57; // rcx
  int v58; // eax
  bool v59; // r15
  __int64 v60; // rbp
  __int16 *v61; // rax
  int v62; // edi
  int v63; // ebx
  int v64; // r10d
  int v65; // edi
  __int64 v67; // [rsp+30h] [rbp-58h]
  unsigned __int64 v68; // [rsp+38h] [rbp-50h]
  unsigned __int64 v69; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v70; // [rsp+98h] [rbp+10h]
  int v71; // [rsp+A0h] [rbp+18h]
  int v72; // [rsp+A8h] [rbp+20h]

  v2 = *a1;
  v3 = 0;
  v5 = &a1[275 * a2];
  v70 = 0;
  v67 = v2;
  v6 = v5[8];
  v7 = a1[558] + 452LL * a2;
  if ( v6 )
    v8 = v6 + 72LL * *((unsigned int *)v5 + 14);
  else
    v8 = 0;
  *((_DWORD *)v5 + 18) = 0;
  v9 = *(_DWORD *)(v7 + 264);
  v10 = 1;
  v68 = v8;
  if ( a2 )
    v10 = 2;
  v11 = a1[v10];
  v72 = v11;
  if ( (int)sub_1E5DCF77760(v9, v11) <= 16 )
    v12 = *(_DWORD *)(v7 + 264);
  else
    v12 = sub_1E5DCF753E0(16, v11);
  v71 = v12;
  if ( v6 < v8 )
  {
    v13 = (__int16 *)(v6 + 2);
    while ( 1 )
    {
      v14 = *((_DWORD *)v5 + 18);
      v15 = nullptr;
      v16 = 0xFFFF;
      if ( !v14 )
        goto LABEL_32;
      v17 = *((_BYTE *)v13 - 1);
      v18 = v14;
      v19 = (__int16 *)v5[10];
      do
      {
        if ( *((_BYTE *)v19 + 13) == v17 )
        {
          v20 = *v19;
          v21 = *v13 - v20;
          v22 = v20 - *v13;
          if ( v21 >= 0 )
            v22 = v21;
          if ( v22 < v12 && v22 < v16 )
          {
            v23 = *(_QWORD *)(v13 + 15);
            if ( v23 )
            {
              v24 = *((_QWORD *)v19 + 7);
              v25 = 0;
              while ( 1 )
              {
                v26 = *(_QWORD *)(v24 + 32);
                if ( v26 )
                {
                  v27 = *(__int16 *)(v23 + 2);
                  v28 = *(__int16 *)(v26 + 2);
                  v25 = v27 - v28;
                  v29 = v28 - v27;
                  v30 = (__int16)v27 <= (__int16)v28;
                  v12 = v71;
                  if ( v30 )
                    v25 = v29;
                  if ( v25 >= v71 )
                    break;
                }
                v24 = *(_QWORD *)(v24 + 24);
                if ( v24 == *((_QWORD *)v19 + 7) )
                {
                  if ( v25 >= v12 )
                    break;
                  goto LABEL_26;
                }
              }
            }
            else
            {
LABEL_26:
              v16 = v22;
              v15 = v19;
            }
          }
          v17 = *((_BYTE *)v13 - 1);
        }
        v19 += 36;
        --v18;
      }
      while ( v18 );
      if ( !v15 )
        break;
      v3 = v70;
      *(_QWORD *)(v13 + 11) = *((_QWORD *)v15 + 7);
      *(_QWORD *)(*((_QWORD *)v15 + 8) + 24LL) = v13 - 1;
      *((_QWORD *)v15 + 8) = v13 - 1;
LABEL_58:
      v12 = v71;
      v13 += 36;
      if ( (unsigned __int64)(v13 - 1) >= v68 )
        goto LABEL_59;
    }
    v14 = *((_DWORD *)v5 + 18);
LABEL_32:
    v31 = *((char *)v13 - 1);
    v32 = *v13;
    v3 = 0;
    v70 = 0;
    v33 = 0;
    LODWORD(v69) = 0;
    if ( v14 < 0xC )
    {
      if ( !v5[10] )
      {
        *((_DWORD *)v5 + 19) = 12;
        v5[10] = (__int64)(v5 + 174);
      }
      goto LABEL_48;
    }
    v34 = *((_DWORD *)v5 + 19);
    if ( v14 >= v34 )
    {
      if ( v34 >= 0x1C71C71 )
      {
        v3 = 64;
        v70 = 64;
LABEL_56:
        if ( v3 )
          return v3;
        *(_QWORD *)v33 = 0;
        *(_QWORD *)(v33 + 8) = 0;
        *(_QWORD *)(v33 + 16) = 0;
        *(_QWORD *)(v33 + 24) = 0;
        *(_QWORD *)(v33 + 32) = 0;
        *(_QWORD *)(v33 + 40) = 0;
        *(_QWORD *)(v33 + 48) = 0;
        v47 = v72;
        *(_QWORD *)(v33 + 56) = v13 - 1;
        *(_QWORD *)(v33 + 64) = v13 - 1;
        *(_BYTE *)(v33 + 13) = *((_BYTE *)v13 - 1);
        *(_WORD *)v33 = *v13;
        v48 = sub_1E5DCF77760(*v13, v47);
        *(_DWORD *)(v33 + 4) = v48;
        *(_DWORD *)(v33 + 8) = v48;
        *(_QWORD *)(v13 + 11) = v13 - 1;
        goto LABEL_58;
      }
      v35 = v34 + (v34 >> 2) + 4;
      if ( v35 < v34 || v35 > 0x1C71C71 )
        v35 = 29826161;
      v36 = v5[10];
      v37 = (__int128 *)(v5 + 174);
      if ( (__int64 *)v36 == v5 + 174 )
      {
        v38 = (_OWORD *)sub_1E5DCF7CE50(v67, 72, 0, v35, 0, (int *)&v69);
        v3 = v69;
        v5[10] = (__int64)v38;
        v70 = v3;
        if ( v3 )
          goto LABEL_56;
        v39 = 6;
        do
        {
          v38 += 8;
          v40 = *v37;
          v37 += 8;
          *(v38 - 8) = v40;
          *(v38 - 7) = *(v37 - 7);
          *(v38 - 6) = *(v37 - 6);
          *(v38 - 5) = *(v37 - 5);
          *(v38 - 4) = *(v37 - 4);
          *(v38 - 3) = *(v37 - 3);
          *(v38 - 2) = *(v37 - 2);
          *(v38 - 1) = *(v37 - 1);
          --v39;
        }
        while ( v39 );
        *v38 = *v37;
        v38[1] = v37[1];
        v38[2] = v37[2];
        v38[3] = v37[3];
        v38[4] = v37[4];
        v38[5] = v37[5];
        v3 = v69;
        v70 = v69;
      }
      else
      {
        v41 = sub_1E5DCF7CE50(v67, 72, v34, v35, v36, (int *)&v69);
        v3 = v69;
        v5[10] = v41;
        v70 = v3;
        if ( v3 )
          goto LABEL_56;
      }
      *((_DWORD *)v5 + 19) = v35;
    }
LABEL_48:
    v42 = v5[10];
    v33 = v42 + 72LL * *((unsigned int *)v5 + 18);
    if ( v33 > v42 )
    {
      v43 = v33 - 72;
      do
      {
        if ( *(__int16 *)v43 < v32 || *(_WORD *)v43 == v32 && v31 == *((_DWORD *)v5 + 22) )
          break;
        v44 = *(_OWORD *)(v43 + 16);
        *(_OWORD *)v33 = *(_OWORD *)v43;
        v45 = *(_OWORD *)(v43 + 32);
        *(_OWORD *)(v33 + 16) = v44;
        v46 = *(_OWORD *)(v43 + 48);
        *(_OWORD *)(v33 + 32) = v45;
        *(_QWORD *)&v45 = *(_QWORD *)(v43 + 64);
        v43 -= 72LL;
        *(_OWORD *)(v33 + 48) = v46;
        *(_QWORD *)(v33 + 64) = v45;
        v33 -= 72LL;
      }
      while ( v33 > v42 );
      v3 = v69;
      v70 = v69;
    }
    ++*((_DWORD *)v5 + 18);
    goto LABEL_56;
  }
LABEL_59:
  v49 = v5[10];
  if ( !v49 )
    return v3;
  v50 = v49 + 72LL * *((unsigned int *)v5 + 18);
  v51 = v5[10];
  v69 = v50;
  if ( v49 >= v50 )
    return v3;
  do
  {
    v52 = *(_QWORD *)(v51 + 56);
    if ( v52 )
    {
      do
      {
        *(_QWORD *)(v52 + 16) = v51;
        v52 = *(_QWORD *)(v52 + 24);
      }
      while ( v52 != *(_QWORD *)(v51 + 56) );
    }
    v51 += 72LL;
  }
  while ( v51 < v50 );
  v53 = v49 + 12;
  do
  {
    v54 = *(_QWORD *)(v53 + 44);
    v55 = 0;
    v56 = 0;
    if ( v54 )
    {
      while ( 1 )
      {
        v57 = *(_QWORD *)(v54 + 40);
        if ( (*(_BYTE *)v54 & 1) == 0 )
          ++v56;
        v58 = v55 + 1;
        if ( (*(_BYTE *)v54 & 1) == 0 )
          v58 = v55;
        v55 = v58;
        v59 = v57 && *(_QWORD *)(v57 + 16) != v53 - 12;
        v60 = *(_QWORD *)(v54 + 32);
        if ( v60 )
          break;
        if ( v59 )
          goto LABEL_78;
LABEL_89:
        v54 = *(_QWORD *)(v54 + 24);
        if ( v54 == *(_QWORD *)(v53 + 44) )
        {
          v50 = v69;
          goto LABEL_91;
        }
      }
      v61 = *(__int16 **)(v53 + 20);
      if ( v59 )
      {
LABEL_78:
        v61 = *(__int16 **)(v53 + 28);
        v60 = *(_QWORD *)(v54 + 40);
      }
      if ( !v61 )
        goto LABEL_85;
      v62 = *v61;
      v63 = *(__int16 *)(v53 - 12) - v62;
      v64 = *(__int16 *)(v54 + 2) - *(__int16 *)(v60 + 2);
      if ( *(_WORD *)(v54 + 2) <= *(_WORD *)(v60 + 2) )
        v64 = *(__int16 *)(v60 + 2) - *(__int16 *)(v54 + 2);
      v65 = v62 - *(__int16 *)(v53 - 12);
      if ( v63 >= 0 )
        v65 = v63;
      if ( v64 < v65 )
LABEL_85:
        v61 = *(__int16 **)(v60 + 16);
      if ( v59 )
      {
        *(_QWORD *)(v53 + 28) = v61;
        *((_BYTE *)v61 + 12) |= 2u;
      }
      else
      {
        *(_QWORD *)(v53 + 20) = v61;
      }
      goto LABEL_89;
    }
LABEL_91:
    *(_BYTE *)v53 = 0;
    if ( v55 > 0 && v55 >= v56 )
      *(_BYTE *)v53 = 1;
    if ( *(_QWORD *)(v53 + 28) )
    {
      if ( *(_QWORD *)(v53 + 20) )
        *(_QWORD *)(v53 + 28) = 0;
    }
    v53 += 72LL;
  }
  while ( v53 - 12 < v50 );
  return v70;
}

