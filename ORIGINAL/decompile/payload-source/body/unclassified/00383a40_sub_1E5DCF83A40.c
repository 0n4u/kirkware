// RVA 0x383a40  size 1992 B  kind function
// class -
// symbol sub_1E5DCF83A40  category unclassified
// body is Hex-Rays output, unmodified: 00383a40.c
// RVA 0x383A40  EA 0x1E5DCF83A40  size 1992
// name sub_1E5DCF83A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCF83A40(__int64 a1, int a2)
{
  int v2; // r11d
  __int64 v3; // r10
  __int64 v4; // r8
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rbp
  int v7; // r13d
  _QWORD *v8; // r15
  _QWORD *v9; // rsi
  char v10; // al
  _QWORD *v11; // rdi
  char v12; // cl
  __int64 v13; // rax
  _QWORD *v14; // r12
  _QWORD *v15; // rcx
  int v16; // r13d
  char v17; // al
  char v18; // bl
  unsigned __int64 v19; // rdi
  char v20; // r12
  __int64 v21; // rsi
  char v22; // dl
  unsigned __int64 result; // rax
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r9
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // r10
  __int64 v29; // r11
  __int64 v30; // rdi
  __int64 v31; // rcx
  int v32; // r13d
  int v33; // r12d
  int v34; // eax
  int v35; // r10d
  int v36; // r11d
  int v37; // ebx
  int v38; // r12d
  unsigned int v39; // r9d
  unsigned int v40; // ecx
  int v41; // r8d
  int v42; // edx
  unsigned int v43; // eax
  int v44; // ecx
  unsigned int v45; // r9d
  unsigned int v46; // r9d
  int v47; // ebx
  int v48; // eax
  char v49; // cl
  unsigned int v50; // r11d
  int v51; // r9d
  int v52; // r10d
  int v53; // r8d
  int v54; // ebx
  int v55; // edx
  int v56; // ecx
  unsigned int v57; // eax
  unsigned int v58; // r11d
  unsigned int v59; // eax
  int v60; // ebx
  int v61; // eax
  int v62; // ecx
  unsigned int v63; // r8d
  int v64; // r10d
  int v65; // eax
  int v66; // edx
  int v67; // ecx
  int v68; // eax
  int v69; // r8d
  int v70; // eax
  int v71; // ecx
  __int64 v72; // rax
  int v73; // edx
  int v74; // ecx
  int v75; // edx
  int v76; // edx
  int v77; // ecx
  int v78; // edx
  int v79; // ecx
  __int64 v80; // rax
  unsigned __int64 v81; // rbx
  __int64 v82; // rdx
  int v83; // eax
  signed int v84; // eax
  unsigned __int64 i; // rax
  unsigned __int64 j; // rdx
  int v87; // r9d
  int v88; // r8d
  signed int v89; // r9d
  char v90; // dl
  signed int v91; // r8d
  int v92; // ecx
  __int64 v93; // rcx
  int v94; // edx
  int v95; // eax
  int v96; // edx
  signed int v97; // r8d
  int v98; // eax
  __int64 v99; // rax
  int v100; // edx
  int v101; // ecx
  int v102; // edx
  int v103; // [rsp+30h] [rbp-68h]
  int v104; // [rsp+34h] [rbp-64h]
  char v105; // [rsp+38h] [rbp-60h]
  char v108; // [rsp+B0h] [rbp+18h]
  int v109; // [rsp+B8h] [rbp+20h]

  v2 = a2;
  v3 = a1;
  v4 = 2200LL * a2;
  v5 = *(_QWORD *)(v4 + a1 + 80);
  if ( v5 )
    v6 = v5 + 72LL * *(unsigned int *)(v4 + a1 + 72);
  else
    v6 = 0;
  v7 = 0;
  v8 = nullptr;
  v109 = 0;
  v108 = 0;
  if ( a2 != 1 )
  {
    if ( v5 < v6 )
      goto LABEL_29;
    goto LABEL_36;
  }
  v108 = *((_BYTE *)*(&off_1E5DD195130 + *(int *)(**(_QWORD **)(a1 + 4464) + 8LL)) + 24);
  if ( v5 >= v6 )
    goto LABEL_36;
  v9 = (_QWORD *)(v5 + 24);
  do
  {
    v10 = *((_BYTE *)v9 - 12);
    if ( (v10 & 4) != 0 )
      goto LABEL_26;
    v11 = (_QWORD *)v9[1];
    if ( *v9 && v11 && v11[3] )
    {
      v12 = *((_BYTE *)v11 + 12);
      if ( (v12 & 8) != 0 )
      {
        v11[3] = 0;
        *((_BYTE *)v11 + 12) = v12 & 0xF7;
      }
      else if ( (v10 & 8) != 0 )
      {
        *v9 = 0;
        *((_BYTE *)v9 - 12) = v10 & 0xF7;
      }
    }
    v13 = *v9;
    if ( *v9 )
    {
      v14 = v9 - 3;
      v15 = v9 - 3;
      if ( v9 == (_QWORD *)24 )
        goto LABEL_26;
    }
    else
    {
      if ( !v11 )
        goto LABEL_26;
      v13 = v11[3];
      if ( !v13 )
        goto LABEL_26;
      v14 = v9 - 3;
      v15 = v11;
      v11 = v9 - 3;
    }
    v16 = *(_DWORD *)(v13 + 8);
    v17 = *((_BYTE *)v15 + 12) | 4;
    *((_DWORD *)v15 + 2) = v16;
    *((_BYTE *)v15 + 12) = v17;
    if ( v11 && !v11[3] )
    {
      v18 = *((_BYTE *)v11 + 12);
      *((_DWORD *)v11 + 2) = v16
                           + sub_1E5DCF836E0(
                               a1,
                               1,
                               *((_DWORD *)v11 + 1) - *((_DWORD *)v15 + 1),
                               v16 - *((_DWORD *)v15 + 1),
                               v17,
                               v18);
      *((_BYTE *)v11 + 12) = v18 | 4;
    }
    if ( !v8 )
      v8 = v14;
LABEL_26:
    v9 += 9;
  }
  while ( (unsigned __int64)(v9 - 3) < v6 );
  v3 = a1;
  v2 = a2;
  v7 = 0;
LABEL_29:
  v19 = v5 + 12;
  do
  {
    v20 = *(_BYTE *)v19;
    if ( (*(_BYTE *)v19 & 4) == 0 )
    {
      v21 = *(_QWORD *)(v19 + 20);
      if ( v21 )
      {
        v22 = *(_BYTE *)v19;
        v105 = *(_BYTE *)v19;
        if ( *(_QWORD *)(v21 + 24) )
        {
          *(_DWORD *)(v19 - 4) = *(_DWORD *)(v21 + 8)
                               + sub_1E5DCF836E0(
                                   v3,
                                   v2,
                                   *(_DWORD *)(v19 - 8) - *(_DWORD *)(v21 + 4),
                                   *(_DWORD *)(v21 + 8) - *(_DWORD *)(v21 + 4),
                                   *(_BYTE *)(v21 + 12),
                                   v20);
          *(_BYTE *)v19 = v20 | 4;
        }
        else
        {
          v32 = *(_DWORD *)(v19 - 8);
          v33 = *(_DWORD *)(v21 + 4) - v32;
          if ( v8 )
          {
            v47 = v32 + *((_DWORD *)v8 + 2) + (v33 >> 1) - *((_DWORD *)v8 + 1);
            v104 = *((_DWORD *)v8 + 2);
            v48 = sub_1E5DCF836E0(v3, v2, v33, 0, v22, *(_BYTE *)(v21 + 12));
            v49 = *(_BYTE *)(v21 + 12);
            v103 = v48;
            if ( (v49 & 4) != 0 )
            {
              *(_DWORD *)(v19 - 4) = *(_DWORD *)(v21 + 8) - v48;
            }
            else
            {
              if ( v48 >= 96 )
              {
                v60 = v32 + v104 - *((_DWORD *)v8 + 1);
                v61 = sub_1E5DCF836E0(a1, a2, v33, 0, v105, v49);
                v62 = (v61 >> 1) - v60 - (v33 >> 1);
                v63 = ((v33 + v60 + 32) & 0xFFFFFFC0) - v61;
                v64 = v61;
                v65 = v63 + v62;
                v66 = ((v60 + 32) & 0xFFFFFFC0) + v62;
                v67 = -(v63 + v62);
                if ( v67 < 0 )
                  v67 = v65;
                v68 = -v66;
                if ( v66 > 0 )
                  v68 = v66;
                if ( v68 < v67 )
                  v63 = (v60 + 32) & 0xFFFFFFC0;
                *(_DWORD *)(v19 - 4) = v63;
                v59 = v63 + v64;
              }
              else
              {
                v50 = (v47 + 32) & 0xFFFFFFC0;
                v51 = 32;
                v52 = 32;
                if ( v48 > 64 )
                {
                  v51 = 38;
                  v52 = 26;
                }
                v53 = v47 + v51 - v50;
                v54 = v47 - v52;
                v55 = v50 - v54;
                if ( (int)(v54 - v50) >= 0 )
                  v55 = v54 - v50;
                v56 = -v53;
                v57 = v50 + v52;
                if ( v53 > 0 )
                  v56 = v53;
                v58 = v50 - v51;
                if ( v56 >= v55 )
                  v58 = v57;
                *(_DWORD *)(v19 - 4) = v58 - v103 / 2;
                v59 = v58 + v103 / 2;
              }
              *(_DWORD *)(v21 + 8) = v59;
            }
            *(_BYTE *)v19 |= 4u;
            *(_BYTE *)(v21 + 12) |= 4u;
            if ( v19 - 12 > v5 )
            {
              v69 = *(_DWORD *)(v19 - 76);
              v70 = 0;
              v71 = *(_DWORD *)(v19 - 4);
              LOBYTE(v70) = v108 ? v71 > v69 : v71 < v69;
              if ( v70 )
              {
                v72 = *(_QWORD *)(v19 + 20);
                if ( v72 )
                {
                  v73 = *(_DWORD *)(v72 + 8);
                  v74 = v69 - v73;
                  v75 = v73 - v69;
                  if ( v75 >= 0 )
                    v74 = v75;
                  if ( v74 > 16 )
                    *(_DWORD *)(v19 - 4) = v69;
                }
              }
            }
          }
          else
          {
            v34 = sub_1E5DCF836E0(v3, v2, v33, 0, v22, *(_BYTE *)(v21 + 12));
            v35 = v34;
            v36 = 32;
            if ( v34 > 64 )
              v36 = 26;
            v37 = 32;
            if ( v34 > 64 )
              v37 = 38;
            if ( v34 >= 96 )
            {
              *(_DWORD *)(v19 - 4) = (v32 + 32) & 0xFFFFFFC0;
            }
            else
            {
              v38 = v33 >> 1;
              v39 = (v38 + v32 + 32) & 0xFFFFFFC0;
              v40 = v38 + v32 - v39;
              v41 = v36 - v40;
              if ( (int)(v40 - v36) >= 0 )
                v41 = v38 + v32 - v39 - v36;
              v42 = v40 + v37;
              v43 = v39 + v36;
              v44 = -(v40 + v37);
              if ( v44 < 0 )
                v44 = v42;
              v45 = v39 - v37;
              if ( v44 >= v41 )
                v45 = v43;
              v46 = v45 - v35 / 2;
              *(_DWORD *)(v19 - 4) = v46;
              *(_DWORD *)(v21 + 8) = v46 + v35;
            }
            *(_BYTE *)v19 |= 4u;
            v8 = (_QWORD *)(v19 - 12);
            *(_DWORD *)(v21 + 8) = *(_DWORD *)(v19 - 4)
                                 + sub_1E5DCF836E0(
                                     a1,
                                     a2,
                                     *(_DWORD *)(v21 + 4) - *(_DWORD *)(v19 - 8),
                                     *(_DWORD *)(v19 - 4) - *(_DWORD *)(v19 - 8),
                                     *(_BYTE *)v19,
                                     *(_BYTE *)(v21 + 12));
          }
        }
      }
      else
      {
        v109 = v7 + 1;
      }
    }
    v3 = a1;
    v19 += 72LL;
    v2 = a2;
    v7 = v109;
  }
  while ( v19 - 12 < v6 );
LABEL_36:
  result = v6 - v5;
  if ( !v2 )
  {
    v24 = result - 864;
    result -= 432LL;
    if ( result < 0x48 )
    {
      v25 = v5;
      v26 = 296;
      v27 = 292;
      v28 = 300;
      v29 = 320;
      v30 = 152;
      v31 = 148;
LABEL_86:
      v76 = *(_DWORD *)(v27 + v5);
      v77 = 2 * *(_DWORD *)(v31 + v5) - *(_DWORD *)(v25 + 4);
      result = (unsigned int)(v77 - v76);
      v78 = v76 - v77;
      if ( (result & 0x80000000) == 0LL )
        v78 = result;
      if ( v78 < 8 )
      {
        v79 = *(_DWORD *)(v25 + 8) - 2 * *(_DWORD *)(v30 + v5) + *(_DWORD *)(v26 + v5);
        v80 = *(_QWORD *)(v29 + v5);
        *(_DWORD *)(v26 + v5) = 2 * *(_DWORD *)(v30 + v5) - *(_DWORD *)(v25 + 8);
        if ( v80 )
          *(_DWORD *)(v80 + 8) -= v79;
        if ( v24 < 0x48 )
        {
          *(_DWORD *)(v5 + 584) -= v79;
          *(_DWORD *)(v5 + 800) -= v79;
        }
        *(_BYTE *)(v28 + v5) |= 4u;
        result = *(_QWORD *)(v29 + v5);
        if ( result )
          *(_BYTE *)(result + 12) |= 4u;
      }
    }
    else if ( v24 < 0x48 )
    {
      v25 = v5 + 72;
      v26 = 656;
      v27 = 652;
      v28 = 660;
      v29 = 680;
      v30 = 368;
      v31 = 364;
      goto LABEL_86;
    }
  }
  if ( (v7 || !v8) && v5 < v6 )
  {
    v81 = v5 + 4;
    do
    {
      if ( (*(_BYTE *)(v81 + 8) & 4) == 0 )
      {
        v82 = *(_QWORD *)(v81 + 36);
        if ( !v82 )
          goto LABEL_105;
        v83 = *(_DWORD *)v81 - *(_DWORD *)(v82 + 4);
        if ( v83 < 0 )
          v83 = *(_DWORD *)(v82 + 4) - *(_DWORD *)v81;
        if ( v83 < 80 )
        {
          v84 = *(_DWORD *)v81 + *(_DWORD *)(v82 + 8) - *(_DWORD *)(v82 + 4);
        }
        else
        {
LABEL_105:
          if ( v8 )
          {
            for ( i = v81 - 76; i >= v5; i -= 72LL )
            {
              if ( (*(_BYTE *)(i + 12) & 4) != 0 )
                break;
            }
            for ( j = v81 + 68; j < v6; j += 72LL )
            {
              if ( (*(_BYTE *)(j + 12) & 4) != 0 )
                break;
            }
            if ( i < v5 || i >= v81 - 4 || j >= v6 || j <= v81 - 4 )
            {
              v84 = *((_DWORD *)v8 + 2) + ((*(_DWORD *)v81 - *((_DWORD *)v8 + 1) + 16) & 0xFFFFFFE0);
            }
            else
            {
              v87 = *(_DWORD *)(i + 4);
              v88 = *(_DWORD *)(j + 4);
              v84 = *(_DWORD *)(i + 8);
              if ( v88 != v87 )
                v84 += sub_1E5DCF77650(*(_DWORD *)v81 - v87, *(_DWORD *)(j + 8) - v84, v88 - v87);
            }
          }
          else
          {
            v8 = (_QWORD *)(v81 - 4);
            v84 = (*(_DWORD *)v81 + 32) & 0xFFFFFFC0;
          }
        }
        v89 = v84;
        *(_DWORD *)(v81 + 4) = v84;
        *(_BYTE *)(v81 + 8) |= 4u;
        v90 = v108;
        if ( v81 - 4 > v5 )
        {
          v91 = *(_DWORD *)(v81 - 68);
          v92 = 0;
          LOBYTE(v92) = v108 ? v84 > v91 : v84 < v91;
          if ( v92 )
          {
            v93 = *(_QWORD *)(v81 + 28);
            if ( v93 )
            {
              v94 = *(_DWORD *)(v93 + 8);
              v95 = v91 - v94;
              v96 = v94 - v91;
              if ( v96 >= 0 )
                v95 = v96;
              v90 = v108;
              if ( v95 > 16 )
              {
                *(_DWORD *)(v81 + 4) = v91;
                v89 = v91;
              }
            }
          }
        }
        if ( v81 + 68 < v6 && (*(_BYTE *)(v81 + 80) & 4) != 0 )
        {
          v97 = *(_DWORD *)(v81 + 76);
          v98 = 0;
          LOBYTE(v98) = v90 ? v89 < v97 : v89 > v97;
          if ( v98 )
          {
            v99 = *(_QWORD *)(v81 + 28);
            if ( v99 )
            {
              v100 = *(_DWORD *)(v81 - 68);
              v101 = *(_DWORD *)(v99 + 8) - v100;
              v102 = v100 - *(_DWORD *)(v99 + 8);
              if ( v101 >= 0 )
                v102 = v101;
              if ( v102 > 16 )
                *(_DWORD *)(v81 + 4) = v97;
            }
          }
        }
      }
      v81 += 72LL;
      result = v81 - 4;
    }
    while ( v81 - 4 < v6 );
  }
  return result;
}

