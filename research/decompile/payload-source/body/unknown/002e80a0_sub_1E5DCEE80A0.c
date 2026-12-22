// RVA 0x2e80a0  size 2485 B  kind function
// class -
// symbol sub_1E5DCEE80A0  category unknown
// body is Hex-Rays output, unmodified: 002e80a0.c
// RVA 0x2E80A0  EA 0x1E5DCEE80A0  size 2485
// name sub_1E5DCEE80A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCEE80A0(unsigned __int64 *a1, unsigned __int64 a2, int *a3)
{
  int *v3; // r12
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // r15
  signed __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rdi
  unsigned __int64 v9; // r14
  int *v10; // r13
  unsigned __int8 v11; // cl
  int *v12; // rax
  unsigned __int8 v13; // dl
  int v14; // r8d
  int v15; // r9d
  bool v16; // r8
  int v17; // ecx
  int v18; // edx
  bool v19; // cl
  int *v20; // r9
  unsigned __int8 v21; // cl
  unsigned __int8 v22; // al
  int v23; // edx
  int v24; // r8d
  bool v25; // dl
  int v26; // eax
  int v27; // edx
  bool v28; // al
  int *v29; // r14
  unsigned __int64 v30; // r8
  __int128 *v31; // rbx
  __int128 *v32; // rdi
  _DWORD *v33; // rsi
  unsigned __int8 v34; // cl
  unsigned __int8 v35; // al
  int v36; // edx
  int v37; // r8d
  bool v38; // dl
  int v39; // eax
  int v40; // ecx
  bool v41; // al
  unsigned __int64 v42; // rdx
  _QWORD *v43; // rcx
  __int128 *v44; // r12
  unsigned __int64 v45; // rdx
  _QWORD *v46; // rcx
  __int128 *v47; // r14
  _QWORD *v48; // rcx
  unsigned __int64 v49; // r12
  unsigned __int64 v50; // rdx
  _QWORD *v51; // rcx
  unsigned __int64 v52; // rdx
  void *v53; // rcx
  void *v54; // rcx
  int *v55; // rdi
  unsigned __int64 v56; // rbx
  unsigned __int8 v57; // cl
  int *v58; // rsi
  unsigned __int8 v59; // al
  unsigned __int64 v60; // r14
  int v61; // edx
  int v62; // r8d
  bool v63; // zf
  bool v64; // sf
  bool v65; // of
  char v66; // dl
  int v67; // eax
  int v68; // ecx
  bool v69; // al
  unsigned __int64 v70; // rdi
  __int128 *v71; // r8
  unsigned __int64 v72; // rdx
  _QWORD *v73; // rcx
  _OWORD *v74; // r12
  unsigned __int64 v75; // rdx
  _QWORD *v76; // rcx
  _QWORD *v77; // rcx
  unsigned __int64 v78; // rdi
  unsigned __int64 v79; // rdx
  _QWORD *v80; // rcx
  unsigned __int64 v81; // rdx
  __int128 v82; // xmm1
  void *v83; // rcx
  void *v84; // rcx
  _DWORD *v85; // rbx
  _DWORD *v86; // r8
  _DWORD *v88; // [rsp+30h] [rbp-D0h]
  int v89; // [rsp+38h] [rbp-C8h]
  int v90; // [rsp+38h] [rbp-C8h]
  int *v91; // [rsp+40h] [rbp-C0h]
  __int128 v92; // [rsp+48h] [rbp-B8h]
  int *v93; // [rsp+48h] [rbp-B8h]
  __int128 v94; // [rsp+58h] [rbp-A8h]
  __int128 v95; // [rsp+58h] [rbp-A8h]
  __int128 v96; // [rsp+68h] [rbp-98h]
  __int128 v97; // [rsp+68h] [rbp-98h]
  __int128 v98; // [rsp+78h] [rbp-88h]
  __int128 v99; // [rsp+78h] [rbp-88h]
  __int128 v100; // [rsp+98h] [rbp-68h] BYREF
  __int128 v101; // [rsp+A8h] [rbp-58h]
  __int128 v102; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v103; // [rsp+C8h] [rbp-38h]
  __int128 v104; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v105; // [rsp+F8h] [rbp-8h]
  __int128 v106; // [rsp+108h] [rbp+8h] BYREF
  __int128 v107; // [rsp+118h] [rbp+18h]
  __int128 v108; // [rsp+130h] [rbp+30h]
  char v112; // [rsp+1A8h] [rbp+A8h]
  char v113; // [rsp+1A8h] [rbp+A8h]

  v3 = a3 - 20;
  v4 = a2;
  v5 = a2 + 80 * ((__int64)(0xCCCCCCCCCCCCCCCDuLL * ((__int64)((__int64)a3 - a2) >> 4)) >> 1);
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)((__int64)a3 - a2 - 80) >> 4);
  if ( v6 <= 40 )
  {
    sub_1E5DCEF1460(a2, v5, a3 - 20);
  }
  else
  {
    v7 = 160 * ((v6 + 1) >> 3);
    v8 = 80 * ((v6 + 1) >> 3);
    v9 = v8 + a2;
    sub_1E5DCEF1460(a2, v8 + a2, v7 + a2);
    sub_1E5DCEF1460(v5 - v8, v5, v8 + v5);
    sub_1E5DCEF1460(&v3[v7 / 0xFFFFFFFFFFFFFFFCuLL], &v3[v8 / 0xFFFFFFFFFFFFFFFCuLL], v3);
    sub_1E5DCEF1460(v9, v5, &v3[v8 / 0xFFFFFFFFFFFFFFFCuLL]);
    v4 = a2;
  }
  v10 = (int *)(v5 + 80);
  if ( v4 < v5 )
  {
    do
    {
      v11 = *(_BYTE *)(v5 + 72);
      v12 = (int *)(v5 - 80);
      v13 = *(_BYTE *)(v5 - 8);
      if ( v13 == v11 )
      {
        v14 = *v12;
        v15 = *(_DWORD *)v5;
        if ( byte_1E5DD76C840 )
          v16 = v14 > v15;
        else
          v16 = v14 < v15;
      }
      else
      {
        v16 = v13 > v11;
      }
      if ( v16 )
        break;
      if ( v11 == v13 )
      {
        v17 = *(_DWORD *)v5;
        v18 = *v12;
        v19 = byte_1E5DD76C840 ? v17 > v18 : v17 < v18;
      }
      else
      {
        v19 = v11 > v13;
      }
      if ( v19 )
        break;
      v5 -= 80LL;
    }
    while ( v4 < (unsigned __int64)v12 );
  }
  v20 = a3;
  if ( v10 < a3 )
  {
    v21 = *(_BYTE *)(v5 + 72);
    do
    {
      v22 = *((_BYTE *)v10 + 72);
      if ( v22 == v21 )
      {
        v23 = *v10;
        v24 = *(_DWORD *)v5;
        if ( byte_1E5DD76C840 )
          v25 = v23 > v24;
        else
          v25 = v23 < v24;
      }
      else
      {
        v25 = v22 > v21;
      }
      if ( v25 )
        break;
      if ( v21 == v22 )
      {
        v26 = *(_DWORD *)v5;
        v27 = *v10;
        v28 = byte_1E5DD76C840 ? v26 > v27 : v26 < v27;
      }
      else
      {
        v28 = v21 > v22;
      }
      if ( v28 )
        break;
      v10 += 20;
    }
    while ( v10 < a3 );
  }
  v29 = v10;
  v91 = v10;
  v30 = v5;
  v88 = (_DWORD *)v5;
  while ( 2 )
  {
    if ( v29 < v20 )
    {
      v31 = (__int128 *)(v10 + 10);
      v32 = (__int128 *)(v10 + 2);
      v33 = v29 + 8;
      while ( 1 )
      {
        v34 = *((_BYTE *)v33 + 40);
        v35 = *(_BYTE *)(v5 + 72);
        if ( v35 == v34 )
        {
          v36 = *(_DWORD *)v5;
          v37 = *v29;
          if ( byte_1E5DD76C840 )
            v38 = v36 > v37;
          else
            v38 = v36 < v37;
        }
        else
        {
          v38 = v35 > v34;
        }
        if ( !v38 )
        {
          if ( v34 == v35 )
          {
            v39 = *v29;
            v40 = *(_DWORD *)v5;
            if ( byte_1E5DD76C840 )
              v41 = v39 > v40;
            else
              v41 = v39 < v40;
          }
          else
          {
            v41 = v34 > v35;
          }
          if ( v41 )
          {
LABEL_86:
            v30 = (unsigned __int64)v88;
            break;
          }
          if ( v10 == v29 )
          {
            v10 += 20;
            v32 += 5;
            v31 += 5;
          }
          else
          {
            v89 = *v10;
            v92 = *v32;
            v100 = *v32;
            v94 = v32[1];
            v101 = v94;
            *((_QWORD *)v32 + 3) = 15;
            *(_BYTE *)v32 = 0;
            *((_QWORD *)v32 + 2) = 0;
            v96 = *v31;
            v102 = *v31;
            v98 = v31[1];
            v103 = v98;
            *(_BYTE *)v31 = 0;
            *((_QWORD *)v31 + 2) = 0;
            *((_QWORD *)v31 + 3) = 15;
            v112 = *((_BYTE *)v10 + 72);
            *v10 = *v29;
            v42 = *((_QWORD *)v32 + 3);
            if ( v42 > 0xF )
            {
              v43 = *(_QWORD **)v32;
              if ( v42 + 1 >= 0x1000 )
              {
                if ( (unsigned __int64)v43 - *(v43 - 1) - 8 > 0x1F )
                  goto LABEL_156;
                v43 = (_QWORD *)*(v43 - 1);
              }
              operator_delete(v43);
            }
            *((_QWORD *)v32 + 2) = 0;
            v44 = (__int128 *)(v33 - 6);
            *((_QWORD *)v32 + 3) = 15;
            *(_BYTE *)v32 = 0;
            *v32 = *(_OWORD *)(v33 - 6);
            v32[1] = *(_OWORD *)(v33 - 2);
            *((_QWORD *)v33 - 1) = 0;
            *(_QWORD *)v33 = 15;
            *((_BYTE *)v33 - 24) = 0;
            v45 = *((_QWORD *)v31 + 3);
            if ( v45 > 0xF )
            {
              v46 = *(_QWORD **)v31;
              if ( v45 + 1 >= 0x1000 )
              {
                if ( (unsigned __int64)v46 - *(v46 - 1) - 8 > 0x1F )
                  goto LABEL_156;
                v46 = (_QWORD *)*(v46 - 1);
              }
              operator_delete(v46);
            }
            v47 = (__int128 *)(v33 + 2);
            *((_QWORD *)v31 + 2) = 0;
            *((_QWORD *)v31 + 3) = 15;
            *(_BYTE *)v31 = 0;
            *v31 = *(_OWORD *)(v33 + 2);
            v31[1] = *(_OWORD *)(v33 + 6);
            *((_QWORD *)v33 + 3) = 0;
            *((_QWORD *)v33 + 4) = 15;
            *((_BYTE *)v33 + 8) = 0;
            *((_BYTE *)v10 + 72) = *((_BYTE *)v33 + 40);
            *v91 = v89;
            if ( v44 == &v100 )
            {
              v49 = *((_QWORD *)&v101 + 1);
            }
            else
            {
              if ( *(_QWORD *)v33 > 0xFu )
              {
                v48 = *(_QWORD **)v44;
                if ( (unsigned __int64)(*(_QWORD *)v33 + 1LL) >= 0x1000 )
                {
                  if ( (unsigned __int64)v48 - *(v48 - 1) - 8 > 0x1F )
                    goto LABEL_156;
                  v48 = (_QWORD *)*(v48 - 1);
                }
                operator_delete(v48);
              }
              LOBYTE(v100) = 0;
              *v44 = v92;
              v44[1] = v94;
              v49 = 15;
            }
            if ( v47 == &v102 )
            {
              v52 = *((_QWORD *)&v103 + 1);
            }
            else
            {
              v50 = *((_QWORD *)v33 + 4);
              if ( v50 > 0xF )
              {
                v51 = *(_QWORD **)v47;
                if ( v50 + 1 >= 0x1000 )
                {
                  if ( (unsigned __int64)v51 - *(v51 - 1) - 8 > 0x1F )
                    goto LABEL_156;
                  v51 = (_QWORD *)*(v51 - 1);
                }
                operator_delete(v51);
              }
              v52 = 15;
              LOBYTE(v102) = 0;
              *v47 = v96;
              *(_OWORD *)(v33 + 6) = v98;
            }
            *((_BYTE *)v33 + 40) = v112;
            if ( v52 > 0xF )
            {
              v53 = (void *)v102;
              if ( v52 + 1 >= 0x1000 )
              {
                v53 = *(void **)(v102 - 8);
                if ( (unsigned __int64)(v102 - (_QWORD)v53 - 8) > 0x1F )
LABEL_156:
                  invalid_parameter_noinfo_noreturn();
              }
              operator_delete(v53);
            }
            if ( v49 > 0xF )
            {
              v54 = (void *)v100;
              if ( v49 + 1 >= 0x1000 )
              {
                v54 = *(void **)(v100 - 8);
                if ( (unsigned __int64)(v100 - (_QWORD)v54 - 8) > 0x1F )
                  goto LABEL_156;
              }
              operator_delete(v54);
            }
            v29 = v91;
            v10 += 20;
            v20 = a3;
            v32 += 5;
            v31 += 5;
          }
        }
        v29 += 20;
        v33 += 20;
        v91 = v29;
        if ( v29 >= v20 )
          goto LABEL_86;
      }
    }
    v55 = v29;
    v93 = v29;
    if ( a2 >= v30 )
      goto LABEL_143;
    v56 = v30 - 48;
    do
    {
      v57 = *(_BYTE *)(v5 + 72);
      v58 = (int *)(v56 - 32);
      v59 = *(_BYTE *)(v56 + 40);
      v60 = v5;
      if ( v59 == v57 )
      {
        v61 = *v58;
        v62 = *(_DWORD *)v5;
        if ( byte_1E5DD76C840 )
        {
          v65 = __OFSUB__(v61, v62);
          v63 = v61 == v62;
          v64 = v61 - v62 < 0;
          v30 = (unsigned __int64)v88;
          v66 = !(v64 ^ v65 | v63);
        }
        else
        {
          v65 = __OFSUB__(v61, v62);
          v64 = v61 - v62 < 0;
          v30 = (unsigned __int64)v88;
          v66 = v64 ^ v65;
        }
      }
      else
      {
        v66 = v59 > v57;
      }
      if ( v66 )
        goto LABEL_141;
      if ( v57 == v59 )
      {
        v67 = *(_DWORD *)v5;
        v68 = *v58;
        v69 = byte_1E5DD76C840 ? v67 > v68 : v67 < v68;
      }
      else
      {
        v69 = v57 > v59;
      }
      if ( v69 )
        break;
      v5 -= 80LL;
      if ( (int *)v5 != v58 )
      {
        v90 = *(_DWORD *)v5;
        v70 = v60 - 40;
        v99 = *(_OWORD *)(v5 + 8);
        v71 = (__int128 *)(v56 - 24);
        v104 = v99;
        v97 = *(_OWORD *)(v5 + 24);
        v105 = v97;
        *(_QWORD *)(v5 + 32) = 15;
        *(_BYTE *)(v5 + 8) = 0;
        *(_QWORD *)(v5 + 24) = 0;
        v95 = *(_OWORD *)(v60 - 40);
        v106 = v95;
        v108 = *(_OWORD *)(v60 - 40 + 16);
        v107 = v108;
        *(_BYTE *)v70 = 0;
        *(_QWORD *)(v70 + 16) = 0;
        *(_QWORD *)(v70 + 24) = 15;
        v113 = *(_BYTE *)(v60 - 8);
        *(_DWORD *)v5 = *v58;
        if ( v5 + 8 != v56 - 24 )
        {
          v72 = *(_QWORD *)(v60 - 48);
          if ( v72 > 0xF )
          {
            v73 = *(_QWORD **)(v60 - 72);
            if ( v72 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v73 - *(v73 - 1) - 8 > 0x1F )
                goto LABEL_156;
              v73 = (_QWORD *)*(v73 - 1);
            }
            operator_delete(v73);
            v71 = (__int128 *)(v56 - 24);
          }
          *(_QWORD *)(v60 - 56) = 0;
          *(_QWORD *)(v60 - 48) = 15;
          *(_BYTE *)(v60 - 72) = 0;
          *(_OWORD *)(v60 - 72) = *v71;
          *(_OWORD *)(v60 - 56) = v71[1];
          *(_QWORD *)(v56 - 8) = 0;
          *(_QWORD *)v56 = 15;
          *(_BYTE *)v71 = 0;
        }
        v74 = (_OWORD *)(v56 + 8);
        if ( v70 != v56 + 8 )
        {
          v75 = *(_QWORD *)(v70 + 24);
          if ( v75 > 0xF )
          {
            v76 = *(_QWORD **)v70;
            if ( v75 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v76 - *(v76 - 1) - 8 > 0x1F )
                goto LABEL_156;
              v76 = (_QWORD *)*(v76 - 1);
            }
            operator_delete(v76);
            v71 = (__int128 *)(v56 - 24);
          }
          *(_QWORD *)(v70 + 16) = 0;
          *(_QWORD *)(v70 + 24) = 15;
          *(_BYTE *)v70 = 0;
          *(_OWORD *)v70 = *v74;
          *(_OWORD *)(v70 + 16) = *(_OWORD *)(v56 + 24);
          *(_QWORD *)(v56 + 24) = 0;
          *(_QWORD *)(v56 + 32) = 15;
          *(_BYTE *)v74 = 0;
        }
        *(_BYTE *)(v60 - 8) = *(_BYTE *)(v56 + 40);
        *v58 = v90;
        if ( v71 == &v104 )
        {
          v78 = *((_QWORD *)&v105 + 1);
        }
        else
        {
          if ( *(_QWORD *)v56 > 0xFu )
          {
            v77 = *(_QWORD **)(v56 - 24);
            if ( (unsigned __int64)(*(_QWORD *)v56 + 1LL) >= 0x1000 )
            {
              if ( (unsigned __int64)v77 - *(v77 - 1) - 8 > 0x1F )
                goto LABEL_156;
              v77 = (_QWORD *)*(v77 - 1);
            }
            operator_delete(v77);
          }
          v78 = 15;
          LOBYTE(v104) = 0;
          *(_OWORD *)(v56 - 24) = v99;
          *(_OWORD *)(v56 - 8) = v97;
        }
        if ( (__int128 *)(v56 + 8) == &v106 )
        {
          v81 = *((_QWORD *)&v107 + 1);
        }
        else
        {
          v79 = *(_QWORD *)(v56 + 32);
          if ( v79 > 0xF )
          {
            v80 = *(_QWORD **)(v56 + 8);
            if ( v79 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v80 - *(v80 - 1) - 8 > 0x1F )
                goto LABEL_156;
              v80 = (_QWORD *)*(v80 - 1);
            }
            operator_delete(v80);
          }
          v81 = 15;
          LOBYTE(v106) = 0;
          v82 = v108;
          *(_OWORD *)(v56 + 8) = v95;
          *(_OWORD *)(v56 + 24) = v82;
        }
        *(_BYTE *)(v56 + 40) = v113;
        if ( v81 > 0xF )
        {
          v83 = (void *)v106;
          if ( v81 + 1 >= 0x1000 )
          {
            v83 = *(void **)(v106 - 8);
            if ( (unsigned __int64)(v106 - (_QWORD)v83 - 8) > 0x1F )
              goto LABEL_156;
          }
          operator_delete(v83);
        }
        if ( v78 > 0xF )
        {
          v84 = (void *)v104;
          if ( v78 + 1 >= 0x1000 )
          {
            v84 = *(void **)(v104 - 8);
            if ( (unsigned __int64)(v104 - (_QWORD)v84 - 8) > 0x1F )
              goto LABEL_156;
          }
          operator_delete(v84);
        }
        v30 = (unsigned __int64)v88;
      }
