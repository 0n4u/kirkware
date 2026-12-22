// RVA 0x349ff0  size 6268 B  kind function
// class -
// symbol sub_1E5DCF49FF0  category unclassified
// body is Hex-Rays output, unmodified: 00349ff0.c
// RVA 0x349FF0  EA 0x1E5DCF49FF0  size 6268
// name sub_1E5DCF49FF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF49FF0(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  __int64 v4; // r13
  int v5; // ecx
  _BYTE **v6; // rax
  _QWORD *v7; // rdx
  unsigned int v8; // r10d
  _BYTE *v9; // r9
  unsigned int v10; // ecx
  unsigned int v11; // esi
  __int64 v12; // rdx
  unsigned __int8 *v13; // rbp
  unsigned int v14; // r14d
  unsigned int i; // ebx
  __int64 v16; // rax
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned int v24; // eax
  unsigned int v25; // edi
  __int64 v26; // r8
  __int64 v27; // r10
  unsigned int v28; // r9d
  unsigned int v29; // eax
  int v30; // eax
  unsigned int v31; // edi
  __int64 v32; // rax
  unsigned __int8 v33; // r15
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // rax
  unsigned int v39; // edi
  __int64 v40; // rax
  unsigned __int8 v41; // r15
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  int v45; // eax
  __int64 v46; // rax
  __int64 v47; // rcx
  unsigned __int32 v48; // r14d
  int v49; // ecx
  unsigned int v50; // edi
  unsigned int v51; // r15d
  unsigned int v52; // ecx
  bool v53; // zf
  int v54; // eax
  int v56; // ecx
  unsigned int v57; // eax
  unsigned int v58; // r15d
  char v59; // cl
  unsigned int v60; // r14d
  char v61; // dl
  unsigned int v62; // ecx
  int v63; // eax
  unsigned int v64; // edx
  __int64 v65; // rax
  __int16 v66; // cx
  unsigned int v67; // eax
  int v68; // r8d
  __int64 v69; // r9
  unsigned int v70; // eax
  unsigned __int8 v71; // dl
  unsigned int v72; // ecx
  unsigned int v73; // r8d
  unsigned int v74; // edx
  int v75; // eax
  int v76; // edx
  int v77; // edx
  __int16 v78; // r9
  unsigned int v79; // edx
  int v80; // ecx
  int v81; // eax
  unsigned int v82; // r14d
  unsigned int v83; // edx
  unsigned int v84; // r14d
  int v85; // r8d
  int v86; // r8d
  int v87; // eax
  int v88; // r8d
  __int64 v89; // rdi
  unsigned int v90; // eax
  int v91; // r11d
  char v92; // dl
  int v93; // r9d
  unsigned int v94; // edx
  int v95; // eax
  int v96; // r8d
  __int64 v97; // r11
  unsigned int v98; // eax
  int v99; // edi
  char v100; // dl
  int v101; // r9d
  unsigned int v102; // edx
  int v103; // eax
  __int64 v104; // r8
  unsigned int v105; // r8d
  unsigned int v106; // eax
  __int64 v107; // rdx
  unsigned int v108; // eax
  _BYTE *v109; // rdx
  unsigned int v110; // ecx
  __int64 v111; // rdx
  int v112; // edx
  __int64 v113; // rcx
  _BYTE *v114; // rdx
  int v115; // eax
  unsigned __int32 v116; // eax
  unsigned int v117; // edi
  unsigned int v118; // r9d
  __int64 v119; // rcx
  __int64 v120; // rdx
  int v121; // eax
  int v122; // edx
  int v123; // r8d
  int v124; // eax
  unsigned __int8 v125; // [rsp+35h] [rbp-63h]
  unsigned __int16 v126; // [rsp+36h] [rbp-62h]
  unsigned __int16 v127; // [rsp+36h] [rbp-62h]
  unsigned int v128; // [rsp+38h] [rbp-60h]
  unsigned int v129; // [rsp+38h] [rbp-60h]
  _BYTE *v130; // [rsp+40h] [rbp-58h]
  _QWORD *v131; // [rsp+48h] [rbp-50h]
  unsigned int v132; // [rsp+A0h] [rbp+8h]
  unsigned int v134; // [rsp+B0h] [rbp+18h]
  unsigned int v135; // [rsp+B8h] [rbp+20h]

  v2 = a2;
  if ( !a1 )
    return 4294967294LL;
  if ( !*(_QWORD *)(a1 + 48) )
    return 4294967294LL;
  if ( !*(_QWORD *)(a1 + 56) )
    return 4294967294LL;
  v4 = *(_QWORD *)(a1 + 40);
  if ( !v4 )
    return 4294967294LL;
  if ( *(_QWORD *)v4 != a1 )
    return 4294967294LL;
  v5 = *(_DWORD *)(v4 + 8);
  if ( (unsigned int)(v5 - 16180) > 0x1F )
    return 4294967294LL;
  v6 = (_BYTE **)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
    return 4294967294LL;
  if ( *(_QWORD *)a1 )
  {
    v7 = (_QWORD *)(a1 + 16);
    goto LABEL_12;
  }
  if ( *(_DWORD *)(a1 + 8) )
    return 4294967294LL;
  v7 = (_QWORD *)(a1 + 16);
