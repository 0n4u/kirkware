// RVA 0x2137c0  size 3564 B  kind function
// class -
// symbol sub_1E5DCE137C0  category unknown
// body is Hex-Rays output, unmodified: 002137c0.c
// RVA 0x2137C0  EA 0x1E5DCE137C0  size 3564
// name sub_1E5DCE137C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE137C0(__int64 a1, __int64 a2, int a3)
{
  int v3; // r13d
  __int64 v6; // rax
  int v7; // edx
  unsigned __int8 v8; // r9
  int v9; // r14d
  __int64 v10; // r8
  __int128 v11; // xmm1
  int v12; // ecx
  int v13; // edi
  int v14; // ecx
  __int64 v15; // r10
  int v16; // ecx
  int v17; // ecx
  int *v18; // r8
  int v19; // r9d
  int *v20; // r10
  int v21; // edx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int *v26; // r8
  int v27; // r9d
  int *v28; // r10
  int v29; // edx
  int v30; // ecx
  int v31; // ecx
  int v32; // r8d
  int v33; // edx
  int v34; // r9d
  int v35; // edx
  int v36; // ecx
  int v37; // r8d
  int v38; // edx
  int v39; // r9d
  int v40; // edx
  int v41; // r9d
  _DWORD *v42; // r8
  int v43; // r10d
  _DWORD *v44; // rdx
  int v45; // ecx
  int v46; // eax
  _DWORD *v47; // rdi
  int v48; // r11d
  int v49; // ecx
  int *v50; // r14
  int v51; // eax
  int v52; // edx
  int *v53; // r12
  int v54; // r8d
  float v55; // xmm8_4
  int v56; // r15d
  int v57; // r13d
  float v58; // xmm6_4
  int v59; // edx
  int v60; // r8d
  int *v61; // rcx
  int v62; // ebp
  int v63; // r11d
  int v64; // r10d
  float i; // xmm2_4
  int v66; // r10d
  float v67; // xmm0_4
  int v68; // edx
  int v69; // ecx
  int v70; // eax
  int v71; // ecx
  int v72; // eax
  int v73; // ecx
  int v74; // edx
  int v75; // r8d
  int v76; // r15d
  float v77; // xmm8_4
  int v78; // ebp
  float v79; // xmm6_4
  int v80; // r10d
  float v81; // xmm2_4
  int v82; // r10d
  int v83; // r11d
  float v84; // xmm0_4
  int v85; // edx
  int v86; // ecx
  int v87; // eax
  int v88; // ecx
  int v89; // r8d
  __int64 v90; // rcx
  _WORD *v91; // rdx
  int v92; // edi
  int *v93; // r14
  int *v94; // rbp
  int v95; // ecx
  int v96; // edx
  int v97; // edi
  int *v98; // r14
  int *v99; // rbp
  int v100; // ecx
  int v101; // edx
  int v102; // eax
  int v103; // edx
  int v104; // ecx
  int v105; // r8d
  int v106; // r8d
  int v107; // eax
  int v108; // eax
  int v109; // ecx
  int *v110; // r8
  int v111; // r9d
  int *v112; // rdx
  int v113; // r10d
  int *v114; // rdi
  int v115; // r11d
  int v116; // edi
  int j; // edx
  int *v118; // r10
  int v119; // r8d
  int *v120; // rcx
  int v121; // r9d
  int v122; // edx
  int *v123; // rdi
  int v124; // r11d
  int v125; // edx
  int v126; // r8d
  int v127; // esi
  int v129; // [rsp+30h] [rbp-88h]
  _DWORD v130[3]; // [rsp+38h] [rbp-80h] BYREF
  int v131; // [rsp+44h] [rbp-74h]
  int v132; // [rsp+48h] [rbp-70h]
  int v133; // [rsp+4Ch] [rbp-6Ch]
  int v134; // [rsp+D0h] [rbp+18h] BYREF
  int v135; // [rsp+D8h] [rbp+20h]

  v3 = 1;
  v135 = 1;
  while ( 2 )
  {
    if ( a3 <= 6291456 )
    {
      if ( a3 == 6291456 )
      {
        v41 = *(_DWORD *)(a2 + 8);
        v42 = (_DWORD *)(a2 + 8);
        v43 = *(_DWORD *)(a2 + 4);
        v44 = (_DWORD *)(a2 + 4);
        v45 = *(_DWORD *)(a1 + 12);
        if ( v43 != v41 )
        {
          v46 = *(_DWORD *)(a2 + 4);
          v47 = (_DWORD *)(a2 + 8);
          if ( v43 > v45 )
          {
            *v44 = v45;
            v47 = (_DWORD *)(a2 + 8);
            v44 = (_DWORD *)(a2 + 4);
            v46 = v45;
          }
          v48 = v41;
          if ( v41 > v45 )
          {
            *v42 = v45;
            v48 = v45;
          }
          v41 = v48;
          v43 = v46;
          v42 = v47;
          if ( v46 == v48 )
            *(_DWORD *)a2 = v46;
        }
        LODWORD(v6) = *(_DWORD *)a2;
        if ( *(_DWORD *)a2 > v45 )
          LODWORD(v6) = v45;
        if ( v43 == v41 )
        {
          *v42 = v6;
          *v44 = v6;
        }
        else
        {
          LODWORD(v6) = v41;
        }
        if ( (int)v6 > 0 )
        {
          LODWORD(v6) = v6 - 1;
          *v42 = v6;
        }
        *(_DWORD *)a2 = v6;
        *(_BYTE *)(a2 + 22) = 0;
      }
      else
      {
        LOBYTE(v6) = a3;
        if ( (unsigned int)(a3 - 0x200000) > 0xF )
        {
LABEL_305:
          if ( a3 >= 0x200000 )
            a3 = 0;
          if ( a3 > 0 )
          {
            LOWORD(v134) = a3;
            if ( a3 != 10 || !*(_BYTE *)(a2 + 23) )
            {
              if ( *(_BYTE *)(a2 + 12)
                && *(_DWORD *)(a2 + 4) == *(_DWORD *)(a2 + 8)
                && *(_DWORD *)a2 < *(_DWORD *)(a1 + 12) )
              {
                sub_1E5DCE14AF0(a1, a2, *(_DWORD *)a2, 1, 1);
                sub_1E5DCE13130(a1, *(_DWORD *)a2, 1);
                LOBYTE(v6) = sub_1E5DCE13200(a1, *(_DWORD *)a2, (char *)&v134, 1);
                if ( (_BYTE)v6 )
                {
                  ++*(_DWORD *)a2;
                  *(_BYTE *)(a2 + 22) = 0;
                }
              }
              else
              {
                sub_1E5DCE13730(a1, a2);
                LOBYTE(v6) = sub_1E5DCE13200(a1, *(_DWORD *)a2, (char *)&v134, 1);
                if ( (_BYTE)v6 )
                {
                  v127 = *(_DWORD *)a2;
                  v6 = sub_1E5DCE14660(a2 + 32, 0);
                  if ( v6 )
                  {
                    *(_DWORD *)v6 = v127;
                    *(_DWORD *)(v6 + 4) = 0;
                    *(_DWORD *)(v6 + 8) = 1;
                    *(_DWORD *)(v6 + 12) = -1;
                  }
                  ++*(_DWORD *)a2;
                  *(_BYTE *)(a2 + 22) = 0;
                }
              }
            }
          }
        }
        else
        {
          LOBYTE(v6) = a3;
          switch ( a3 )
          {
            case 2097152:
              v16 = *(_DWORD *)(a2 + 8);
              LODWORD(v6) = *(_DWORD *)(a2 + 4);
              if ( (_DWORD)v6 == v16 )
              {
                LODWORD(v6) = *(_DWORD *)a2;
                if ( *(int *)a2 <= 0 )
                  goto LABEL_259;
                LODWORD(v6) = v6 - 1;
                *(_BYTE *)(a2 + 22) = 0;
                *(_DWORD *)a2 = v6;
              }
              else
              {
                if ( (int)v6 > v16 )
                {
                  *(_DWORD *)(a2 + 4) = v16;
                  LODWORD(v6) = v16;
                }
                *(_DWORD *)a2 = v6;
                *(_DWORD *)(a2 + 8) = v6;
                *(_BYTE *)(a2 + 22) = 0;
              }
              return v6;
            case 2097153:
              v17 = *(_DWORD *)(a2 + 8);
              v18 = (int *)(a2 + 8);
              v19 = *(_DWORD *)(a2 + 4);
              if ( v19 == v17 )
              {
                LODWORD(v6) = ++*(_DWORD *)a2;
              }
              else
              {
                if ( v19 <= v17 )
                {
                  LODWORD(v6) = *(_DWORD *)(a2 + 8);
                  v20 = (int *)(a2 + 8);
                  v17 = *(_DWORD *)(a2 + 4);
                }
                else
                {
                  *v18 = v19;
                  v20 = (int *)(a2 + 8);
                  *(_DWORD *)(a2 + 4) = v17;
                  LODWORD(v6) = v19;
                }
                v21 = *(_DWORD *)(a1 + 12);
                if ( v17 > v21 )
                {
                  v17 = *(_DWORD *)(a1 + 12);
                  v18 = v20;
                }
                if ( (int)v6 > v21 )
                {
                  *v18 = v21;
                  LODWORD(v6) = v21;
                }
                if ( v17 == (_DWORD)v6 )
                  *(_DWORD *)a2 = v17;
                *(_DWORD *)a2 = v6;
                *(_DWORD *)(a2 + 4) = v6;
                *(_BYTE *)(a2 + 22) = 0;
              }
              v22 = *(_DWORD *)(a1 + 12);
              if ( (int)v6 <= v22 )
                goto LABEL_259;
              *(_DWORD *)a2 = v22;
              *(_BYTE *)(a2 + 22) = 0;
              return v6;
            case 2097154:
            case 2097166:
              goto LABEL_10;
            case 2097155:
            case 2097167:
              goto LABEL_7;
            case 2097156:
              v31 = *(_DWORD *)(a2 + 8);
              v32 = *(_DWORD *)(a2 + 4);
              LODWORD(v6) = *(_DWORD *)(a1 + 12);
              if ( v32 != v31 )
              {
                v33 = *(_DWORD *)(a2 + 4);
                if ( v32 > (int)v6 )
                {
                  *(_DWORD *)(a2 + 4) = v6;
                  v33 = v6;
                }
                v34 = v31;
                if ( v31 > (int)v6 )
                {
                  *(_DWORD *)(a2 + 8) = v6;
                  v34 = v6;
                }
                v31 = v34;
                v32 = v33;
                if ( v33 == v34 )
                  *(_DWORD *)a2 = v33;
              }
              v35 = *(_DWORD *)a2;
              if ( *(_DWORD *)a2 > (int)v6 )
              {
                *(_DWORD *)a2 = v6;
                v35 = v6;
              }
              if ( v32 != v31 )
              {
                v35 = v32;
                if ( v32 > v31 )
                {
                  *(_DWORD *)(a2 + 4) = v31;
                  v35 = v31;
                }
                *(_DWORD *)a2 = v35;
                *(_DWORD *)(a2 + 8) = v35;
                *(_BYTE *)(a2 + 22) = 0;
              }
              if ( *(_BYTE *)(a2 + 23) )
              {
                *(_DWORD *)a2 = 0;
                *(_BYTE *)(a2 + 22) = 0;
                return v6;
              }
              if ( v35 <= 0 )
                goto LABEL_259;
              while ( 1 )
              {
                v6 = *(_QWORD *)(a1 + 32);
                if ( *(_WORD *)(v6 + 2LL * (unsigned int)v35 - 2) == 10 )
                  break;
                *(_DWORD *)a2 = --v35;
                if ( v35 <= 0 )
                {
                  *(_BYTE *)(a2 + 22) = 0;
                  return v6;
                }
              }
              goto LABEL_259;
            case 2097157:
              LODWORD(v6) = *(_DWORD *)(a2 + 8);
              v36 = *(_DWORD *)(a2 + 4);
              v37 = *(_DWORD *)(a1 + 12);
              if ( v36 != (_DWORD)v6 )
              {
                v38 = *(_DWORD *)(a2 + 4);
                if ( v36 > v37 )
                {
                  *(_DWORD *)(a2 + 4) = v37;
                  v38 = v37;
                }
                v39 = v6;
                if ( (int)v6 > v37 )
                {
                  *(_DWORD *)(a2 + 8) = v37;
                  v39 = v37;
                }
                LODWORD(v6) = v39;
                v36 = v38;
                if ( v38 == v39 )
                  *(_DWORD *)a2 = v38;
              }
              v40 = *(_DWORD *)a2;
              if ( *(_DWORD *)a2 > v37 )
              {
                *(_DWORD *)a2 = v37;
                v40 = v37;
              }
              if ( v36 != (_DWORD)v6 )
              {
                v40 = v36;
                if ( v36 > (int)v6 )
                {
                  *(_DWORD *)(a2 + 4) = v6;
                  v40 = v6;
                }
                *(_DWORD *)a2 = v40;
                *(_DWORD *)(a2 + 8) = v40;
                *(_BYTE *)(a2 + 22) = 0;
              }
              if ( *(_BYTE *)(a2 + 23) )
              {
                *(_DWORD *)a2 = v37;
                *(_BYTE *)(a2 + 22) = 0;
                return v6;
              }
              if ( v40 >= v37 )
                goto LABEL_259;
              break;
            case 2097158:
              *(_QWORD *)(a2 + 4) = 0;
              *(_DWORD *)a2 = 0;
              *(_BYTE *)(a2 + 22) = 0;
              return v6;
            case 2097159:
              LODWORD(v6) = *(_DWORD *)(a1 + 12);
              *(_QWORD *)(a2 + 4) = 0;
              *(_BYTE *)(a2 + 22) = 0;
              *(_DWORD *)a2 = v6;
              return v6;
            case 2097160:
              goto LABEL_250;
            case 2097161:
              goto LABEL_253;
            case 2097162:
              LOBYTE(v6) = sub_1E5DCE14830(a1, a2);
              *(_BYTE *)(a2 + 22) = 0;
              return v6;
            case 2097163:
              v6 = *(__int16 *)(a2 + 3616);
              if ( (_DWORD)v6 == 99 )
                goto LABEL_259;
              v10 = 2LL * *(__int16 *)(a2 + 3614);
              v11 = *(_OWORD *)(a2 + 16 * v6 + 32);
              *(_DWORD *)(a2 + 8 * v10 + 44) = -1;
              *(_DWORD *)(a2 + 8 * v10 + 40) = DWORD1(v11);
              *(_DWORD *)(a2 + 8 * v10 + 36) = DWORD2(v11);
              *(_DWORD *)(a2 + 8 * v10 + 32) = v11;
              if ( DWORD2(v11) )
              {
                v12 = *(_DWORD *)(a2 + 3620);
                v13 = 0;
                if ( v12 + DWORD2(v11) <= *(_DWORD *)(a2 + 3624) )
                {
                  *(_DWORD *)(a2 + 8 * v10 + 44) = v12;
                  *(_DWORD *)(a2 + 3620) += DWORD2(v11);
                  if ( *(int *)(a2 + 8 * v10 + 36) > 0 )
                  {
                    do
                    {
                      v14 = v13 + *(_DWORD *)(a2 + 8 * v10 + 44);
                      v15 = v13 + *(_DWORD *)(a2 + 8 * v10 + 32);
                      ++v13;
                      *(_WORD *)(a2 + 2LL * v14 + 1616) = *(_WORD *)(*(_QWORD *)(a1 + 32) + 2 * v15);
                    }
                    while ( v13 < *(_DWORD *)(a2 + 8 * v10 + 36) );
                  }
                }
                else
                {
                  *(_QWORD *)(a2 + 8 * v10 + 36) = 0;
                }
                sub_1E5DCE13130(a1, v11, SDWORD2(v11));
              }
              if ( DWORD1(v11) )
              {
                sub_1E5DCE13200(a1, v11, (char *)(a2 + 2 * (SHIDWORD(v11) + 808LL)), SDWORD1(v11));
                *(_DWORD *)(a2 + 3624) += DWORD1(v11);
              }
              *(_DWORD *)a2 = DWORD1(v11) + v11;
              ++*(_WORD *)(a2 + 3614);
              ++*(_WORD *)(a2 + 3616);
              *(_BYTE *)(a2 + 22) = 0;
              LOBYTE(v6) = BYTE4(v11) + v11;
              return v6;
            case 2097164:
              v23 = *(_DWORD *)(a2 + 8);
              LODWORD(v6) = *(_DWORD *)(a2 + 4);
              if ( (_DWORD)v6 == v23 )
              {
                LODWORD(v6) = sub_1E5DCE12E50(a1, *(_DWORD *)a2);
                *(_DWORD *)a2 = v6;
                v24 = *(_DWORD *)(a1 + 12);
                if ( (int)v6 > v24 )
                  *(_DWORD *)a2 = v24;
              }
              else
              {
                if ( (int)v6 > v23 )
                {
                  *(_DWORD *)(a2 + 4) = v23;
                  LODWORD(v6) = v23;
                }
                *(_DWORD *)a2 = v6;
                *(_DWORD *)(a2 + 8) = v6;
                *(_BYTE *)(a2 + 22) = 0;
              }
              return v6;
            case 2097165:
              v25 = *(_DWORD *)(a2 + 8);
              v26 = (int *)(a2 + 8);
              v27 = *(_DWORD *)(a2 + 4);
              if ( v27 == v25 )
              {
                LODWORD(v6) = sub_1E5DCE130D0((_DWORD *)a1, *(_DWORD *)a2);
                *(_DWORD *)a2 = v6;
                v30 = *(_DWORD *)(a1 + 12);
                if ( (int)v6 > v30 )
                  *(_DWORD *)a2 = v30;
              }
              else
              {
                if ( v27 <= v25 )
                {
                  LODWORD(v6) = *(_DWORD *)(a2 + 8);
                  v28 = (int *)(a2 + 8);
                  v25 = *(_DWORD *)(a2 + 4);
                }
                else
                {
                  *v26 = v27;
                  v28 = (int *)(a2 + 8);
                  *(_DWORD *)(a2 + 4) = v25;
                  LODWORD(v6) = v27;
                }
                v29 = *(_DWORD *)(a1 + 12);
                if ( v25 > v29 )
                {
                  v25 = *(_DWORD *)(a1 + 12);
                  v26 = v28;
                }
                if ( (int)v6 > v29 )
                {
                  *v26 = v29;
                  LODWORD(v6) = v29;
                }
                if ( v25 == (_DWORD)v6 )
                  *(_DWORD *)a2 = v25;
                *(_DWORD *)a2 = v6;
                *(_DWORD *)(a2 + 4) = v6;
                *(_BYTE *)(a2 + 22) = 0;
              }
              return v6;
          }
          while ( 1 )
          {
            v6 = *(_QWORD *)(a1 + 32);
            if ( *(_WORD *)(v6 + 2LL * v40) == 10 )
              break;
            *(_DWORD *)a2 = ++v40;
            if ( v40 >= v37 )
            {
              *(_BYTE *)(a2 + 22) = 0;
              return v6;
            }
          }
LABEL_259:
          *(_BYTE *)(a2 + 22) = 0;
        }
      }
      return v6;
    }
    switch ( a3 )
    {
      case 6291457:
        v102 = *(_DWORD *)(a2 + 8);
        v103 = *(_DWORD *)(a2 + 4);
        if ( v103 == v102 )
        {
          v102 = *(_DWORD *)a2;
          v103 = *(_DWORD *)a2;
          *(_DWORD *)(a2 + 4) = *(_DWORD *)a2;
        }
        else
        {
          *(_DWORD *)a2 = v102;
        }
        LODWORD(v6) = v102 + 1;
        *(_DWORD *)(a2 + 8) = v6;
        v104 = *(_DWORD *)(a1 + 12);
        if ( v103 != (_DWORD)v6 )
        {
          if ( v103 > v104 )
          {
            *(_DWORD *)(a2 + 4) = v104;
            v103 = v104;
          }
          v105 = v6;
          if ( (int)v6 > v104 )
          {
            *(_DWORD *)(a2 + 8) = v104;
            v105 = v104;
          }
          LODWORD(v6) = v105;
          if ( v103 == v105 )
            LODWORD(v6) = v105;
        }
        *(_DWORD *)a2 = v6;
        *(_BYTE *)(a2 + 22) = 0;
        return v6;
      case 6291458:
      case 6291470:
LABEL_10:
        v8 = *(_BYTE *)(a2 + 23);
        v9 = a3 & 0x400000;
        if ( (a3 & 0xFFBFFFFF) == 0x20000E )
        {
          v3 = *(_DWORD *)(a2 + 16);
LABEL_168:
          v72 = *(_DWORD *)(a2 + 8);
          v73 = *(_DWORD *)(a2 + 4);
          if ( v9 )
          {
            if ( v73 == v72 )
            {
              v72 = *(_DWORD *)a2;
              v73 = v72;
              *(_DWORD *)(a2 + 8) = *(_DWORD *)a2;
              *(_DWORD *)(a2 + 4) = v72;
            }
            else
            {
              *(_DWORD *)a2 = v72;
            }
          }
          else if ( v73 != v72 )
          {
            if ( v73 > v72 )
            {
              *(_DWORD *)(a2 + 4) = v72;
              v73 = v72;
            }
            *(_DWORD *)a2 = v73;
            *(_DWORD *)(a2 + 8) = v73;
            *(_BYTE *)(a2 + 22) = 0;
            v74 = *(_DWORD *)(a1 + 12);
            goto LABEL_178;
          }
          v74 = *(_DWORD *)(a1 + 12);
          if ( v73 != v72 )
          {
            if ( v73 > v74 )
            {
              *(_DWORD *)(a2 + 4) = v74;
              v73 = v74;
            }
            if ( v72 > v74 )
            {
              *(_DWORD *)(a2 + 8) = v74;
              v72 = v74;
            }
            if ( v73 == v72 )
              *(_DWORD *)a2 = v73;
          }
LABEL_178:
          v75 = *(_DWORD *)a2;
          if ( *(_DWORD *)a2 > v74 )
          {
            *(_DWORD *)a2 = v74;
            v75 = v74;
          }
          LOBYTE(v6) = sub_1E5DCE13510((__int64)v130, a1, v75, v8);
          v76 = 0;
          if ( v3 > 0 )
          {
            v77 = *(float *)v130;
            v78 = v133;
            LODWORD(v6) = v131;
            do
            {
              if ( *(_BYTE *)(a2 + 22) )
                v79 = *(float *)(a2 + 28);
              else
                v79 = v77;
              if ( v78 == (_DWORD)v6 )
                break;
              *(_DWORD *)a2 = v78;
              sub_1E5DCE12C70((__int64)v130, a1, v78);
              v80 = 0;
              v81 = *(float *)v130;
              if ( v133 > 0 )
              {
                do
                {
                  v84 = sub_1E5DCE12C00((_QWORD *)a1, v78, v80);
                  if ( v84 == -1.0 )
                    break;
                  v81 = v81 + v84;
                  if ( v81 > v79 )
                    break;
                  ++*(_DWORD *)a2;
                  v80 = v82 + 1;
                }
                while ( v80 < v83 );
              }
              v85 = *(_DWORD *)(a2 + 8);
              v86 = *(_DWORD *)(a2 + 4);
              v87 = *(_DWORD *)(a1 + 12);
              if ( v86 != v85 )
              {
                if ( v86 > v87 )
                {
                  *(_DWORD *)(a2 + 4) = v87;
                  v86 = v87;
                }
                if ( v85 > v87 )
                {
                  *(_DWORD *)(a2 + 8) = v87;
                  v85 = v87;
                }
                if ( v86 == v85 )
                  *(_DWORD *)a2 = v86;
              }
              v88 = *(_DWORD *)a2;
              if ( *(_DWORD *)a2 > v87 )
              {
                *(_DWORD *)a2 = v87;
                v88 = v87;
              }
              *(float *)(a2 + 28) = v79;
              *(_BYTE *)(a2 + 22) = 1;
              if ( v9 )
                *(_DWORD *)(a2 + 8) = v88;
              if ( v78 <= 0 )
              {
                v89 = 0;
              }
              else
              {
                v89 = v78 - 1;
                if ( v78 - 1 > 0 )
                {
                  v90 = v89;
                  v91 = (_WORD *)(*(_QWORD *)(a1 + 32) - 2LL + 2LL * v89);
                  do
                  {
                    if ( *v91 == 10 )
                      break;
                    --v89;
                    --v90;
                    --v91;
                  }
                  while ( v90 > 0 );
                }
              }
              ++v76;
              LODWORD(v6) = v78;
              v78 = v89;
            }
            while ( v76 < v3 );
          }
          return v6;
        }
        if ( !v8 )
          goto LABEL_168;
        a3 = v9 | 0x200000;
        continue;
      case 6291459:
      case 6291471:
LABEL_7:
        v7 = a3 & 0x400000;
        v129 = a3 & 0x400000;
        if ( (a3 & 0xFFBFFFFF) != 0x20000F )
        {
          if ( !*(_BYTE *)(a2 + 23) )
            goto LABEL_119;
          a3 = v7 | 0x200001;
          continue;
        }
        v3 = *(_DWORD *)(a2 + 16);
        v135 = v3;
LABEL_119:
        v49 = *(_DWORD *)(a2 + 4);
        v50 = (int *)(a2 + 4);
        v51 = *(_DWORD *)(a2 + 8);
        if ( v7 )
        {
          if ( v49 == v51 )
          {
            v51 = *(_DWORD *)a2;
            v49 = v51;
            *(_DWORD *)(a2 + 8) = *(_DWORD *)a2;
            *v50 = v51;
          }
          else
          {
            *(_DWORD *)a2 = v51;
          }
          goto LABEL_122;
        }
        if ( v49 == v51 )
        {
LABEL_122:
          v52 = *(_DWORD *)(a1 + 12);
          v53 = (int *)(a1 + 12);
          if ( v49 != v51 )
          {
            if ( v49 > v52 )
            {
              *v50 = v52;
              v53 = (int *)(a1 + 12);
              v50 = (int *)(a2 + 4);
              v49 = v52;
            }
            if ( v51 > v52 )
            {
              *(_DWORD *)(a2 + 8) = v52;
              v51 = v52;
            }
            if ( v49 == v51 )
              *(_DWORD *)a2 = v49;
          }
        }
        else
        {
          if ( v49 <= v51 )
          {
            v59 = *(_DWORD *)(a2 + 8);
            v51 = *(_DWORD *)(a2 + 4);
          }
          else
          {
            *v50 = v51;
            v59 = v49;
            v50 = (int *)(a2 + 4);
            *(_DWORD *)(a2 + 8) = v49;
          }
          v60 = *(_DWORD *)(a1 + 12);
          v61 = v50;
          if ( v51 > v60 )
          {
            *v50 = v60;
            v61 = (int *)(a2 + 4);
            v51 = v60;
          }
          if ( v59 > v60 )
          {
            *(_DWORD *)(a2 + 8) = v60;
            v59 = v60;
            v50 = v61;
          }
          if ( v51 == v59 )
            *(_DWORD *)a2 = v51;
          v53 = (int *)(a1 + 12);
          *(_DWORD *)a2 = v59;
          *v50 = v59;
          *(_BYTE *)(a2 + 22) = 0;
          v52 = *(_DWORD *)(a1 + 12);
        }
        v54 = *(_DWORD *)a2;
        if ( *(_DWORD *)a2 > v52 )
        {
          *(_DWORD *)a2 = v52;
          v54 = v52;
        }
        LOBYTE(v6) = sub_1E5DCE13510((__int64)v130, a1, v54, *(unsigned __int8 *)(a2 + 23));
        v134 = 0;
        if ( v3 > 0 )
        {
          v55 = *(float *)v130;
          v56 = v132;
          v57 = v131;
          do
          {
            if ( *(_BYTE *)(a2 + 22) )
              v58 = *(float *)(a2 + 28);
            else
              v58 = v55;
            v62 = v56 + v57;
            if ( !v56 )
              break;
            v6 = *(_QWORD *)(a1 + 32);
            if ( *(_WORD *)(v6 + 2LL * v62 - 2) != 10 )
              break;
            *(_DWORD *)a2 = v62;
            sub_1E5DCE12C70((__int64)v130, a1, v62);
            v63 = v133;
            v64 = 0;
            for ( i = *(float *)v130; v64 < v63; v64 = v66 + 1 )
            {
              v67 = sub_1E5DCE12C00((_QWORD *)a1, v62, v64);
              if ( v67 == -1.0 )
                break;
              i = i + v67;
              if ( i > v58 )
                break;
              ++*(_DWORD *)a2;
            }
            v68 = *(_DWORD *)(a2 + 8);
            v69 = *v50;
            v70 = *v53;
            if ( *v50 != v68 )
            {
              if ( v69 > v70 )
              {
                *v50 = v70;
                v69 = v70;
              }
              if ( v68 > v70 )
              {
                *(_DWORD *)(a2 + 8) = v70;
                v68 = v70;
              }
              if ( v69 == v68 )
                *(_DWORD *)a2 = v69;
            }
            v71 = *(_DWORD *)a2;
            if ( *(_DWORD *)a2 > v70 )
            {
              *(_DWORD *)a2 = v70;
              v71 = v70;
            }
            *(float *)(a2 + 28) = v58;
            *(_BYTE *)(a2 + 22) = 1;
            if ( v129 )
              *(_DWORD *)(a2 + 8) = v71;
            v57 += v56;
            LODWORD(v6) = v134 + 1;
            v56 = v63;
            v134 = v6;
          }
          while ( (int)v6 < v135 );
        }
        return v6;
      case 6291460:
        v109 = *(_DWORD *)(a2 + 8);
        v110 = (int *)(a2 + 8);
        v111 = *(_DWORD *)(a2 + 4);
        v112 = (int *)(a2 + 4);
        LODWORD(v6) = *(_DWORD *)(a1 + 12);
        if ( v111 != v109 )
        {
          v113 = *(_DWORD *)(a2 + 4);
          v114 = (int *)(a2 + 8);
          if ( v111 > (int)v6 )
          {
            *v112 = v6;
            v114 = (int *)(a2 + 8);
            v112 = (int *)(a2 + 4);
            v113 = v6;
          }
          v115 = v109;
          if ( v109 > (int)v6 )
          {
            *v110 = v6;
            v115 = v6;
          }
          v109 = v115;
          v111 = v113;
          v110 = v114;
          if ( v113 == v115 )
            *(_DWORD *)a2 = v113;
        }
        v116 = *(_DWORD *)a2;
        if ( *(_DWORD *)a2 > (int)v6 )
        {
          *(_DWORD *)a2 = v6;
          v116 = v6;
        }
        if ( v111 == v109 )
        {
          *v110 = v116;
          *v112 = v116;
        }
        else
        {
          *(_DWORD *)a2 = v109;
          v116 = v109;
        }
        if ( *(_BYTE *)(a2 + 23) )
        {
          *(_DWORD *)a2 = 0;
          *(_DWORD *)(a2 + 8) = 0;
          *(_BYTE *)(a2 + 22) = 0;
        }
        else
        {
          if ( v116 > 0 )
          {
            for ( j = v116; j > 0; v116 = j )
            {
              v6 = *(_QWORD *)(a1 + 32);
              v116 = j;
              if ( *(_WORD *)(v6 + 2LL * (unsigned int)j - 2) == 10 )
                break;
              *(_DWORD *)a2 = --j;
            }
          }
          *(_DWORD *)(a2 + 8) = v116;
          *(_BYTE *)(a2 + 22) = 0;
        }
        return v6;
      case 6291461:
        LODWORD(v6) = *(_DWORD *)(a2 + 8);
        v118 = (int *)(a2 + 8);
        v119 = *(_DWORD *)(a2 + 4);
        v120 = (int *)(a2 + 4);
        v121 = *(_DWORD *)(a1 + 12);
        if ( v119 != (_DWORD)v6 )
        {
          v122 = *(_DWORD *)(a2 + 4);
          v123 = (int *)(a2 + 8);
          if ( v119 > v121 )
          {
            *v120 = v121;
            v123 = (int *)(a2 + 8);
            v120 = (int *)(a2 + 4);
            v122 = v121;
          }
          v124 = v6;
          if ( (int)v6 > v121 )
          {
            *v118 = v121;
            v124 = v121;
          }
          LODWORD(v6) = v124;
          v119 = v122;
          v118 = v123;
          if ( v122 == v124 )
            *(_DWORD *)a2 = v122;
        }
        v125 = *(_DWORD *)a2;
        if ( *(_DWORD *)a2 > v121 )
        {
          *(_DWORD *)a2 = v121;
          v125 = v121;
        }
        if ( v119 == (_DWORD)v6 )
        {
          *v118 = v125;
          *v120 = v125;
        }
        else
        {
          *(_DWORD *)a2 = v6;
          v125 = v6;
        }
        if ( *(_BYTE *)(a2 + 23) )
        {
          *(_DWORD *)a2 = v121;
          *(_DWORD *)(a2 + 8) = v121;
          *(_BYTE *)(a2 + 22) = 0;
        }
        else
        {
          if ( v125 < v121 )
          {
            v126 = v125;
            do
            {
              v6 = *(_QWORD *)(a1 + 32);
              v125 = v126;
              if ( *(_WORD *)(v6 + 2LL * v126) == 10 )
                break;
              *(_DWORD *)a2 = ++v126;
              v125 = v126;
            }
            while ( v126 < v121 );
          }
          *(_DWORD *)(a2 + 8) = v125;
          *(_BYTE *)(a2 + 22) = 0;
        }
        return v6;
      case 6291462:
        LODWORD(v6) = *(_DWORD *)(a2 + 8);
        if ( *(_DWORD *)(a2 + 4) == (_DWORD)v6 )
        {
          LODWORD(v6) = *(_DWORD *)a2;
          *(_DWORD *)(a2 + 4) = *(_DWORD *)a2;
        }
        *(_DWORD *)(a2 + 8) = 0;
        *(_DWORD *)a2 = 0;
        *(_BYTE *)(a2 + 22) = 0;
        return v6;
      case 6291463:
        v107 = *(_DWORD *)(a2 + 8);
        if ( *(_DWORD *)(a2 + 4) == v107 )
        {
          v108 = *(_DWORD *)a2;
          *(_DWORD *)(a2 + 8) = *(_DWORD *)a2;
          *(_DWORD *)(a2 + 4) = v108;
        }
        else
        {
          *(_DWORD *)a2 = v107;
        }
        LODWORD(v6) = *(_DWORD *)(a1 + 12);
        *(_DWORD *)(a2 + 8) = v6;
        *(_DWORD *)a2 = v6;
        *(_BYTE *)(a2 + 22) = 0;
        return v6;
      case 6291464:
LABEL_250:
        LODWORD(v6) = *(_DWORD *)(a2 + 8);
        if ( *(_DWORD *)(a2 + 4) != (_DWORD)v6 )
          goto LABEL_254;
        if ( *(_DWORD *)a2 >= *(_DWORD *)(a1 + 12) )
          goto LABEL_259;
        LOBYTE(v6) = sub_1E5DCE136A0(a1, a2, *(_DWORD *)a2, 1u);
        *(_BYTE *)(a2 + 22) = 0;
        return v6;
      case 6291465:
LABEL_253:
        if ( *(_DWORD *)(a2 + 4) != *(_DWORD *)(a2 + 8) )
        {
LABEL_254:
          LOBYTE(v6) = sub_1E5DCE13730(a1, a2);
          *(_BYTE *)(a2 + 22) = 0;
          return v6;
        }
        LODWORD(v6) = *(_DWORD *)(a1 + 12);
        v106 = *(_DWORD *)a2;
        if ( *(_DWORD *)a2 > (int)v6 )
        {
          *(_DWORD *)a2 = v6;
          v106 = v6;
        }
        if ( v106 > 0 )
        {
          LOBYTE(v6) = sub_1E5DCE136A0(a1, a2, v106 - 1, 1u);
          --*(_DWORD *)a2;
        }
        goto LABEL_259;
      case 6291468:
        v92 = *(_DWORD *)(a2 + 4);
        v93 = (int *)(a2 + 8);
        if ( v92 == *(_DWORD *)(a2 + 8) )
        {
          v92 = *(_DWORD *)a2;
          v94 = (int *)(a2 + 8);
          *v93 = *(_DWORD *)a2;
          *(_DWORD *)(a2 + 4) = v92;
        }
        else
        {
          v94 = (int *)(a2 + 8);
        }
        LODWORD(v6) = sub_1E5DCE12E50(a1, *(_DWORD *)a2);
        *(_DWORD *)a2 = v6;
        *v93 = v6;
        v95 = *(_DWORD *)(a1 + 12);
        if ( v92 != (_DWORD)v6 )
        {
          if ( v92 > v95 )
          {
            *(_DWORD *)(a2 + 4) = v95;
            v92 = v95;
            v93 = v94;
          }
          v96 = v6;
          if ( (int)v6 > v95 )
          {
            *v93 = v95;
            v96 = v95;
          }
          if ( v92 == v96 )
          {
            *(_DWORD *)a2 = v92;
            LODWORD(v6) = v92;
          }
        }
        if ( (int)v6 > v95 )
          *(_DWORD *)a2 = v95;
        return v6;
      case 6291469:
        v97 = *(_DWORD *)(a2 + 4);
        v98 = (int *)(a2 + 8);
        if ( v97 == *(_DWORD *)(a2 + 8) )
        {
          v97 = *(_DWORD *)a2;
          v99 = (int *)(a2 + 8);
          *v98 = *(_DWORD *)a2;
          *(_DWORD *)(a2 + 4) = v97;
        }
        else
        {
          v99 = (int *)(a2 + 8);
        }
        LODWORD(v6) = sub_1E5DCE130D0((_DWORD *)a1, *(_DWORD *)a2);
        *(_DWORD *)a2 = v6;
        *v98 = v6;
        v100 = *(_DWORD *)(a1 + 12);
        if ( v97 != (_DWORD)v6 )
        {
          if ( v97 > v100 )
          {
            *(_DWORD *)(a2 + 4) = v100;
            v97 = v100;
            v98 = v99;
          }
          v101 = v6;
          if ( (int)v6 > v100 )
          {
            *v98 = v100;
            v101 = v100;
          }
          if ( v97 == v101 )
          {
            *(_DWORD *)a2 = v97;
            LODWORD(v6) = v97;
          }
        }
        if ( (int)v6 > v100 )
          *(_DWORD *)a2 = v100;
        return v6;
      default:
        LOBYTE(v6) = a3 - 1;
        goto LABEL_305;
    }
  }
}