LABEL_141:
      v30 -= 80LL;
      v56 -= 80LL;
      v88 = (_DWORD *)v30;
    }
    while ( a2 < v30 );
    v20 = a3;
    v55 = v93;
    v29 = v91;
LABEL_143:
    v85 = (_DWORD *)v5;
    if ( v30 != a2 )
    {
      v86 = (_DWORD *)(v30 - 80);
      v88 = v86;
      if ( v29 != v20 )
      {
        v85 = v55;
        v88 = v86;
        v55 = v86;
        goto LABEL_153;
      }
      v5 -= 80LL;
      if ( v86 != (_DWORD *)v5 )
        sub_1E5DCEEFA40(v86, v5);
      v10 -= 20;
      v85 = (_DWORD *)v5;
      v55 = v10;
LABEL_154:
      sub_1E5DCEEFA40(v85, v55);
      v30 = (unsigned __int64)v88;
      v20 = a3;
      continue;
    }
    break;
  }
  if ( v29 != v20 )
  {
    if ( v10 != v29 )
      sub_1E5DCEEFA40(v5, v10);
    v10 += 20;
    v5 += 80LL;
LABEL_153:
    v29 += 20;
    v91 = v29;
    goto LABEL_154;
  }
  *a1 = v5;
  a1[1] = (unsigned __int64)v10;
  return a1;
}