LABEL_12:
  v131 = (_QWORD *)(a1 + 16);
  if ( v5 == 16191 )
  {
    *(_DWORD *)(v4 + 8) = 16192;
    v5 = 16192;
    v131 = v7;
  }
  v8 = *(_DWORD *)(a1 + 24);
  v9 = *v6;
  v10 = v5 - 16180;
  v11 = *(_DWORD *)(a1 + 8);
  v12 = v8;
  v13 = *(unsigned __int8 **)a1;
  v14 = *(_DWORD *)(v4 + 72);
  i = *(_DWORD *)(v4 + 76);
  v132 = v8;
  v130 = *v6;
  v135 = v8;
  v128 = v11;
  v134 = 0;
  while ( 2 )
  {
    switch ( v10 )
    {
      case 0u:
        if ( !*(_DWORD *)(v4 + 16) )
        {
          *(_DWORD *)(v4 + 8) = 16192;
          goto LABEL_28;
        }
        if ( i < 0x10 )
        {
          while ( v11 )
          {
            --v11;
            v14 += *v13++ << i;
            i += 8;
            if ( i >= 0x10 )
              goto LABEL_21;
          }
          goto LABEL_177;
        }
LABEL_21:
        if ( (*(_BYTE *)(v4 + 16) & 2) != 0 && v14 == 35615 )
        {
          if ( !*(_DWORD *)(v4 + 48) )
            *(_DWORD *)(v4 + 48) = 15;
          *(_DWORD *)(v4 + 32) = 0;
          *(_DWORD *)(v4 + 32) = sub_1E5DCF4E700(0);
          v14 = 0;
          i = 0;
          *(_DWORD *)(v4 + 8) = 16181;
LABEL_26:
          v8 = v135;
LABEL_27:
          v9 = v130;
        }
        else
        {
          v16 = *(_QWORD *)(v4 + 40);
          *(_DWORD *)(v4 + 24) = 0;
          if ( v16 )
            *(_DWORD *)(v16 + 64) = -1;
          if ( (*(_BYTE *)(v4 + 16) & 1) != 0
            && (v14 >> 8) + ((unsigned __int8)v14 << 8) == 31 * (((v14 >> 8) + ((unsigned __int8)v14 << 8)) / 0x1F) )
          {
            if ( (v14 & 0xF) == 8 )
            {
              v17 = *(_DWORD *)(v4 + 48);
              i -= 4;
              v14 >>= 4;
              v18 = (v14 & 0xF) + 8;
              if ( !v17 )
              {
                *(_DWORD *)(v4 + 48) = v18;
                v17 = (v14 & 0xF) + 8;
              }
              if ( v18 > 0xF || v18 > v17 )
              {
                *(_QWORD *)(a1 + 32) = "invalid window size";
                *(_DWORD *)(v4 + 8) = 16209;
              }
              else
              {
                *(_DWORD *)(v4 + 28) = 1 << v18;
                *(_DWORD *)(v4 + 32) = 1;
                *(_DWORD *)(a1 + 76) = 1;
                i = 0;
                *(_DWORD *)(v4 + 8) = ~BYTE1(v14) & 2 | 0x3F3D;
                v14 = 0;
              }
            }
            else
            {
              *(_QWORD *)(a1 + 32) = "unknown compression method";
              *(_DWORD *)(v4 + 8) = 16209;
            }
          }
          else
          {
            *(_QWORD *)(a1 + 32) = "incorrect header check";
            *(_DWORD *)(v4 + 8) = 16209;
          }
        }
        goto LABEL_28;
      case 1u:
        if ( i >= 0x10 )
          goto LABEL_46;
        do
        {
          if ( !v11 )
            goto LABEL_177;
          --v11;
          v14 += *v13++ << i;
          i += 8;
        }
        while ( i < 0x10 );
LABEL_46:
        *(_DWORD *)(v4 + 24) = v14;
        if ( (_BYTE)v14 != 8 )
        {
          *(_QWORD *)(a1 + 32) = "unknown compression method";
          *(_DWORD *)(v4 + 8) = 16209;
          goto LABEL_28;
        }
        if ( (v14 & 0xE000) != 0 )
        {
          *(_QWORD *)(a1 + 32) = "unknown header flags set";
          *(_DWORD *)(v4 + 8) = 16209;
          goto LABEL_28;
        }
        v19 = *(unsigned int **)(v4 + 40);
        if ( v19 )
          *v19 = (v14 >> 8) & 1;
        if ( (*(_DWORD *)(v4 + 24) & 0x200) != 0 && (*(_BYTE *)(v4 + 16) & 4) != 0 )
          *(_DWORD *)(v4 + 32) = sub_1E5DCF4E700(*(unsigned int *)(v4 + 32));
        v14 = 0;
        *(_DWORD *)(v4 + 8) = 16182;
        for ( i = 0; i < 0x20; i += 8 )
        {
LABEL_57:
          if ( !v11 )
            goto LABEL_177;
          --v11;
          v14 += *v13++ << i;
        }
LABEL_59:
        v20 = *(_QWORD *)(v4 + 40);
        if ( v20 )
          *(_DWORD *)(v20 + 4) = v14;
        if ( (*(_DWORD *)(v4 + 24) & 0x200) != 0 && (*(_BYTE *)(v4 + 16) & 4) != 0 )
          *(_DWORD *)(v4 + 32) = sub_1E5DCF4E700(*(unsigned int *)(v4 + 32));
        v14 = 0;
        *(_DWORD *)(v4 + 8) = 16183;
        for ( i = 0; i < 0x10; i += 8 )
        {
LABEL_66:
          if ( !v11 )
            goto LABEL_177;
          --v11;
          v14 += *v13++ << i;
        }
LABEL_68:
        v21 = *(_QWORD *)(v4 + 40);
        if ( v21 )
        {
          *(_DWORD *)(v21 + 8) = (unsigned __int8)v14;
          *(_DWORD *)(*(_QWORD *)(v4 + 40) + 12LL) = v14 >> 8;
        }
        if ( (*(_DWORD *)(v4 + 24) & 0x200) != 0 && (*(_BYTE *)(v4 + 16) & 4) != 0 )
          *(_DWORD *)(v4 + 32) = sub_1E5DCF4E700(*(unsigned int *)(v4 + 32));
        v14 = 0;
        *(_DWORD *)(v4 + 8) = 16184;
        i = 0;
LABEL_74:
        if ( (*(_DWORD *)(v4 + 24) & 0x400) != 0 )
        {
          if ( i < 0x10 )
          {
            while ( v11 )
            {
              --v11;
              v14 += *v13++ << i;
              i += 8;
              if ( i >= 0x10 )
                goto LABEL_78;
            }
            goto LABEL_177;
          }
LABEL_78:
          v22 = *(_QWORD *)(v4 + 40);
          *(_DWORD *)(v4 + 80) = v14;
          if ( v22 )
            *(_DWORD *)(v22 + 24) = v14;
          if ( (*(_DWORD *)(v4 + 24) & 0x200) != 0 && (*(_BYTE *)(v4 + 16) & 4) != 0 )
            *(_DWORD *)(v4 + 32) = sub_1E5DCF4E700(*(unsigned int *)(v4 + 32));
          v14 = 0;
          i = 0;
        }
        else
        {
          v23 = *(_QWORD *)(v4 + 40);
          if ( v23 )
            *(_QWORD *)(v23 + 16) = 0;
        }
        *(_DWORD *)(v4 + 8) = 16185;
LABEL_87:
        if ( (*(_DWORD *)(v4 + 24) & 0x400) != 0 )
        {
          v24 = *(_DWORD *)(v4 + 80);
          v25 = v11;
          if ( v24 <= v11 )
            v25 = *(_DWORD *)(v4 + 80);
          if ( v25 )
          {
            v26 = *(_QWORD *)(v4 + 40);
            if ( v26 )
            {
              v27 = *(_QWORD *)(v26 + 16);
              if ( v27 )
              {
                v28 = *(_DWORD *)(v26 + 24) - v24;
                v29 = v25;
                if ( v25 + v28 > *(_DWORD *)(v26 + 28) )
                  v29 = *(_DWORD *)(v26 + 28) - v28;
                memmove((void *)(v27 + v28), v13, v29);
              }
            }
            if ( (*(_DWORD *)(v4 + 24) & 0x200) != 0 && (*(_BYTE *)(v4 + 16) & 4) != 0 )
            {
              if ( v13 )
                v30 = sub_1E5DCF4E700(*(unsigned int *)(v4 + 32));
              else
                v30 = 0;
              *(_DWORD *)(v4 + 32) = v30;
            }
            v11 -= v25;
            v13 += v25;
            v24 = *(_DWORD *)(v4 + 80) - v25;
            *(_DWORD *)(v4 + 80) = v24;
          }
          if ( v24 )
            goto LABEL_177;
        }
        *(_DWORD *)(v4 + 80) = 0;
        *(_DWORD *)(v4 + 8) = 16186;
LABEL_105:
        if ( (*(_DWORD *)(v4 + 24) & 0x800) != 0 )
        {
          if ( !v11 )
            goto LABEL_177;
          v31 = 0;
          do
          {
            v32 = v31++;
            v33 = v13[v32];
            v34 = *(_QWORD *)(v4 + 40);
            if ( v34 )
            {
              v35 = *(_QWORD *)(v34 + 32);
              if ( v35 )
              {
                v36 = *(unsigned int *)(v4 + 80);
                if ( (unsigned int)v36 < *(_DWORD *)(v34 + 40) )
                {
                  *(_BYTE *)(v36 + v35) = v33;
                  ++*(_DWORD *)(v4 + 80);
                }
              }
            }
          }
          while ( v33 && v31 < v11 );
          if ( (*(_DWORD *)(v4 + 24) & 0x200) != 0 && (*(_BYTE *)(v4 + 16) & 4) != 0 )
          {
            if ( v13 )
              v37 = sub_1E5DCF4E700(*(unsigned int *)(v4 + 32));
            else
              v37 = 0;
            *(_DWORD *)(v4 + 32) = v37;
          }
          v11 -= v31;
          v13 += v31;
          if ( v33 )
            goto LABEL_177;
        }
        else
        {
          v38 = *(_QWORD *)(v4 + 40);
          if ( v38 )
            *(_QWORD *)(v38 + 32) = 0;
        }
        *(_DWORD *)(v4 + 80) = 0;
        *(_DWORD *)(v4 + 8) = 16187;
LABEL_125:
        if ( (*(_DWORD *)(v4 + 24) & 0x1000) != 0 )
        {
          if ( !v11 )
            goto LABEL_177;
          v39 = 0;
          do
          {
            v40 = v39++;
            v41 = v13[v40];
            v42 = *(_QWORD *)(v4 + 40);
            if ( v42 )
            {
              v43 = *(_QWORD *)(v42 + 48);
              if ( v43 )
              {
                v44 = *(unsigned int *)(v4 + 80);
                if ( (unsigned int)v44 < *(_DWORD *)(v42 + 56) )
                {
                  *(_BYTE *)(v44 + v43) = v41;
                  ++*(_DWORD *)(v4 + 80);
                }
              }
            }
          }
          while ( v41 && v39 < v11 );
          if ( (*(_DWORD *)(v4 + 24) & 0x200) != 0 && (*(_BYTE *)(v4 + 16) & 4) != 0 )
          {
            if ( v13 )
              v45 = sub_1E5DCF4E700(*(unsigned int *)(v4 + 32));
            else
              v45 = 0;
            *(_DWORD *)(v4 + 32) = v45;
          }
          v11 -= v39;
          v13 += v39;
          if ( v41 )
            goto LABEL_177;
        }
        else
        {
          v46 = *(_QWORD *)(v4 + 40);
          if ( v46 )
            *(_QWORD *)(v46 + 48) = 0;
        }
        v9 = v130;
        v8 = v135;
        *(_DWORD *)(v4 + 8) = 16188;
LABEL_145:
        if ( (*(_DWORD *)(v4 + 24) & 0x200) == 0 )
          goto LABEL_153;
        if ( i < 0x10 )
        {
          while ( v11 )
          {
            --v11;
            v14 += *v13++ << i;
            i += 8;
            if ( i >= 0x10 )
              goto LABEL_149;
          }
          goto LABEL_177;
        }
LABEL_149:
        if ( (*(_BYTE *)(v4 + 16) & 4) == 0 || v14 == *(unsigned __int16 *)(v4 + 32) )
        {
          v14 = 0;
          i = 0;
LABEL_153:
          v47 = *(_QWORD *)(v4 + 40);
          if ( v47 )
          {
            *(_DWORD *)(v47 + 60) = (*(int *)(v4 + 24) >> 9) & 1;
            *(_DWORD *)(*(_QWORD *)(v4 + 40) + 64LL) = 1;
          }
          *(_DWORD *)(v4 + 32) = 0;
          *(_DWORD *)(a1 + 76) = 0;
LABEL_156:
          *(_DWORD *)(v4 + 8) = 16191;
        }
        else
        {
          *(_QWORD *)(a1 + 32) = "header crc mismatch";
          *(_DWORD *)(v4 + 8) = 16209;
        }
        goto LABEL_28;
      case 2u:
        if ( i < 0x20 )
          goto LABEL_57;
        goto LABEL_59;
      case 3u:
        if ( i < 0x10 )
          goto LABEL_66;
        goto LABEL_68;
      case 4u:
        goto LABEL_74;
      case 5u:
        goto LABEL_87;
      case 6u:
        goto LABEL_105;
      case 7u:
        goto LABEL_125;
      case 8u:
        goto LABEL_145;
      case 9u:
        if ( i >= 0x20 )
          goto LABEL_160;
        do
        {
          if ( !v11 )
            goto LABEL_177;
          --v11;
          v14 += *v13++ << i;
          i += 8;
        }
        while ( i < 0x20 );
LABEL_160:
        v48 = _byteswap_ulong(v14);
        *(_DWORD *)(v4 + 32) = v48;
        i = 0;
        *(_DWORD *)(a1 + 76) = v48;
        v14 = 0;
        *(_DWORD *)(v4 + 8) = 16190;
LABEL_161:
        if ( !*(_DWORD *)(v4 + 20) )
        {
          *(_QWORD *)(a1 + 16) = v9;
          *(_DWORD *)(a1 + 24) = v8;
          *(_QWORD *)a1 = v13;
          *(_DWORD *)(a1 + 8) = v11;
          *(_DWORD *)(v4 + 72) = v14;
          *(_DWORD *)(v4 + 76) = i;
          return 2;
        }
        *(_DWORD *)(v4 + 32) = 1;
        *(_DWORD *)(a1 + 76) = 1;
        *(_DWORD *)(v4 + 8) = 16191;
LABEL_163:
        if ( (unsigned int)(v2 - 5) <= 1 )
          goto LABEL_177;
LABEL_164:
        if ( *(_DWORD *)(v4 + 12) )
        {
          *(_DWORD *)(v4 + 8) = 16206;
          v49 = i & 7;
          v14 >>= v49;
          i -= v49;
          goto LABEL_28;
        }
        if ( i < 3 )
        {
          while ( v11 )
          {
            --v11;
            v14 += *v13++ << i;
            i += 8;
            if ( i >= 3 )
              goto LABEL_169;
          }
          goto LABEL_177;
        }
LABEL_169:
        *(_DWORD *)(v4 + 12) = v14 & 1;
        if ( ((v14 >> 1) & 3) != 0 )
        {
          switch ( (v14 >> 1) & 3 )
          {
            case 1u:
              *(_DWORD *)(v4 + 112) = 9;
              *(_QWORD *)(v4 + 96) = &unk_1E5DD25C250;
              *(_QWORD *)(v4 + 104) = &unk_1E5DD25CA50;
              *(_DWORD *)(v4 + 116) = 5;
              *(_DWORD *)(v4 + 8) = 16199;
              if ( (_DWORD)v2 == 6 )
              {
                i -= 3;
                v14 >>= 3;
LABEL_177:
                v50 = v132;
                goto LABEL_178;
              }
              break;
            case 2u:
              i -= 3;
              *(_DWORD *)(v4 + 8) = 16196;
              v14 >>= 3;
              goto LABEL_28;
            case 3u:
              i -= 3;
              *(_QWORD *)(a1 + 32) = "invalid block type";
              *(_DWORD *)(v4 + 8) = 16209;
              v14 >>= 3;
              goto LABEL_28;
          }
        }
        else
        {
          *(_DWORD *)(v4 + 8) = 16193;
        }
        i -= 3;
        v14 >>= 3;
        goto LABEL_28;
      case 0xAu:
        goto LABEL_161;
      case 0xBu:
        goto LABEL_163;
      case 0xCu:
        goto LABEL_164;
      case 0xDu:
        v56 = i & 7;
        v14 >>= v56;
        i -= v56;
        if ( i >= 0x20 )
          goto LABEL_193;
        do
        {
          if ( !v11 )
            goto LABEL_177;
          --v11;
          v14 += *v13++ << i;
          i += 8;
        }
        while ( i < 0x20 );
LABEL_193:
        if ( (unsigned __int16)v14 != ~v14 >> 16 )
        {
          *(_QWORD *)(a1 + 32) = "invalid stored block lengths";
          *(_DWORD *)(v4 + 8) = 16209;
          goto LABEL_28;
        }
        *(_DWORD *)(v4 + 80) = (unsigned __int16)v14;
        v14 = 0;
        *(_DWORD *)(v4 + 8) = 16194;
        i = 0;
        if ( (_DWORD)v2 == 6 )
          goto LABEL_177;
LABEL_196:
        *(_DWORD *)(v4 + 8) = 16195;
LABEL_197:
        v57 = *(_DWORD *)(v4 + 80);
        if ( !v57 )
          goto LABEL_156;
        v58 = v11;
        if ( v57 <= v11 )
          v58 = *(_DWORD *)(v4 + 80);
        if ( v58 > v8 )
          v58 = v8;
        if ( !v58 )
          goto LABEL_177;
        memmove(v9, v13, v58);
        v11 -= v58;
        v8 = v135 - v58;
        v9 = &v130[v58];
        v135 -= v58;
        v13 += v58;
        v130 = v9;
        *(_DWORD *)(v4 + 80) -= v58;
        goto LABEL_28;
      case 0xEu:
        goto LABEL_196;
      case 0xFu:
        goto LABEL_197;
      case 0x10u:
        if ( i >= 0xE )
          goto LABEL_207;
        do
        {
          if ( !v11 )
            goto LABEL_177;
          --v11;
          v14 += *v13++ << i;
          i += 8;
        }
        while ( i < 0xE );
LABEL_207:
        v59 = v14;
        i -= 14;
        v60 = v14 >> 5;
        v61 = v60;
        v62 = (v59 & 0x1F) + 257;
        v60 >>= 5;
        *(_DWORD *)(v4 + 124) = v62;
        v63 = v60 & 0xF;
        v14 = v60 >> 4;
        v64 = (v61 & 0x1F) + 1;
        *(_DWORD *)(v4 + 128) = v64;
        *(_DWORD *)(v4 + 120) = v63 + 4;
        if ( v62 > 0x11E || v64 > 0x1E )
        {
          *(_QWORD *)(a1 + 32) = "too many length or distance symbols";
          *(_DWORD *)(v4 + 8) = 16209;
          goto LABEL_28;
        }
        *(_DWORD *)(v4 + 132) = 0;
        *(_DWORD *)(v4 + 8) = 16197;
LABEL_210:
        v65 = *(unsigned int *)(v4 + 132);
        if ( (unsigned int)v65 < *(_DWORD *)(v4 + 120) )
        {
          while ( i >= 3 )
          {
LABEL_214:
            v66 = v14 & 7;
            v14 >>= 3;
            i -= 3;
            *(_WORD *)(v4 + 2LL * (unsigned __int16)word_1E5DD25CAD0[(*(_DWORD *)(v4 + 132))++] + 144) = v66;
            v65 = *(unsigned int *)(v4 + 132);
            if ( (unsigned int)v65 >= *(_DWORD *)(v4 + 120) )
              goto LABEL_215;
          }
          while ( v11 )
          {
            --v11;
            v14 += *v13++ << i;
            i += 8;
            if ( i >= 3 )
              goto LABEL_214;
          }
          goto LABEL_177;
        }
LABEL_215:
        while ( (unsigned int)v65 < 0x13 )
        {
          *(_WORD *)(v4 + 2LL * (unsigned __int16)word_1E5DD25CAD0[v65] + 144) = 0;
          v65 = (unsigned int)++*(_DWORD *)(v4 + 132);
        }
        *(_DWORD *)(v4 + 112) = 7;
        *(_QWORD *)(v4 + 96) = v4 + 1360;
        *(_QWORD *)(v4 + 136) = v4 + 1360;
        v67 = sub_1E5DCF4EA10(0, (int)v4 + 144, 19, (int)v4 + 136, v4 + 112, v4 + 784);
        v8 = v135;
        v134 = v67;
        if ( v67 )
        {
          *(_QWORD *)(a1 + 32) = "invalid code lengths set";
          *(_DWORD *)(v4 + 8) = 16209;
          goto LABEL_27;
        }
        *(_DWORD *)(v4 + 132) = 0;
        *(_DWORD *)(v4 + 8) = 16198;
LABEL_221:
        if ( *(_DWORD *)(v4 + 132) < (unsigned int)(*(_DWORD *)(v4 + 124) + *(_DWORD *)(v4 + 128)) )
        {
          while ( 1 )
          {
            v68 = *(_DWORD *)(v4 + 112);
            v69 = *(_QWORD *)(v4 + 96);
            v70 = *(_DWORD *)(v69 + 4LL * (v14 & ((1 << v68) - 1)));
            v71 = BYTE1(v70);
            v72 = HIWORD(v70);
            v125 = BYTE1(v70);
            if ( BYTE1(v70) > i )
              break;
LABEL_225:
            if ( (unsigned __int16)v72 >= 0x10u )
            {
              if ( (_WORD)v72 == 16 )
              {
                v74 = v71 + 2;
                if ( i < v74 )
                {
                  while ( v11 )
                  {
                    --v11;
                    v14 += *v13++ << i;
                    i += 8;
                    if ( i >= v74 )
                      goto LABEL_231;
                  }
                  goto LABEL_177;
                }
LABEL_231:
                v75 = *(_DWORD *)(v4 + 132);
                i -= v125;
                v14 >>= v125;
                if ( !v75 )
                  goto LABEL_247;
                i -= 2;
                v76 = v14 & 3;
                v14 >>= 2;
                v77 = v76 + 3;
                v78 = *(_WORD *)(v4 + 2LL * (unsigned int)(v75 - 1) + 144);
              }
              else
              {
                if ( (_WORD)v72 == 17 )
                {
                  v79 = v71 + 3;
                  if ( i < v79 )
                  {
                    while ( v11 )
                    {
                      --v11;
                      v14 += *v13++ << i;
                      i += 8;
                      if ( i >= v79 )
                        goto LABEL_237;
                    }
                    goto LABEL_177;
                  }
LABEL_237:
                  v80 = v125;
                  v81 = -3;
                  v82 = v14 >> v125;
                  v78 = 0;
                  v77 = (v82 & 7) + 3;
                  v14 = v82 >> 3;
                }
                else
                {
                  v83 = v71 + 7;
                  if ( i < v83 )
                  {
                    while ( v11 )
                    {
                      --v11;
                      v14 += *v13++ << i;
                      i += 8;
                      if ( i >= v83 )
                        goto LABEL_241;
                    }
                    goto LABEL_177;
                  }
LABEL_241:
                  v80 = v125;
                  v81 = -7;
                  v84 = v14 >> v125;
                  v78 = 0;
                  v77 = (v84 & 0x7F) + 11;
                  v14 = v84 >> 7;
                }
                i += v81 - v80;
              }
              v73 = *(_DWORD *)(v4 + 132);
              if ( v73 + v77 > *(_DWORD *)(v4 + 128) + *(_DWORD *)(v4 + 124) )
              {
LABEL_247:
                *(_QWORD *)(a1 + 32) = "invalid bit length repeat";
                *(_DWORD *)(v4 + 8) = 16209;
                goto LABEL_248;
              }
              do
              {
                *(_WORD *)(v4 + 2LL * v73 + 144) = v78;
                v73 = *(_DWORD *)(v4 + 132) + 1;
                *(_DWORD *)(v4 + 132) = v73;
                --v77;
              }
              while ( v77 );
            }
            else
            {
              v14 >>= v71;
              i -= v71;
              *(_WORD *)(v4 + 2LL * (unsigned int)(*(_DWORD *)(v4 + 132))++ + 144) = HIWORD(v70);
              v73 = *(_DWORD *)(v4 + 132);
            }
            if ( v73 >= *(_DWORD *)(v4 + 128) + *(_DWORD *)(v4 + 124) )
              goto LABEL_248;
          }
          while ( v11 )
          {
            --v11;
            v14 += *v13++ << i;
            i += 8;
            v70 = *(_DWORD *)(v69 + 4LL * (v14 & ((1 << v68) - 1)));
            v71 = BYTE1(v70);
            v72 = HIWORD(v70);
            v125 = BYTE1(v70);
            if ( BYTE1(v70) <= i )
              goto LABEL_225;
          }
          goto LABEL_177;
        }
LABEL_248:
        if ( *(_DWORD *)(v4 + 8) == 16209 )
          goto LABEL_27;
        if ( !*(_WORD *)(v4 + 656) )
        {
          *(_QWORD *)(a1 + 32) = "invalid code -- missing end-of-block";
          *(_DWORD *)(v4 + 8) = 16209;
          goto LABEL_27;
        }
        v85 = *(_DWORD *)(v4 + 124);
        *(_QWORD *)(v4 + 136) = v4 + 1360;
        *(_QWORD *)(v4 + 96) = v4 + 1360;
        *(_DWORD *)(v4 + 112) = 9;
        v134 = sub_1E5DCF4EA10(1, (int)v4 + 144, v85, (int)v4 + 136, v4 + 112, v4 + 784);
        if ( v134 )
        {
          *(_QWORD *)(a1 + 32) = "invalid literal/lengths set";
          *(_DWORD *)(v4 + 8) = 16209;
          goto LABEL_26;
        }
        v86 = *(_DWORD *)(v4 + 128);
        *(_QWORD *)(v4 + 104) = *(_QWORD *)(v4 + 136);
        v87 = *(_DWORD *)(v4 + 124);
        *(_DWORD *)(v4 + 116) = 6;
        v134 = sub_1E5DCF4EA10(2, (int)v4 + 2 * v87 + 144, v86, (int)v4 + 136, v4 + 116, v4 + 784);
        v51 = v134;
        if ( v134 )
        {
          *(_QWORD *)(a1 + 32) = "invalid distances set";
          *(_DWORD *)(v4 + 8) = 16209;
          goto LABEL_26;
        }
        v52 = a2;
        *(_DWORD *)(v4 + 8) = 16199;
        if ( a2 == 6 )
        {
          v50 = v132;
          goto LABEL_180;
        }
        v9 = v130;
        v12 = v132;
        v8 = v135;
LABEL_257:
        *(_DWORD *)(v4 + 8) = 16200;
LABEL_258:
        if ( v11 < 6 || v8 < 0x102 )
        {
          v88 = *(_DWORD *)(v4 + 112);
          v89 = *(_QWORD *)(v4 + 96);
          *(_DWORD *)(v4 + 7140) = 0;
          v90 = *(_DWORD *)(v89 + 4LL * (v14 & ((1 << v88) - 1)));
          if ( BYTE1(v90) > i )
          {
            while ( v11 )
            {
              --v11;
              v14 += *v13++ << i;
              i += 8;
              v90 = *(_DWORD *)(v89 + 4LL * (v14 & ((1 << v88) - 1)));
              if ( BYTE1(v90) <= i )
                goto LABEL_265;
            }
            goto LABEL_177;
          }
LABEL_265:
          if ( (_BYTE)v90 && (v90 & 0xF0) == 0 )
          {
            v126 = HIWORD(v90);
            v91 = BYTE1(v90);
            v92 = v90;
            v93 = BYTE1(v90);
            v90 = *(_DWORD *)(v89 + 4LL * (HIWORD(v90) + ((v14 & ((1 << (BYTE1(v90) + v90)) - 1)) >> SBYTE1(v90))));
            if ( v93 + (unsigned int)BYTE1(v90) > i )
            {
              while ( v11 )
              {
                v14 += *v13 << i;
                --v11;
                ++v13;
                i += 8;
                v90 = *(_DWORD *)(v89 + 4LL * (v126 + ((v14 & ((1 << (v91 + v92)) - 1)) >> v91)));
                if ( v91 + (unsigned int)BYTE1(v90) <= i )
                  goto LABEL_270;
              }
              goto LABEL_177;
            }
LABEL_270:
            v14 >>= v91;
            i -= v91;
            *(_DWORD *)(v4 + 7140) = v91;
          }
          *(_DWORD *)(v4 + 7140) += BYTE1(v90);
          v14 >>= SBYTE1(v90);
          i -= BYTE1(v90);
          *(_DWORD *)(v4 + 80) = HIWORD(v90);
          if ( !(_BYTE)v90 )
          {
            *(_DWORD *)(v4 + 8) = 16205;
            goto LABEL_26;
          }
          if ( (v90 & 0x20) != 0 )
          {
            *(_DWORD *)(v4 + 7140) = -1;
            *(_DWORD *)(v4 + 8) = 16191;
            goto LABEL_26;
          }
          if ( (v90 & 0x40) != 0 )
          {
            *(_QWORD *)(a1 + 32) = "invalid literal/length code";
            *(_DWORD *)(v4 + 8) = 16209;
            goto LABEL_26;
          }
          *(_DWORD *)(v4 + 8) = 16201;
          *(_DWORD *)(v4 + 88) = v90 & 0xF;
LABEL_278:
          v94 = *(_DWORD *)(v4 + 88);
          if ( v94 )
          {
            if ( i < v94 )
            {
              while ( v11 )
              {
                --v11;
                v14 += *v13++ << i;
                i += 8;
                if ( i >= v94 )
                  goto LABEL_282;
              }
              goto LABEL_177;
            }
LABEL_282:
            i -= v94;
            v95 = v14 & ((1 << v94) - 1);
            v14 >>= v94;
            *(_DWORD *)(v4 + 80) += v95;
            *(_DWORD *)(v4 + 7140) += v94;
          }
          *(_DWORD *)(v4 + 7144) = *(_DWORD *)(v4 + 80);
          *(_DWORD *)(v4 + 8) = 16202;
LABEL_284:
          v96 = *(_DWORD *)(v4 + 116);
          v97 = *(_QWORD *)(v4 + 104);
          v98 = *(_DWORD *)(v97 + 4LL * (v14 & ((1 << v96) - 1)));
          if ( BYTE1(v98) > i )
          {
            while ( v11 )
            {
              --v11;
              v14 += *v13++ << i;
              i += 8;
              v98 = *(_DWORD *)(v97 + 4LL * (v14 & ((1 << v96) - 1)));
              if ( BYTE1(v98) <= i )
                goto LABEL_287;
            }
            goto LABEL_177;
          }
LABEL_287:
          if ( (v98 & 0xF0) == 0 )
          {
            v127 = HIWORD(v98);
            v99 = BYTE1(v98);
            v100 = v98;
            v101 = BYTE1(v98);
            v98 = *(_DWORD *)(v97 + 4LL * (HIWORD(v98) + ((v14 & ((1 << (BYTE1(v98) + v98)) - 1)) >> SBYTE1(v98))));
            if ( v101 + (unsigned int)BYTE1(v98) > i )
            {
              while ( v11 )
              {
                v14 += *v13 << i;
                --v11;
                ++v13;
                i += 8;
                v98 = *(_DWORD *)(v97 + 4LL * (v127 + ((v14 & ((1 << (v99 + v100)) - 1)) >> v99)));
                if ( v99 + (unsigned int)BYTE1(v98) <= i )
                  goto LABEL_291;
              }
              goto LABEL_177;
            }
LABEL_291:
            i -= v99;
            v14 >>= v99;
            *(_DWORD *)(v4 + 7140) += v99;
          }
          v9 = v130;
          v8 = v135;
          *(_DWORD *)(v4 + 7140) += BYTE1(v98);
          i -= BYTE1(v98);
          v14 >>= SBYTE1(v98);
          if ( (v98 & 0x40) != 0 )
          {
            *(_QWORD *)(a1 + 32) = "invalid distance code";
            *(_DWORD *)(v4 + 8) = 16209;
            goto LABEL_28;
          }
          *(_DWORD *)(v4 + 8) = 16203;
          *(_DWORD *)(v4 + 84) = HIWORD(v98);
          *(_DWORD *)(v4 + 88) = v98 & 0xF;
LABEL_295:
          v102 = *(_DWORD *)(v4 + 88);
          if ( v102 )
          {
            if ( i < v102 )
            {
              while ( v11 )
              {
                --v11;
                v14 += *v13++ << i;
                i += 8;
                if ( i >= v102 )
                  goto LABEL_299;
              }
              goto LABEL_177;
            }
LABEL_299:
            i -= v102;
            v103 = v14 & ((1 << v102) - 1);
            v14 >>= v102;
            *(_DWORD *)(v4 + 84) += v103;
            *(_DWORD *)(v4 + 7140) += v102;
          }
          LODWORD(v12) = v132;
          *(_DWORD *)(v4 + 8) = 16204;
LABEL_301:
          if ( !v8 )
            goto LABEL_177;
          v104 = *(unsigned int *)(v4 + 84);
          if ( (unsigned int)v104 <= (unsigned int)v12 - v8 )
          {
            v108 = *(_DWORD *)(v4 + 80);
            v109 = &v9[-v104];
            v110 = v108;
          }
          else
          {
            v105 = v104 - (v12 - v8);
            if ( v105 > *(_DWORD *)(v4 + 56) && *(_DWORD *)(v4 + 7136) )
            {
              *(_QWORD *)(a1 + 32) = "invalid distance too far back";
              *(_DWORD *)(v4 + 8) = 16209;
              goto LABEL_28;
            }
            v106 = *(_DWORD *)(v4 + 60);
            if ( v105 <= v106 )
            {
              v107 = v106 - v105;
            }
            else
            {
              v105 -= v106;
              v107 = *(_DWORD *)(v4 + 52) - v105;
            }
            v108 = *(_DWORD *)(v4 + 80);
            v109 = (_BYTE *)(*(_QWORD *)(v4 + 64) + v107);
            v110 = v108;
            if ( v105 <= v108 )
              v110 = v105;
          }
          if ( v110 > v8 )
            v110 = v8;
          v8 -= v110;
          v135 = v8;
          v111 = v109 - v9;
          *(_DWORD *)(v4 + 80) = v108 - v110;
          do
          {
            *v9 = v9[v111];
            ++v9;
            --v110;
          }
          while ( v110 );
          v130 = v9;
          if ( !*(_DWORD *)(v4 + 80) )
            *(_DWORD *)(v4 + 8) = 16200;
        }
        else
        {
          *(_DWORD *)(a1 + 24) = v8;
          *(_QWORD *)a1 = v13;
          *(_DWORD *)(a1 + 8) = v11;
          *v131 = v9;
          *(_DWORD *)(v4 + 72) = v14;
          *(_DWORD *)(v4 + 76) = i;
          sub_1E5DCF4EFD0(a1, v12, v2);
          v9 = (_BYTE *)*v131;
          v8 = *(_DWORD *)(a1 + 24);
          v13 = *(unsigned __int8 **)a1;
          v11 = *(_DWORD *)(a1 + 8);
          v14 = *(_DWORD *)(v4 + 72);
          i = *(_DWORD *)(v4 + 76);
          v130 = (_BYTE *)*v131;
          v135 = v8;
          if ( *(_DWORD *)(v4 + 8) == 16191 )
            *(_DWORD *)(v4 + 7140) = -1;
        }
        goto LABEL_28;
      case 0x11u:
        goto LABEL_210;
      case 0x12u:
        goto LABEL_221;
      case 0x13u:
        goto LABEL_257;
      case 0x14u:
        goto LABEL_258;
      case 0x15u:
        goto LABEL_278;
      case 0x16u:
        goto LABEL_284;
      case 0x17u:
        goto LABEL_295;
      case 0x18u:
        goto LABEL_301;
      case 0x19u:
        if ( !v8 )
          goto LABEL_177;
        *v9++ = *(_BYTE *)(v4 + 80);
        --v8;
        v130 = v9;
        v135 = v8;
        *(_DWORD *)(v4 + 8) = 16200;
        goto LABEL_28;
      case 0x1Au:
        if ( *(_DWORD *)(v4 + 16) )
        {
          if ( i < 0x20 )
          {
            while ( v11 )
            {
              --v11;
              v14 += *v13++ << i;
              i += 8;
              if ( i >= 0x20 )
                goto LABEL_325;
            }
            goto LABEL_177;
          }
LABEL_325:
          v112 = v12 - v8;
          *(_DWORD *)(a1 + 28) += v112;
          *(_DWORD *)(v4 + 36) += v112;
          if ( (*(_BYTE *)(v4 + 16) & 4) != 0 && v112 )
          {
            v113 = *(unsigned int *)(v4 + 32);
            v114 = &v9[-v112];
            if ( *(_DWORD *)(v4 + 24) )
            {
              if ( v114 )
                v115 = sub_1E5DCF4E700(v113);
              else
                v115 = 0;
            }
            else
            {
              v115 = sub_1E5DCF4E310(v113, v114);
            }
            v9 = v130;
            v8 = v135;
            *(_DWORD *)(v4 + 32) = v115;
            *(_DWORD *)(a1 + 76) = v115;
          }
          v50 = v8;
          v132 = v8;
          if ( (*(_BYTE *)(v4 + 16) & 4) != 0 )
          {
            v116 = v14;
            if ( !*(_DWORD *)(v4 + 24) )
              v116 = _byteswap_ulong(v14);
            if ( v116 != *(_DWORD *)(v4 + 32) )
            {
              *(_QWORD *)(a1 + 32) = "incorrect data check";
              *(_DWORD *)(v4 + 8) = 16209;
              goto LABEL_28;
            }
          }
          v14 = 0;
          *(_DWORD *)(v4 + 8) = 16207;
          i = 0;
        }
        else
        {
          v50 = v132;
          *(_DWORD *)(v4 + 8) = 16207;
        }
LABEL_341:
        if ( !*(_DWORD *)(v4 + 16) || !*(_DWORD *)(v4 + 24) )
          goto LABEL_350;
        if ( i >= 0x20 )
        {
LABEL_346:
          if ( v14 == *(_DWORD *)(v4 + 36) )
          {
            v14 = 0;
            i = 0;
LABEL_350:
            *(_DWORD *)(v4 + 8) = 16208;
            v51 = 1;
            goto LABEL_179;
          }
          *(_QWORD *)(a1 + 32) = "incorrect length check";
          *(_DWORD *)(v4 + 8) = 16209;
LABEL_28:
          v10 = *(_DWORD *)(v4 + 8) - 16180;
          if ( v10 > 0x1F )
            return 4294967294LL;
          v12 = v132;
          v2 = a2;
          continue;
        }
        while ( v11 )
        {
          --v11;
          v14 += *v13++ << i;
          i += 8;
          if ( i >= 0x20 )
            goto LABEL_346;
        }
LABEL_178:
        v51 = v134;
LABEL_179:
        v52 = a2;
LABEL_180:
        *(_QWORD *)(a1 + 16) = v130;
        *(_DWORD *)(a1 + 24) = v135;
        *(_QWORD *)a1 = v13;
        *(_DWORD *)(a1 + 8) = v11;
        v53 = *(_DWORD *)(v4 + 52) == 0;
        *(_DWORD *)(v4 + 72) = v14;
        *(_DWORD *)(v4 + 76) = i;
        if ( v53
          && (v50 == *(_DWORD *)(a1 + 24) || (v54 = *(_DWORD *)(v4 + 8), v54 >= 16209) || v54 >= 16206 && v52 == 4)
          || !(unsigned int)sub_1E5DCF49ED0(a1, *(_QWORD *)(a1 + 16), v50 - *(_DWORD *)(a1 + 24)) )
        {
          v117 = v50 - *(_DWORD *)(a1 + 24);
          v118 = v128 - *(_DWORD *)(a1 + 8);
          *(_DWORD *)(a1 + 12) += v118;
          *(_DWORD *)(a1 + 28) += v117;
          *(_DWORD *)(v4 + 36) += v117;
          v129 = v118;
          if ( (*(_BYTE *)(v4 + 16) & 4) != 0 && v117 )
          {
            v119 = *(unsigned int *)(v4 + 32);
            v120 = *(_QWORD *)(a1 + 16) - v117;
            if ( *(_DWORD *)(v4 + 24) )
            {
              if ( v120 )
                v121 = sub_1E5DCF4E700(v119);
              else
                v121 = 0;
            }
            else
            {
              v121 = sub_1E5DCF4E310(v119, v120);
            }
            v118 = v129;
            *(_DWORD *)(v4 + 32) = v121;
            *(_DWORD *)(a1 + 76) = v121;
          }
          v122 = *(_DWORD *)(v4 + 8);
          if ( v122 == 16199 || v122 == 16194 )
            v123 = 256;
          else
            v123 = 0;
          v124 = 0;
          if ( v122 == 16191 )
            v124 = 128;
          *(_DWORD *)(a1 + 72) = v123 + *(_DWORD *)(v4 + 76) + v124 + (*(_DWORD *)(v4 + 12) != 0 ? 0x40 : 0);
          if ( (!v118 && !v117 || a2 == 4) && !v51 )
            return (unsigned int)-5;
          return v51;
        }
        else
        {
          *(_DWORD *)(v4 + 8) = 16210;
          return 4294967292LL;
        }
      case 0x1Bu:
        v50 = v132;
        goto LABEL_341;
      case 0x1Cu:
        v50 = v132;
        v51 = 1;
        goto LABEL_179;
      case 0x1Du:
        v50 = v132;
        v51 = -3;
        goto LABEL_179;
      case 0x1Eu:
        return 4294967292LL;
      default:
        return 4294967294LL;
    }
  }
}

