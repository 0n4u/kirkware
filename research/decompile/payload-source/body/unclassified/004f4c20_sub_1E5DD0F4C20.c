// RVA 0x4f4c20  size 2888 B  kind function
// class -
// symbol sub_1E5DD0F4C20  category unclassified
// body is Hex-Rays output, unmodified: 004f4c20.c
// RVA 0x4F4C20  EA 0x1E5DD0F4C20  size 2888
// name sub_1E5DD0F4C20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F4C20(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  int v4; // ebp
  size_t v6; // rsi
  int v7; // r13d
  int v8; // eax
  unsigned int *v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v12; // r11
  __int64 v13; // r10
  unsigned __int64 v14; // r8
  unsigned __int8 *v15; // r10
  int v16; // eax
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // r14
  unsigned __int64 v21; // r10
  unsigned int *v22; // rdx
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // r9
  unsigned __int64 v25; // r10
  unsigned int *v26; // r8
  unsigned __int64 v27; // rdx
  __int64 v28; // r14
  unsigned __int64 v29; // rcx
  __int64 v30; // r8
  unsigned int *v31; // rdx
  __int64 v32; // rax
  unsigned __int64 v33; // r11
  __int64 v34; // r15
  unsigned int *v35; // r9
  __int64 v36; // r12
  __int16 v37; // dx
  unsigned __int64 v38; // r8
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rdx
  __int64 v41; // rcx
  unsigned __int8 *v42; // rax
  __int64 v43; // rcx
  unsigned __int64 v44; // r8
  unsigned __int64 v45; // r10
  int v46; // eax
  int *v47; // rsi
  int v48; // ecx
  bool v49; // zf
  int v50; // ecx
  int v51; // r11d
  __int64 v52; // r8
  __int64 v53; // rcx
  unsigned __int8 v54; // r10
  unsigned __int8 v55; // r11
  unsigned int *v56; // r9
  unsigned __int64 v57; // r8
  __int64 v58; // rax
  __int64 v59; // rdx
  unsigned __int64 v60; // r9
  unsigned __int8 *v61; // r10
  int v62; // eax
  int v63; // eax
  unsigned __int64 v64; // r8
  __int64 v65; // r9
  unsigned int *v66; // rdx
  unsigned __int64 v67; // r10
  int *v68; // r14
  unsigned __int8 *v69; // r9
  int v70; // eax
  unsigned __int64 v71; // r10
  __int64 v72; // r9
  int v73; // r8d
  char v74; // al
  unsigned __int64 v75; // rcx
  __int64 v76; // r11
  unsigned int *v77; // rax
  unsigned __int64 v78; // r8
  unsigned __int64 v79; // r8
  __int64 v80; // rdx
  int v81; // eax
  int v82; // r14d
  __int64 v83; // r15
  unsigned __int8 v84; // r12
  size_t v85; // r10
  int v86; // r8d
  __int64 v87; // r9
  int v88; // edx
  __int64 v89; // rcx
  int v90; // r13d
  int v91; // r11d
  int v92; // r11d
  int v93; // edx
  unsigned __int8 v94; // r14
  int v95; // r8d
  unsigned __int8 v96; // dl
  __int64 v97; // r9
  char v98; // al
  __int64 v99; // rcx
  signed int v100; // eax
  __int64 v101; // rax
  int v102; // r14d
  const void *v103; // rdx
  void *v104; // rcx
  __int64 v105; // rax
  int v106; // edx
  _OWORD *v107; // r8
  int v108; // ecx
  _OWORD *v109; // r9
  int v110; // eax
  _OWORD *v111; // rdx
  _OWORD *v112; // rcx
  int v113; // r9d
  __int64 v114; // r8
  int v115; // eax
  unsigned int v116; // [rsp+80h] [rbp+8h]
  int v117; // [rsp+88h] [rbp+10h]
  __int64 v118; // [rsp+90h] [rbp+18h]
  __int64 v119; // [rsp+98h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 808);
  v4 = *(_DWORD *)(a1 + 88);
  LODWORD(v6) = *(_DWORD *)(a1 + 4);
  v116 = 1;
  if ( v3 )
    v7 = *(_DWORD *)(v3 + 4);
  else
    v7 = 0;
  v117 = v7;
  if ( *(_QWORD *)(a1 + 24) >= *(_QWORD *)(a1 + 32) )
  {
LABEL_133:
    v116 = 2;
    goto LABEL_134;
  }
  sub_1E5DD0F7F80(a1 + 8, a2, a3);
  v8 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 == 7 )
    goto LABEL_10;
  if ( v8 == 8 )
  {
LABEL_27:
    v28 = v4;
LABEL_28:
    if ( *(_DWORD *)(a1 + 272) )
    {
      v29 = *(_QWORD *)(a1 + 16);
      v30 = *(_QWORD *)(a1 + 416);
      if ( v29 <= 0x20 )
      {
        v31 = *(unsigned int **)(a1 + 24);
        *(_QWORD *)(a1 + 8) |= (unsigned __int64)*v31 << v29;
        *(_QWORD *)(a1 + 16) = v29 + 32;
        *(_QWORD *)(a1 + 24) = v31 + 1;
      }
      v32 = (unsigned __int8)*(_QWORD *)(a1 + 8);
      v33 = *(unsigned __int8 *)(v30 + 4 * v32);
      v34 = *(unsigned __int16 *)(v30 + 4 * v32 + 2);
      while ( 1 )
      {
        v35 = *(unsigned int **)(a1 + 24);
        if ( (unsigned __int64)v35 >= *(_QWORD *)(a1 + 32) )
          break;
        if ( !*(_QWORD *)(a1 + 280) )
          goto LABEL_56;
        v36 = *(_QWORD *)(a1 + 416);
        LOBYTE(v37) = v34;
        v38 = *(_QWORD *)(a1 + 16);
        if ( v33 <= 8 )
        {
          v44 = v38 - v33;
          *(_QWORD *)(a1 + 8) >>= v33;
          v45 = *(_QWORD *)(a1 + 8);
          *(_QWORD *)(a1 + 16) = v44;
        }
        else
        {
          if ( v38 <= 0x20 )
          {
            v39 = (unsigned __int64)*v35 << v38;
            v38 += 32LL;
            *(_QWORD *)(a1 + 8) |= v39;
            ++v35;
            *(_QWORD *)(a1 + 16) = v38;
            *(_QWORD *)(a1 + 24) = v35;
          }
          v40 = *(_QWORD *)(a1 + 8);
          v41 = qword_1E5DD201F10[v33];
          *(_QWORD *)(a1 + 16) = v38 - 8;
          *(_QWORD *)(a1 + 8) = v40 >> 8;
          v42 = (unsigned __int8 *)(v36 + 4 * (v34 + (v41 & (v40 >> 8)) + (unsigned __int8)v40));
          v43 = *v42;
          v44 = v38 - v43 - 8;
          v45 = v40 >> 8 >> v43;
          *(_QWORD *)(a1 + 8) = v45;
          *(_QWORD *)(a1 + 16) = v44;
          v37 = *((_WORD *)v42 + 1);
        }
        if ( v44 <= 0x20 )
        {
          v45 |= (unsigned __int64)*v35 << v44;
          *(_QWORD *)(a1 + 8) = v45;
          *(_QWORD *)(a1 + 16) = v44 + 32;
          *(_QWORD *)(a1 + 24) = v35 + 1;
        }
        ++v4;
        v33 = *(unsigned __int8 *)(v36 + 4LL * (unsigned __int8)v45);
        v34 = *(unsigned __int16 *)(v36 + 4LL * (unsigned __int8)v45 + 2);
        *(_BYTE *)(v28 + *(_QWORD *)(a1 + 136)) = v37;
        ++v28;
        --*(_QWORD *)(a1 + 280);
        v46 = v6 - 1;
        LODWORD(v6) = v6 - 1;
        if ( v4 == *(_DWORD *)(a1 + 100) )
          goto LABEL_124;
        if ( !v46 )
          goto LABEL_43;
      }
    }
    else
    {
      v52 = *(int *)(a1 + 104);
      v53 = *(_QWORD *)(a1 + 136);
      v54 = *(_BYTE *)((v52 & (v4 - 1LL)) + v53);
      v55 = *(_BYTE *)((v52 & (v4 - 2LL)) + v53);
      while ( 1 )
      {
        v56 = *(unsigned int **)(a1 + 24);
        if ( (unsigned __int64)v56 >= *(_QWORD *)(a1 + 32) )
          break;
        if ( !*(_QWORD *)(a1 + 280) )
        {
LABEL_56:
          sub_1E5DD0F4020(a1);
          goto LABEL_28;
        }
        v57 = *(_QWORD *)(a1 + 16);
        v58 = v55;
        v55 = v54;
        v59 = *(_QWORD *)(*(_QWORD *)(a1 + 184)
                        + 8LL
                        * *(unsigned __int8 *)((*(unsigned __int8 *)(v54 + *(_QWORD *)(a1 + 160))
                                              | (unsigned __int64)*(unsigned __int8 *)(v58 + *(_QWORD *)(a1 + 160) + 256))
                                             + *(_QWORD *)(a1 + 168)));
        if ( v57 <= 0x20 )
        {
          *(_QWORD *)(a1 + 8) |= (unsigned __int64)*v56 << v57;
          v57 += 32LL;
          *(_QWORD *)(a1 + 24) = v56 + 1;
          *(_QWORD *)(a1 + 16) = v57;
        }
        v60 = *(_QWORD *)(a1 + 8);
        v61 = (unsigned __int8 *)(v59 + 4LL * (unsigned __int8)v60);
        v62 = *v61;
        if ( (unsigned __int8)v62 > 8u )
        {
          v60 >>= 8;
          *(_QWORD *)(a1 + 8) = v60;
          v57 -= 8LL;
          *(_QWORD *)(a1 + 16) = v57;
          v61 += 4 * *((unsigned __int16 *)v61 + 1) + 4 * (v60 & qword_1E5DD201F50[v62 - 8]);
          LOBYTE(v62) = *v61;
        }
        ++v4;
        *(_QWORD *)(a1 + 16) = v57 - (unsigned __int8)v62;
        *(_QWORD *)(a1 + 8) = v60 >> v62;
        v54 = v61[2];
        *(_BYTE *)(v28 + *(_QWORD *)(a1 + 136)) = v54;
        ++v28;
        --*(_QWORD *)(a1 + 280);
        v63 = v6 - 1;
        LODWORD(v6) = v6 - 1;
        if ( v4 == *(_DWORD *)(a1 + 100) )
        {
LABEL_124:
          *(_DWORD *)a1 = 13;
          goto LABEL_134;
        }
        if ( !v63 )
        {
LABEL_43:
          if ( *(int *)(a1 + 132) <= 0 )
            goto LABEL_123;
          goto LABEL_44;
        }
      }
    }
    *(_DWORD *)a1 = 8;
    goto LABEL_133;
  }
  if ( v8 == 9 )
    goto LABEL_44;
  if ( v8 != 10 )
    return 4294967265LL;
