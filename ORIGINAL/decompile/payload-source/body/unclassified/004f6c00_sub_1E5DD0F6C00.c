// RVA 0x4f6c00  size 3458 B  kind function
// class -
// symbol sub_1E5DD0F6C00  category unclassified
// body is Hex-Rays output, unmodified: 004f6c00.c
// RVA 0x4F6C00  EA 0x1E5DD0F6C00  size 3458
// name sub_1E5DD0F6C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F6C00(__int64 a1)
{
  __int64 v1; // rax
  int v3; // r15d
  size_t v4; // r14
  int v5; // ecx
  int v6; // eax
  __int64 result; // rax
  unsigned __int64 v8; // rbp
  __int64 v9; // rsi
  unsigned __int64 v10; // r9
  unsigned __int8 *v11; // r10
  unsigned __int64 v12; // r8
  unsigned __int8 *v13; // r12
  __int64 v14; // r11
  unsigned __int8 *v15; // r13
  unsigned __int8 *v16; // rax
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r10
  unsigned __int8 *v20; // r11
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rcx
  unsigned __int8 *v27; // r9
  unsigned __int8 *v28; // rdx
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  int v31; // eax
  unsigned __int64 v32; // rcx
  unsigned __int8 *v33; // r9
  unsigned __int8 *v34; // rdx
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rdx
  __int64 v37; // rax
  int v38; // eax
  unsigned __int8 *v39; // rcx
  __int64 v40; // rsi
  bool v41; // zf
  unsigned __int64 v42; // r8
  __int64 v43; // r11
  unsigned __int8 *v44; // r9
  unsigned __int8 *v45; // rdx
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // r9
  unsigned __int64 v48; // r10
  unsigned __int8 *v49; // r11
  int v50; // eax
  unsigned __int16 v51; // cx
  int v52; // ecx
  int v53; // ecx
  int v54; // r11d
  __int64 v55; // r8
  __int64 v56; // rcx
  unsigned __int16 v57; // r9
  unsigned __int8 v58; // bp
  unsigned __int64 v59; // r8
  __int64 v60; // rax
  __int64 v61; // r11
  unsigned __int8 *v62; // r9
  unsigned __int8 *v63; // rdx
  unsigned __int64 v64; // rax
  unsigned __int64 v65; // r9
  unsigned __int64 v66; // r10
  unsigned __int8 *v67; // r11
  int v68; // eax
  unsigned __int64 v69; // rbp
  unsigned __int8 *v70; // r10
  unsigned __int64 v71; // r9
  unsigned __int8 *v72; // rsi
  unsigned __int64 v73; // r12
  unsigned __int8 *v74; // r13
  unsigned __int64 v75; // r8
  __int64 v76; // r11
  unsigned __int8 *v77; // rax
  unsigned __int64 v78; // rdx
  unsigned __int64 v79; // r8
  unsigned __int64 v80; // r10
  unsigned __int8 *v81; // r11
  int v82; // eax
  __int64 v83; // r8
  int v84; // r9d
  char v85; // al
  unsigned __int64 v86; // r9
  unsigned __int64 v87; // rcx
  unsigned __int8 *v88; // r10
  unsigned __int8 *v89; // rdx
  unsigned __int64 v90; // rax
  unsigned __int64 v91; // rdx
  __int64 v92; // rax
  int v93; // eax
  unsigned __int8 *v94; // rcx
  int v95; // eax
  int v96; // esi
  __int64 v97; // rbp
  unsigned __int8 v98; // r12
  size_t v99; // r10
  int v100; // r8d
  __int64 v101; // r9
  int v102; // edx
  __int64 v103; // rcx
  int v104; // r13d
  int v105; // r11d
  int v106; // r11d
  int v107; // edx
  unsigned __int8 v108; // si
  int v109; // r8d
  unsigned __int8 v110; // dl
  __int64 v111; // r9
  char v112; // al
  __int64 v113; // rcx
  signed int v114; // eax
  __int64 v115; // rax
  const void *v116; // rdx
  void *v117; // rcx
  int v118; // esi
  __int64 v119; // rax
  int v120; // edx
  _OWORD *v121; // r8
  int v122; // ecx
  _OWORD *v123; // r9
  int v124; // eax
  _OWORD *v125; // rdx
  _OWORD *v126; // rcx
  int v127; // r9d
  __int64 v128; // r8
  int v129; // eax
  int v130; // [rsp+30h] [rbp-78h]
  __int64 v131; // [rsp+38h] [rbp-70h] BYREF
  __int64 v132; // [rsp+40h] [rbp-68h] BYREF
  __int64 v133; // [rsp+48h] [rbp-60h] BYREF
  __int64 v134; // [rsp+50h] [rbp-58h]
  int v135; // [rsp+B0h] [rbp+8h]
  __int64 v136; // [rsp+B8h] [rbp+10h]
  __int64 v137; // [rsp+B8h] [rbp+10h]
  unsigned __int64 v138; // [rsp+C0h] [rbp+18h]
  __int64 v139; // [rsp+C0h] [rbp+18h]
  __int64 v140; // [rsp+C8h] [rbp+20h] BYREF

  v1 = *(_QWORD *)(a1 + 808);
  v3 = *(_DWORD *)(a1 + 88);
  LODWORD(v4) = *(_DWORD *)(a1 + 4);
  if ( v1 )
    v5 = *(_DWORD *)(v1 + 4);
  else
    v5 = 0;
  v6 = *(_DWORD *)a1;
  v135 = v5;
  if ( *(_DWORD *)a1 == 7 )
  {
LABEL_9:
    while ( 1 )
    {
      *(_DWORD *)a1 = 7;
      if ( *(_QWORD *)(a1 + 288) )
        break;
      if ( !(unsigned int)sub_1E5DD0F60B0(a1) )
      {
        result = 2;
        goto LABEL_119;
      }
    }
    v8 = *(_QWORD *)(a1 + 16);
    LODWORD(v9) = 0;
    v10 = v8;
    v11 = *(unsigned __int8 **)(a1 + 40);
    v12 = *(_QWORD *)(a1 + 8);
    v13 = *(unsigned __int8 **)(a1 + 24);
    v14 = *(_QWORD *)(a1 + 152);
    v15 = (unsigned __int8 *)(v11 - v13);
    v138 = v12;
    if ( v8 >= 0xF )
    {
LABEL_16:
      v19 = v12 & 0x7FFF;
      v20 = (unsigned __int8 *)(v14 + 4LL * (unsigned __int8)v12);
      v21 = *v20;
      if ( (unsigned __int8)v21 > 8u )
      {
        v12 >>= 8;
        *(_QWORD *)(a1 + 8) = v12;
        v10 -= 8LL;
        *(_QWORD *)(a1 + 16) = v10;
        v20 += 4 * *((unsigned __int16 *)v20 + 1) + 4 * ((v19 >> 8) & qword_1E5DD201F50[v21 - 8]);
        LOBYTE(v21) = *v20;
      }
      *(_QWORD *)(a1 + 8) = v12 >> v21;
      *(_QWORD *)(a1 + 16) = v10 - (unsigned __int8)v21;
      v22 = *((unsigned __int16 *)v20 + 1);
      v140 = v22;
    }
    else
    {
      v16 = *(unsigned __int8 **)(a1 + 24);
      while ( 1 )
      {
        v17 = v12;
        if ( v16 == v11 )
          break;
        v18 = (unsigned __int64)*v16 << v10;
        v10 += 8LL;
        v12 = v17 | v18;
        *(_QWORD *)(a1 + 16) = v10;
        ++v16;
        *(_QWORD *)(a1 + 8) = v12;
        *(_QWORD *)(a1 + 24) = v16;
        if ( v10 >= 0xF )
          goto LABEL_16;
      }
      if ( !(unsigned int)sub_1E5DD0F6B60(v14, (unsigned __int64 *)(a1 + 8), &v140) )
        goto LABEL_159;
      v22 = v140;
    }
    v23 = qword_1E5DD200900[v22];
    v136 = v23;
    *(_DWORD *)(a1 + 712) = SBYTE2(v23);
    v24 = *(_QWORD *)(a1 + 176);
    *(_DWORD *)(a1 + 276) = BYTE3(v23);
    v25 = (unsigned __int8)v23;
    *(_BYTE *)(a1 + 716) = *(_BYTE *)(BYTE3(v23) + v24);
    LODWORD(v4) = WORD2(v23);
    if ( !(_BYTE)v23 )
      goto LABEL_26;
    v26 = *(_QWORD *)(a1 + 16);
    if ( v26 >= (unsigned __int8)v23 )
    {
LABEL_24:
      v30 = *(_QWORD *)(a1 + 8);
      v9 = v30 & qword_1E5DD201F50[v25];
      *(_QWORD *)(a1 + 16) = v26 - v25;
      *(_QWORD *)(a1 + 8) = v30 >> v25;
      v31 = 1;
    }
    else
    {
      v27 = *(unsigned __int8 **)(a1 + 40);
      while ( 1 )
      {
        v28 = *(unsigned __int8 **)(a1 + 24);
        if ( v28 == v27 )
          break;
        v29 = (unsigned __int64)*v28 << v26;
        v26 += 8LL;
        *(_QWORD *)(a1 + 8) |= v29;
        *(_QWORD *)(a1 + 24) = v28 + 1;
        *(_QWORD *)(a1 + 16) = v26;
        if ( v26 >= v25 )
          goto LABEL_24;
      }
      v31 = 0;
    }
    if ( v31 )
    {
LABEL_26:
      if ( BYTE1(v136) )
      {
        v32 = *(_QWORD *)(a1 + 16);
        if ( v32 >= BYTE1(v136) )
        {
LABEL_31:
          v36 = *(_QWORD *)(a1 + 8);
          v37 = v36 & qword_1E5DD201F50[BYTE1(v136)];
          *(_QWORD *)(a1 + 16) = v32 - BYTE1(v136);
          v130 = v37;
          v38 = 1;
          *(_QWORD *)(a1 + 8) = v36 >> SBYTE1(v136);
        }
        else
        {
          v33 = *(unsigned __int8 **)(a1 + 40);
          while ( 1 )
          {
            v34 = *(unsigned __int8 **)(a1 + 24);
            if ( v34 == v33 )
              break;
            v35 = (unsigned __int64)*v34 << v32;
            v32 += 8LL;
            *(_QWORD *)(a1 + 8) |= v35;
            *(_QWORD *)(a1 + 24) = v34 + 1;
            *(_QWORD *)(a1 + 16) = v32;
            if ( v32 >= BYTE1(v136) )
              goto LABEL_31;
          }
          v38 = 0;
        }
        if ( !v38 )
          goto LABEL_33;
      }
      else
      {
        v130 = 0;
      }
      *(_DWORD *)(a1 + 708) = v130 + HIWORD(v136);
      --*(_QWORD *)(a1 + 288);
      LODWORD(v4) = v9 + v4;
      if ( !(_DWORD)v4 )
        goto LABEL_55;
      *(_DWORD *)(a1 + 132) -= v4;
LABEL_42:
      v40 = v3;
      do
      {
        v41 = *(_DWORD *)(a1 + 272) == 0;
        *(_DWORD *)a1 = 8;
        if ( v41 )
        {
          v55 = *(int *)(a1 + 104);
          v56 = *(_QWORD *)(a1 + 136);
          LOBYTE(v57) = *(_BYTE *)((v55 & (v3 - 1LL)) + v56);
          v58 = *(_BYTE *)((v55 & (v3 - 2LL)) + v56);
          while ( *(_QWORD *)(a1 + 280) )
          {
            v59 = *(_QWORD *)(a1 + 16);
            v60 = v58;
            v58 = v57;
            v61 = *(_QWORD *)(*(_QWORD *)(a1 + 184)
                            + 8LL
                            * *(unsigned __int8 *)((*(unsigned __int8 *)((unsigned __int8)v57 + *(_QWORD *)(a1 + 160))
                                                  | (unsigned __int64)*(unsigned __int8 *)(v60
                                                                                         + *(_QWORD *)(a1 + 160)
                                                                                         + 256))
                                                 + *(_QWORD *)(a1 + 168)));
            if ( v59 >= 0xF )
            {
LABEL_65:
              v65 = *(_QWORD *)(a1 + 8);
              v66 = v65 & 0x7FFF;
              v67 = (unsigned __int8 *)(v61 + 4LL * *(unsigned __int8 *)(a1 + 8));
              v68 = *v67;
              if ( (unsigned __int8)v68 > 8u )
              {
                v65 >>= 8;
                *(_QWORD *)(a1 + 8) = v65;
                v59 -= 8LL;
                *(_QWORD *)(a1 + 16) = v59;
                v67 += 4 * *((unsigned __int16 *)v67 + 1) + 4 * ((v66 >> 8) & qword_1E5DD201F50[v68 - 8]);
                LOBYTE(v68) = *v67;
              }
              *(_QWORD *)(a1 + 8) = v65 >> v68;
              *(_QWORD *)(a1 + 16) = v59 - (unsigned __int8)v68;
              v57 = *((_WORD *)v67 + 1);
              v132 = v57;
            }
            else
            {
              v62 = *(unsigned __int8 **)(a1 + 40);
              while ( 1 )
              {
                v63 = *(unsigned __int8 **)(a1 + 24);
                if ( v63 == v62 )
                  break;
                v64 = (unsigned __int64)*v63 << v59;
                v59 += 8LL;
                *(_QWORD *)(a1 + 8) |= v64;
                *(_QWORD *)(a1 + 24) = v63 + 1;
                *(_QWORD *)(a1 + 16) = v59;
                if ( v59 >= 0xF )
                  goto LABEL_65;
              }
              if ( !(unsigned int)sub_1E5DD0F6B60(v61, (unsigned __int64 *)(a1 + 8), &v132) )
                goto LABEL_164;
              LOBYTE(v57) = v132;
            }
            ++v3;
            *(_BYTE *)(v40 + *(_QWORD *)(a1 + 136)) = v57;
            ++v40;
            --*(_QWORD *)(a1 + 280);
            LODWORD(v4) = v4 - 1;
            if ( v3 == *(_DWORD *)(a1 + 100) )
            {
LABEL_160:
              *(_DWORD *)a1 = 13;
              goto LABEL_118;
            }
            if ( !(_DWORD)v4 )
            {
LABEL_54:
              if ( *(int *)(a1 + 132) <= 0 )
                goto LABEL_117;
              goto LABEL_55;
            }
          }
        }
        else
        {
          while ( *(_QWORD *)(a1 + 280) )
          {
            v42 = *(_QWORD *)(a1 + 16);
            v43 = *(_QWORD *)(a1 + 416);
            if ( v42 >= 0xF )
            {
LABEL_49:
              v47 = *(_QWORD *)(a1 + 8);
              v48 = v47 & 0x7FFF;
              v49 = (unsigned __int8 *)(v43 + 4LL * *(unsigned __int8 *)(a1 + 8));
              v50 = *v49;
              if ( (unsigned __int8)v50 > 8u )
              {
                v47 >>= 8;
                *(_QWORD *)(a1 + 8) = v47;
                v42 -= 8LL;
                *(_QWORD *)(a1 + 16) = v42;
                v49 += 4 * *((unsigned __int16 *)v49 + 1) + 4 * ((v48 >> 8) & qword_1E5DD201F50[v50 - 8]);
                LOBYTE(v50) = *v49;
              }
              *(_QWORD *)(a1 + 8) = v47 >> v50;
              *(_QWORD *)(a1 + 16) = v42 - (unsigned __int8)v50;
              v51 = *((_WORD *)v49 + 1);
              v131 = v51;
            }
            else
            {
              v44 = *(unsigned __int8 **)(a1 + 40);
              while ( 1 )
              {
                v45 = *(unsigned __int8 **)(a1 + 24);
                if ( v45 == v44 )
                  break;
                v46 = (unsigned __int64)*v45 << v42;
                v42 += 8LL;
                *(_QWORD *)(a1 + 8) |= v46;
                *(_QWORD *)(a1 + 24) = v45 + 1;
                *(_QWORD *)(a1 + 16) = v42;
                if ( v42 >= 0xF )
                  goto LABEL_49;
              }
              if ( !(unsigned int)sub_1E5DD0F6B60(v43, (unsigned __int64 *)(a1 + 8), &v131) )
                goto LABEL_164;
              LOBYTE(v51) = v131;
            }
            ++v3;
            *(_BYTE *)(v40 + *(_QWORD *)(a1 + 136)) = v51;
            ++v40;
            --*(_QWORD *)(a1 + 280);
            LODWORD(v4) = v4 - 1;
            if ( v3 == *(_DWORD *)(a1 + 100) )
              goto LABEL_160;
            if ( !(_DWORD)v4 )
              goto LABEL_54;
          }
        }
      }
      while ( (unsigned int)sub_1E5DD0F67A0(a1) );
      result = 2;
      goto LABEL_119;
    }
LABEL_33:
    v39 = &v15[(_QWORD)v13];
    *(_QWORD *)(a1 + 8) = v138;
    *(_QWORD *)(a1 + 16) = v8;
    *(_QWORD *)(a1 + 24) = v13;
    if ( !v15 )
    {
      *(_QWORD *)(a1 + 40) = v13;
      result = 2;
      *(_QWORD *)(a1 + 32) = v13;
LABEL_119:
      *(_DWORD *)(a1 + 88) = v3;
      *(_DWORD *)(a1 + 4) = v4;
      return result;
    }
    *(_QWORD *)(a1 + 40) = v39;
    if ( (unsigned __int64)(v15 + 1) > 0x1C )
      v13 = v39 - 27;
    *(_QWORD *)(a1 + 32) = v13;
LABEL_159:
    result = 2;
    goto LABEL_119;
  }
  if ( v6 == 8 )
    goto LABEL_42;
  if ( v6 != 9 )
  {
    if ( v6 != 10 )
      return 4294967265LL;
LABEL_151:
    v127 = *(_DWORD *)(a1 + 100) - v3;
    LODWORD(v4) = v4 - 1;
    if ( (v4 & 0x80000000) == 0LL )
    {
      v128 = v3;
      while ( 1 )
      {
        ++v128;
        v129 = v3++;
        *(_BYTE *)(v128 + *(_QWORD *)(a1 + 136) - 1) = *(_BYTE *)((*(int *)(a1 + 104)
                                                                 & (unsigned __int64)(v129 - *(_DWORD *)(a1 + 712)))
                                                                + *(_QWORD *)(a1 + 136));
        if ( !--v127 )
          break;
        LODWORD(v4) = v4 - 1;
        if ( (v4 & 0x80000000) != 0LL )
          goto LABEL_116;
      }
      *(_DWORD *)a1 = 16;
      goto LABEL_118;
    }
    goto LABEL_116;
  }
LABEL_55:
  v52 = *(_DWORD *)(a1 + 712);
  *(_DWORD *)a1 = 9;
  if ( v52 >= 0 )
  {
    v41 = v52 == 0;
    v53 = *(_DWORD *)(a1 + 108);
    *(_DWORD *)(a1 + 276) = v41;
    *(_DWORD *)(a1 + 108) = v53 - 1;
    v54 = *(_DWORD *)(a1 + 4LL * (((_BYTE)v53 - 1) & 3) + 112);
LABEL_105:
    *(_DWORD *)(a1 + 712) = v54;
    goto LABEL_106;
  }
  if ( !*(_QWORD *)(a1 + 296) && !(unsigned int)sub_1E5DD0F6420(a1) )
    goto LABEL_164;
  v69 = *(_QWORD *)(a1 + 16);
  v70 = *(unsigned __int8 **)(a1 + 40);
  v71 = v69;
  v72 = *(unsigned __int8 **)(a1 + 24);
  v73 = *(_QWORD *)(a1 + 8);
  v74 = (unsigned __int8 *)(v70 - v72);
  v75 = v73;
  v76 = *(_QWORD *)(*(_QWORD *)(a1 + 232) + 8LL * *(unsigned __int8 *)(a1 + 716));
  if ( v69 >= 0xF )
  {
LABEL_81:
    v80 = v75 & 0x7FFF;
    v81 = (unsigned __int8 *)(v76 + 4LL * (unsigned __int8)v75);
    v82 = *v81;
    if ( (unsigned __int8)v82 > 8u )
    {
      v75 >>= 8;
      *(_QWORD *)(a1 + 8) = v75;
      v71 -= 8LL;
      *(_QWORD *)(a1 + 16) = v71;
      v81 += 4 * *((unsigned __int16 *)v81 + 1) + 4 * ((v80 >> 8) & qword_1E5DD201F50[v82 - 8]);
      LOBYTE(v82) = *v81;
    }
    *(_QWORD *)(a1 + 8) = v75 >> v82;
    *(_QWORD *)(a1 + 16) = v71 - (unsigned __int8)v82;
    v83 = *((unsigned __int16 *)v81 + 1);
    v133 = v83;
  }
  else
  {
    v77 = *(unsigned __int8 **)(a1 + 24);
    while ( 1 )
    {
      v78 = v75;
      if ( v77 == v70 )
        break;
      v79 = (unsigned __int64)*v77 << v71;
      v71 += 8LL;
      v75 = v78 | v79;
      *(_QWORD *)(a1 + 16) = v71;
      ++v77;
      *(_QWORD *)(a1 + 8) = v75;
      *(_QWORD *)(a1 + 24) = v77;
      if ( v71 >= 0xF )
        goto LABEL_81;
    }
    if ( !(unsigned int)sub_1E5DD0F6B60(v76, (unsigned __int64 *)(a1 + 8), &v133) )
      goto LABEL_164;
    v83 = v133;
  }
  --*(_QWORD *)(a1 + 296);
  *(_DWORD *)(a1 + 276) = 0;
  if ( (v83 & 0xFFFFFFF0) != 0 )
  {
    v86 = *(unsigned __int8 *)(a1 + v83 + 848);
    if ( *(_BYTE *)(a1 + v83 + 848) )
    {
      v87 = *(_QWORD *)(a1 + 16);
      if ( v87 >= v86 )
      {
LABEL_98:
        v91 = *(_QWORD *)(a1 + 8);
        v92 = v91 & qword_1E5DD201F50[v86];
        *(_QWORD *)(a1 + 16) = v87 - v86;
        v134 = v92;
        v93 = 1;
        *(_QWORD *)(a1 + 8) = v91 >> v86;
      }
      else
      {
        v88 = *(unsigned __int8 **)(a1 + 40);
        while ( 1 )
        {
          v89 = *(unsigned __int8 **)(a1 + 24);
          if ( v89 == v88 )
            break;
          v90 = (unsigned __int64)*v89 << v87;
          v87 += 8LL;
          *(_QWORD *)(a1 + 8) |= v90;
          *(_QWORD *)(a1 + 24) = v89 + 1;
          *(_QWORD *)(a1 + 16) = v87;
          if ( v87 >= v86 )
            goto LABEL_98;
        }
        v93 = 0;
      }
      if ( !v93 )
      {
        ++*(_QWORD *)(a1 + 296);
        v94 = &v74[(_QWORD)v72];
        *(_QWORD *)(a1 + 8) = v73;
        *(_QWORD *)(a1 + 16) = v69;
        *(_QWORD *)(a1 + 24) = v72;
        if ( !v74 )
        {
          *(_QWORD *)(a1 + 40) = v72;
          result = 2;
          *(_QWORD *)(a1 + 32) = v72;
          goto LABEL_119;
        }
        *(_QWORD *)(a1 + 40) = v94;
        if ( (unsigned __int64)(v74 + 1) > 0x1C )
          v72 = v94 - 27;
        *(_QWORD *)(a1 + 32) = v72;
LABEL_164:
        result = 2;
        goto LABEL_119;
      }
    }
    else
    {
      v134 = 0;
    }
    v54 = *(_DWORD *)(a1 + 8 * v83 + 1392) + (v134 << *(_QWORD *)(a1 + 384));
    goto LABEL_105;
  }
  v84 = *(_DWORD *)(a1 + 108);
  *(_DWORD *)(a1 + 712) = v83;
  if ( (int)v83 <= 3 )
  {
    *(_DWORD *)(a1 + 276) = 1 >> v83;
    v54 = *(_DWORD *)(a1 + 4LL * (((_BYTE)v84 - (_BYTE)v83 - 1) & 3) + 112);
    *(_DWORD *)(a1 + 108) = v84 - (1 >> v83);
    goto LABEL_105;
  }
  v85 = 4;
  if ( (int)v83 >= 10 )
    v85 = 10;
  v54 = ((6312258 >> (4 * (v83 - v85))) & 0xF)
      + *(_DWORD *)(a1 + 4LL * (((_BYTE)v84 + ((int)v83 < 10) + 2) & 3) + 112)
      - 3;
  *(_DWORD *)(a1 + 712) = v54;
  if ( v54 <= 0 )
  {
    *(_DWORD *)(a1 + 712) = 0x7FFFFFFF;
    v54 = 0x7FFFFFFF;
  }
LABEL_106:
  v95 = *(_DWORD *)(a1 + 92);
  v96 = *(_DWORD *)(a1 + 96);
  if ( v96 != v95 )
  {
    v96 = *(_DWORD *)(a1 + 92);
    if ( v3 < v95 )
      v96 = v3;
    *(_DWORD *)(a1 + 96) = v96;
  }
  v4 = *(int *)(a1 + 708);
  if ( v54 <= v96 )
  {
    v119 = *(_QWORD *)(a1 + 136);
    v120 = v4 + v3;
    v121 = (_OWORD *)(v119 + v3);
    v122 = *(_DWORD *)(a1 + 104) & (v3 - v54);
    v123 = (_OWORD *)(v119 + v122);
    *(_DWORD *)(a1 + 4LL * ((*(_DWORD *)(a1 + 108))++ & 3) + 112) = v54;
    *(_DWORD *)(a1 + 132) -= v4;
    *v121 = *v123;
    if ( v122 + (int)v4 > v3 && v120 > v122 )
      goto LABEL_151;
    v124 = *(_DWORD *)(a1 + 100);
    if ( v120 >= v124 || v122 + (int)v4 >= v124 )
      goto LABEL_151;
    v3 += v4;
    if ( (int)v4 > 16 )
    {
      v125 = v123 + 1;
      v126 = v121 + 1;
      if ( (int)v4 <= 32 )
        *v126 = *v125;
      else
        memmove(v126, v125, (int)v4 - 16);
    }
LABEL_116:
    if ( *(int *)(a1 + 132) > 0 )
      goto LABEL_9;
LABEL_117:
    *(_DWORD *)a1 = 14;
    goto LABEL_118;
  }
  if ( v54 > 2147483644 )
    return 4294967280LL;
  if ( v54 + ~v96 >= v135 )
  {
    if ( (unsigned int)(v4 - 4) > 0x1B )
      return 4294967284LL;
    v97 = *(_QWORD *)(a1 + 800);
    if ( *(_DWORD *)(v97 + 248) )
      v98 = *(_BYTE *)((*(unsigned __int8 *)(*(unsigned __int8 *)((*(int *)(a1 + 104) & (unsigned __int64)(v3 - 1LL))
                                                                + *(_QWORD *)(a1 + 136))
                                           + *(_QWORD *)(a1 + 160))
                      | (unsigned __int64)*(unsigned __int8 *)(*(unsigned __int8 *)((*(int *)(a1 + 104)
                                                                                   & (unsigned __int64)(v3 - 2LL))
                                                                                  + *(_QWORD *)(a1 + 136))
                                                             + *(_QWORD *)(a1 + 160)
                                                             + 256LL))
                     + v97
                     + 252);
    else
      v98 = 0;
    v99 = *(int *)(a1 + 708);
    v100 = v54 + ~v135 - v96;
    v101 = *(_QWORD *)(v97 + 8LL * v98 + 832);
    v139 = *(_QWORD *)(v97 + 8LL * v98 + 320);
    v137 = v101;
    v102 = *(_DWORD *)(v139 + 4 * v4 + 32);
    v103 = *(unsigned __int8 *)(v4 + v139);
    v104 = v100 >> v103;
    v105 = qword_1E5DD201F50[v103] & v100;
    *(_DWORD *)(a1 + 108) += *(_DWORD *)(a1 + 276);
    v106 = v102 + v4 * v105;
    v107 = *(_DWORD *)(v101 + 24);
    if ( v100 >> v103 >= v107 || !*(_BYTE *)(v4 + v139) )
    {
      v108 = *(_BYTE *)(v97 + 316);
      if ( v108 > 1u )
      {
        v109 = v100 - v107 * ((1 << v103) & 0xFFFFFFFE);
        v110 = 0;
        while ( 1 )
        {
          v111 = *(_QWORD *)(v97 + 8LL * v110 + 320);
          if ( v110 != v98 )
          {
            v112 = *(_BYTE *)(v99 + v111);
            if ( v112 )
            {
              v113 = *(unsigned __int8 *)(v99 + v111);
              v114 = *(_DWORD *)(*(_QWORD *)(v97 + 8LL * v110 + 832) + 24LL) * ((1 << v112) & 0xFFFFFFFE);
              if ( v109 < v114 )
              {
                v139 = *(_QWORD *)(v97 + 8LL * v110 + 320);
                v104 = v109 >> v113;
                v106 = *(_DWORD *)(v111 + 4 * v4 + 32) + v4 * (v109 & qword_1E5DD201F50[v113]);
                v101 = *(_QWORD *)(v97 + 8LL * v110 + 832);
                break;
              }
              v109 -= v114;
              v99 = v4;
            }
          }
          if ( ++v110 >= v108 )
          {
            v101 = v137;
            break;
          }
        }
      }
    }
    if ( !*(_BYTE *)(v4 + v139) )
      return 4294967284LL;
    v115 = *(_QWORD *)(v139 + 168);
    if ( !v115 )
      return 4294967277LL;
    if ( v104 < *(_DWORD *)(v101 + 24) )
    {
      v116 = (const void *)(v115 + v106);
      v117 = (void *)(*(_QWORD *)(a1 + 136) + v3);
      if ( v104 == *(__int16 *)(v101 + 48) )
      {
        memmove(v117, v116, v4);
        v3 += v4;
        *(_DWORD *)(a1 + 132) -= v4;
        goto LABEL_115;
      }
      v118 = sub_1E5DD164C20((_DWORD)v117, (_DWORD)v116, v4, v101, v104);
      if ( v118 || *(int *)(a1 + 712) > 120 )
      {
        v3 += v118;
        *(_DWORD *)(a1 + 132) -= v118;
LABEL_115:
        if ( v3 >= *(_DWORD *)(a1 + 100) )
        {
          *(_DWORD *)a1 = 15;
LABEL_118:
          result = 1;
          goto LABEL_119;
        }
        goto LABEL_116;
      }
    }
    return 4294967285LL;
  }
  if ( (unsigned int)sub_1E5DD0F4A40(a1, v96 - v54 + v135, v4) )
  {
    v3 += sub_1E5DD0F34C0(a1, v3);
    goto LABEL_115;
  }
  return 4294967278LL;
}