LABEL_118:
  v113 = *(_DWORD *)(a1 + 100) - v4;
  LODWORD(v6) = v6 - 1;
  if ( (v6 & 0x80000000) == 0LL )
  {
    v114 = v4;
    while ( 1 )
    {
      ++v114;
      v115 = v4++;
      *(_BYTE *)(v114 + *(_QWORD *)(a1 + 136) - 1) = *(_BYTE *)((*(int *)(a1 + 104)
                                                               & (unsigned __int64)(v115 - *(_DWORD *)(a1 + 712)))
                                                              + *(_QWORD *)(a1 + 136));
      if ( !--v113 )
        break;
      LODWORD(v6) = v6 - 1;
      if ( (v6 & 0x80000000) != 0LL )
        goto LABEL_122;
    }
    *(_DWORD *)a1 = 16;
    goto LABEL_134;
  }
LABEL_122:
  if ( *(int *)(a1 + 132) > 0 )
  {
LABEL_10:
    while ( 1 )
    {
      v10 = *(unsigned int **)(a1 + 24);
      if ( (unsigned __int64)v10 >= *(_QWORD *)(a1 + 32) )
        break;
      if ( *(_QWORD *)(a1 + 288) )
      {
        v11 = *(_QWORD *)(a1 + 16);
        LODWORD(v12) = 0;
        v13 = *(_QWORD *)(a1 + 152);
        if ( v11 <= 0x20 )
        {
          *(_QWORD *)(a1 + 8) |= (unsigned __int64)*v10 << v11;
          v11 += 32LL;
          *(_QWORD *)(a1 + 24) = v10 + 1;
          *(_QWORD *)(a1 + 16) = v11;
        }
        v14 = *(_QWORD *)(a1 + 8);
        v15 = (unsigned __int8 *)(v13 + 4LL * (unsigned __int8)v14);
        v16 = *v15;
        if ( (unsigned __int8)v16 > 8u )
        {
          v14 >>= 8;
          *(_QWORD *)(a1 + 8) = v14;
          v11 -= 8LL;
          *(_QWORD *)(a1 + 16) = v11;
          v15 += 4 * *((unsigned __int16 *)v15 + 1) + 4 * (v14 & qword_1E5DD201F50[v16 - 8]);
          LOBYTE(v16) = *v15;
        }
        v17 = v14 >> v16;
        *(_QWORD *)(a1 + 16) = v11 - (unsigned __int8)v16;
        *(_QWORD *)(a1 + 8) = v17;
        v18 = qword_1E5DD200900[*((unsigned __int16 *)v15 + 1)];
        *(_DWORD *)(a1 + 712) = SBYTE2(v18);
        v19 = *(_QWORD *)(a1 + 176);
        *(_DWORD *)(a1 + 276) = BYTE3(v18);
        v20 = v18 >> 8;
        *(_BYTE *)(a1 + 716) = *(_BYTE *)(BYTE3(v18) + v19);
        if ( (_BYTE)v18 )
        {
          v21 = *(_QWORD *)(a1 + 16);
          if ( v21 > 0x20 )
          {
            v23 = v17;
          }
          else
          {
            v22 = *(unsigned int **)(a1 + 24);
            v23 = v17 | ((unsigned __int64)*v22 << v21);
            *(_QWORD *)(a1 + 24) = v22 + 1;
            v21 += 32LL;
            *(_QWORD *)(a1 + 8) = v23;
            *(_QWORD *)(a1 + 16) = v21;
          }
          v12 = qword_1E5DD201F50[(unsigned __int8)v18] & v23;
          v24 = v23 >> v18;
          *(_QWORD *)(a1 + 8) = v24;
          *(_QWORD *)(a1 + 16) = v21 - (unsigned __int8)v18;
        }
        else
        {
          v24 = v17;
        }
        v25 = *(_QWORD *)(a1 + 16);
        if ( v25 <= 0x20 )
        {
          v26 = *(unsigned int **)(a1 + 24);
          v27 = v24 | ((unsigned __int64)*v26 << v25);
          *(_QWORD *)(a1 + 24) = v26 + 1;
          v25 += 32LL;
          *(_QWORD *)(a1 + 8) = v27;
          *(_QWORD *)(a1 + 16) = v25;
          v24 = v27;
        }
        LODWORD(v18) = (LODWORD(qword_1E5DD201F50[BYTE1(v18)]) & v24) + HIWORD(v18);
        *(_QWORD *)(a1 + 16) = v25 - (unsigned __int8)v20;
        *(_QWORD *)(a1 + 8) = v24 >> v20;
        *(_DWORD *)(a1 + 708) = v18;
        --*(_QWORD *)(a1 + 288);
        LODWORD(v6) = v12 + WORD2(v18);
        if ( (_DWORD)v6 )
        {
          *(_DWORD *)(a1 + 132) -= v6;
          goto LABEL_27;
        }
LABEL_44:
        v47 = (int *)(a1 + 712);
        v48 = *(_DWORD *)(a1 + 712);
        if ( v48 < 0 )
        {
          if ( !*(_QWORD *)(a1 + 296) )
          {
            sub_1E5DD0F3DE0(a1);
            v47 = (int *)(a1 + 712);
          }
          v64 = *(_QWORD *)(a1 + 16);
          v65 = *(_QWORD *)(*(_QWORD *)(a1 + 232) + 8LL * *(unsigned __int8 *)(a1 + 716));
          if ( v64 <= 0x20 )
          {
            v66 = *(unsigned int **)(a1 + 24);
            *(_QWORD *)(a1 + 8) |= (unsigned __int64)*v66 << v64;
            v64 += 32LL;
            *(_QWORD *)(a1 + 24) = v66 + 1;
            *(_QWORD *)(a1 + 16) = v64;
          }
          v67 = *(_QWORD *)(a1 + 8);
          v68 = v47;
          v69 = (unsigned __int8 *)(v65 + 4LL * (unsigned __int8)v67);
          v70 = *v69;
          if ( (unsigned __int8)v70 > 8u )
          {
            v67 >>= 8;
            *(_QWORD *)(a1 + 8) = v67;
            v68 = (int *)(a1 + 712);
            v64 -= 8LL;
            *(_QWORD *)(a1 + 16) = v64;
            v69 += 4 * *((unsigned __int16 *)v69 + 1) + 4 * (v67 & qword_1E5DD201F50[v70 - 8]);
            LOBYTE(v70) = *v69;
          }
          v71 = v67 >> v70;
          *(_QWORD *)(a1 + 16) = v64 - (unsigned __int8)v70;
          *(_QWORD *)(a1 + 8) = v71;
          v72 = *((unsigned __int16 *)v69 + 1);
          --*(_QWORD *)(a1 + 296);
          *(_DWORD *)(a1 + 276) = 0;
          if ( (v72 & 0xFFFFFFF0) != 0 )
          {
            v75 = *(_QWORD *)(a1 + 16);
            v76 = *(unsigned __int8 *)(v72 + a1 + 848);
            if ( v75 > 0x20 )
            {
              v79 = v71;
            }
            else
            {
              v77 = *(unsigned int **)(a1 + 24);
              v78 = (unsigned __int64)*v77 << v75;
              v75 += 32LL;
              v79 = v71 | v78;
              *(_QWORD *)(a1 + 16) = v75;
              *(_QWORD *)(a1 + 8) = v79;
              *(_QWORD *)(a1 + 24) = v77 + 1;
            }
            v80 = qword_1E5DD201F50[v76] & v79;
            *(_QWORD *)(a1 + 16) = v75 - v76;
            *(_QWORD *)(a1 + 8) = v79 >> v76;
            v51 = (v80 << *(_QWORD *)(a1 + 384)) + *(_DWORD *)(a1 + 8 * v72 + 1392);
            *v68 = v51;
          }
          else
          {
            v73 = *(_DWORD *)(a1 + 108);
            *v47 = v72;
            if ( (unsigned int)v72 > 3 )
            {
              v74 = 4;
              if ( (unsigned int)v72 >= 0xA )
                v74 = 10;
              v51 = ((6312258 >> (4 * (v72 - v74))) & 0xF)
                  + *(_DWORD *)(a1 + 4LL * (((_BYTE)v73 + ((unsigned int)v72 < 0xA) + 2) & 3) + 112)
                  - 3;
              *v47 = v51;
              if ( v51 <= 0 )
              {
                *v68 = 0x7FFFFFFF;
                v51 = 0x7FFFFFFF;
              }
            }
            else
            {
              *(_DWORD *)(a1 + 276) = 1 >> v72;
              v51 = *(_DWORD *)(a1 + 4LL * (((_BYTE)v73 - (_BYTE)v72 - 1) & 3) + 112);
              *v47 = v51;
              *(_DWORD *)(a1 + 108) = v73 - (1 >> v72);
            }
          }
        }
        else
        {
          v49 = v48 == 0;
          v50 = *(_DWORD *)(a1 + 108);
          *(_DWORD *)(a1 + 276) = v49;
          *(_DWORD *)(a1 + 108) = v50 - 1;
          v51 = *(_DWORD *)(a1 + 4LL * (((_BYTE)v50 - 1) & 3) + 112);
          *v47 = v51;
        }
        v81 = *(_DWORD *)(a1 + 92);
        v82 = *(_DWORD *)(a1 + 96);
        if ( v82 != v81 )
        {
          v82 = *(_DWORD *)(a1 + 92);
          if ( v4 < v81 )
            v82 = v4;
          *(_DWORD *)(a1 + 96) = v82;
        }
        v6 = *(int *)(a1 + 708);
        if ( v51 <= v82 )
        {
          v105 = *(_QWORD *)(a1 + 136);
          v106 = v6 + v4;
          v107 = (_OWORD *)(v105 + v4);
          v108 = *(_DWORD *)(a1 + 104) & (v4 - v51);
          v109 = (_OWORD *)(v105 + v108);
          *(_DWORD *)(a1 + 4LL * ((*(_DWORD *)(a1 + 108))++ & 3) + 112) = v51;
          *(_DWORD *)(a1 + 132) -= v6;
          *v107 = *v109;
          if ( v108 + (int)v6 > v4 && v106 > v108 )
            goto LABEL_118;
          v110 = *(_DWORD *)(a1 + 100);
          if ( v106 >= v110 || v108 + (int)v6 >= v110 )
            goto LABEL_118;
          v4 += v6;
          if ( (int)v6 > 16 )
          {
            v111 = v109 + 1;
            v112 = v107 + 1;
            if ( (int)v6 <= 32 )
              *v112 = *v111;
            else
              memmove(v112, v111, (int)v6 - 16);
          }
        }
        else
        {
          if ( v51 > 2147483644 )
            return 4294967280LL;
          if ( v51 + ~v82 >= v7 )
          {
            if ( (unsigned int)(v6 - 4) > 0x1B )
              return 4294967284LL;
            v83 = *(_QWORD *)(a1 + 800);
            if ( *(_DWORD *)(v83 + 248) )
              v84 = *(_BYTE *)((*(unsigned __int8 *)(*(unsigned __int8 *)((*(int *)(a1 + 104)
                                                                         & (unsigned __int64)(v4 - 1LL))
                                                                        + *(_QWORD *)(a1 + 136))
                                                   + *(_QWORD *)(a1 + 160))
                              | (unsigned __int64)*(unsigned __int8 *)(*(unsigned __int8 *)((*(int *)(a1 + 104)
                                                                                           & (unsigned __int64)(v4 - 2LL))
                                                                                          + *(_QWORD *)(a1 + 136))
                                                                     + *(_QWORD *)(a1 + 160)
                                                                     + 256LL))
                             + v83
                             + 252);
            else
              v84 = 0;
            v85 = *(int *)(a1 + 708);
            v86 = v51 + ~v7 - v82;
            v87 = *(_QWORD *)(v83 + 8LL * v84 + 832);
            v119 = *(_QWORD *)(v83 + 8LL * v84 + 320);
            v118 = v87;
            v88 = *(_DWORD *)(v119 + 4 * v6 + 32);
            v89 = *(unsigned __int8 *)(v119 + v6);
            v90 = v86 >> v89;
            v91 = qword_1E5DD201F50[v89] & v86;
            *(_DWORD *)(a1 + 108) += *(_DWORD *)(a1 + 276);
            v92 = v88 + v6 * v91;
            v93 = *(_DWORD *)(v87 + 24);
            if ( v86 >> v89 >= v93 || !*(_BYTE *)(v119 + v6) )
            {
              v94 = *(_BYTE *)(v83 + 316);
              if ( v94 > 1u )
              {
                v95 = v86 - v93 * ((1 << v89) & 0xFFFFFFFE);
                v96 = 0;
                while ( 1 )
                {
                  v97 = *(_QWORD *)(v83 + 8LL * v96 + 320);
                  if ( v96 != v84 )
                  {
                    v98 = *(_BYTE *)(v85 + v97);
                    if ( v98 )
                    {
                      v99 = *(unsigned __int8 *)(v85 + v97);
                      v100 = *(_DWORD *)(*(_QWORD *)(v83 + 8LL * v96 + 832) + 24LL) * ((1 << v98) & 0xFFFFFFFE);
                      if ( v95 < v100 )
                      {
                        v119 = *(_QWORD *)(v83 + 8LL * v96 + 320);
                        v90 = v95 >> v99;
                        v92 = *(_DWORD *)(v97 + 4 * v6 + 32) + v6 * (v95 & qword_1E5DD201F50[v99]);
                        v87 = *(_QWORD *)(v83 + 8LL * v96 + 832);
                        break;
                      }
                      v95 -= v100;
                      v85 = v6;
                    }
                  }
                  if ( ++v96 >= v94 )
                  {
                    v87 = v118;
                    break;
                  }
                }
              }
            }
            if ( !*(_BYTE *)(v6 + v119) )
              return 4294967284LL;
            v101 = *(_QWORD *)(v119 + 168);
            if ( !v101 )
              return 4294967277LL;
            if ( v90 >= *(_DWORD *)(v87 + 24) )
              return 4294967285LL;
            v102 = v6;
            v103 = (const void *)(v101 + v92);
            v104 = (void *)(*(_QWORD *)(a1 + 136) + v4);
            if ( v90 == *(__int16 *)(v87 + 48) )
            {
              memmove(v104, v103, v6);
            }
            else
            {
              v102 = sub_1E5DD164C20((_DWORD)v104, (_DWORD)v103, v6, v87, v90);
              if ( !v102 && *(int *)(a1 + 712) <= 120 )
                return 4294967285LL;
            }
            *(_DWORD *)(a1 + 132) -= v102;
            v4 += v102;
            if ( v4 >= *(_DWORD *)(a1 + 100) )
            {
LABEL_83:
              *(_DWORD *)a1 = 15;
              goto LABEL_134;
            }
          }
          else
          {
            if ( !(unsigned int)sub_1E5DD0F4A40(a1, v82 - v51 + v7, v6) )
              return 4294967278LL;
            v4 += sub_1E5DD0F34C0(a1, v4);
            if ( v4 >= *(_DWORD *)(a1 + 100) )
              goto LABEL_83;
          }
        }
        if ( *(int *)(a1 + 132) <= 0 )
          goto LABEL_123;
        v7 = v117;
      }
      else
      {
        sub_1E5DD0F3750((_QWORD *)a1);
      }
    }
    *(_DWORD *)a1 = 7;
    goto LABEL_133;
  }
LABEL_123:
  *(_DWORD *)a1 = 14;
LABEL_134:
  *(_DWORD *)(a1 + 88) = v4;
  *(_DWORD *)(a1 + 4) = v6;
  return v116;
}

