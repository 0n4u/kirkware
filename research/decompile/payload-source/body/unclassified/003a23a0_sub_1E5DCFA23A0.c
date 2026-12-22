// RVA 0x3a23a0  size 2830 B  kind function
// class -
// symbol sub_1E5DCFA23A0  category unclassified
// body is Hex-Rays output, unmodified: 003a23a0.c
// RVA 0x3A23A0  EA 0x1E5DCFA23A0  size 2830
// name sub_1E5DCFA23A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA23A0(__int64 a1, __int64 *a2, unsigned int a3, signed __int32 a4)
{
  __int64 v4; // r14
  int v5; // r12d
  unsigned int v6; // ebx
  unsigned int v7; // r15d
  __int64 v10; // rdi
  __int64 v11; // rcx
  unsigned int v12; // eax
  __int64 result; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  int v16; // r8d
  int v17; // r9d
  int v18; // ecx
  int v19; // edx
  __int64 v20; // rdx
  int v21; // eax
  int v22; // ecx
  __int64 v23; // rax
  int v24; // ebx
  int v25; // edi
  __int64 v26; // r13
  __int64 v27; // rdx
  int v28; // ecx
  int v29; // eax
  int v30; // eax
  int v31; // ecx
  unsigned int v32; // ebx
  unsigned __int8 *v33; // rcx
  unsigned __int8 v34; // r11
  char v35; // al
  unsigned __int8 *v36; // rdx
  unsigned __int8 *v37; // r10
  unsigned int v38; // r8d
  unsigned __int8 v39; // r9
  unsigned int v40; // ecx
  int v41; // r9d
  unsigned __int8 v42; // cl
  __int64 v43; // rbx
  __int64 v44; // rax
  int v45; // ecx
  __int64 v46; // rbx
  int v47; // eax
  int v48; // r8d
  int v49; // edx
  int v50; // ecx
  int v51; // ecx
  void (__fastcall **v52)(_BYTE *, __int64, __int64 *, __int64, int, int, __int64 (__fastcall *)(__int64, __int64, _QWORD *, _DWORD *), __int64 (__fastcall *)(__int64, __int64 *, int)); // r10
  char v53; // al
  unsigned __int32 v54; // edx
  void (__fastcall *v55)(_BYTE *, __int64, __int64 *, __int64, int, int, __int64 (__fastcall *)(__int64, __int64, _QWORD *, _DWORD *), __int64 (__fastcall *)(__int64, __int64 *, int)); // r10
  char v56; // al
  __int64 v57; // rcx
  unsigned int v58; // eax
  unsigned int v59; // ecx
  __int64 v60; // rax
  __int64 v61; // r8
  __int64 v62; // rdx
  __int64 (__fastcall *v63)(_BYTE *, __int64, __int64); // rax
  _QWORD *v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rcx
  unsigned int v67; // eax
  _QWORD *v68; // rcx
  __int64 (__fastcall *v69)(_QWORD, _QWORD, _QWORD, __int64 *); // r10
  unsigned int v70; // eax
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int128 v73; // xmm0
  __int64 v74; // rax
  int v75; // ecx
  int v76; // eax
  int v77; // eax
  __int64 v78; // rax
  int v79; // ecx
  int v80; // eax
  int v81; // ecx
  bool v82; // zf
  int v83; // eax
  int v84; // edx
  int v85; // ecx
  __int64 v86; // r15
  int v87; // r14d
  char v88; // r13
  int *v89; // rbx
  int v90; // r15d
  int v91; // r12d
  int v92; // r14d
  int v93; // eax
  int v94; // ecx
  int v95; // eax
  int v96; // ecx
  int v97; // r8d
  int v98; // ecx
  int v99; // eax
  int v100; // ecx
  int v101; // [rsp+20h] [rbp-E0h]
  _WORD v102[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v103; // [rsp+44h] [rbp-BCh]
  unsigned int v104; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v105; // [rsp+4Ch] [rbp-B4h]
  signed __int32 v106; // [rsp+50h] [rbp-B0h] BYREF
  signed __int32 v107; // [rsp+54h] [rbp-ACh] BYREF
  int v108; // [rsp+58h] [rbp-A8h]
  __int64 v109; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v110; // [rsp+68h] [rbp-98h]
  __int64 v111; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v112; // [rsp+78h] [rbp-88h]
  _BYTE v113[56]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v114; // [rsp+B8h] [rbp-48h]
  int v115; // [rsp+C0h] [rbp-40h]
  int v116; // [rsp+C4h] [rbp-3Ch]
  bool v117; // [rsp+DAh] [rbp-26h]
  __int64 v118; // [rsp+E0h] [rbp-20h]
  void (__fastcall *v119)(_BYTE *); // [rsp+F8h] [rbp-8h]
  int v120; // [rsp+3E8h] [rbp+2E8h]
  char v121; // [rsp+3F1h] [rbp+2F1h]
  __int64 v122; // [rsp+4D0h] [rbp+3D0h] BYREF
  int v123; // [rsp+4D8h] [rbp+3D8h]
  int v124; // [rsp+4DCh] [rbp+3DCh]
  __int64 v125; // [rsp+4E0h] [rbp+3E0h] BYREF
  unsigned __int16 v126; // [rsp+4E8h] [rbp+3E8h]
  __int16 v127; // [rsp+4EAh] [rbp+3EAh]
  __int16 v128; // [rsp+4ECh] [rbp+3ECh]
  unsigned __int16 v129; // [rsp+4EEh] [rbp+3EEh]
  __int128 v130; // [rsp+4F0h] [rbp+3F0h] BYREF
  _BYTE v131[992]; // [rsp+500h] [rbp+400h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v6 = a4;
  v7 = a3;
  v107 = a4;
  v103 = 0;
  v10 = *(_QWORD *)(v4 + 1000);
  v122 = *(_QWORD *)(v4 + 760);
  v110 = *(_QWORD *)(v122 + 80);
  if ( *(_DWORD *)(v10 + 1636) == 0xFFFF || (v11 = *(_QWORD *)(v10 + 1248)) == 0 )
  {
    if ( a3 >= *(_DWORD *)(v10 + 32) )
      return 6;
  }
  else if ( a3 )
  {
    v12 = 0;
    if ( a3 <= *(_DWORD *)(v10 + 1256) )
      v12 = *(unsigned __int16 *)(v11 + 2LL * a3);
    v7 = v12;
    if ( !v12 )
      return 6;
  }
  if ( (a4 & 0x400) != 0 )
  {
    v6 = a4 | 3;
    v107 = a4 | 3;
  }
  *(_DWORD *)(a1 + 252) = 0x10000;
  *(_DWORD *)(a1 + 256) = 0x10000;
  if ( !a2
    || (*(_DWORD *)(a1 + 252) = *((_DWORD *)a2 + 7),
        *(_DWORD *)(a1 + 256) = *((_DWORD *)a2 + 8),
        v14 = *a2,
        v15 = *((unsigned int *)a2 + 16),
        (_DWORD)v15 == -1)
    || (v6 & 8) != 0
    || (*(_DWORD *)(v14 + 4) & 0x7FFF0000) != 0
    || (*(_DWORD *)(v14 + 8) & 0x8000) != 0
    || (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, __int64, __int64 *))(*(_QWORD *)(v14 + 720) + 152LL))(
         v4,
         v15,
         v7,
         v6,
         *(_QWORD *)(v14 + 160),
         a1 + 104,
         &v125) )
  {
    if ( (v6 & 0x4000) == 0 )
    {
      if ( (v6 & 0x1100000) == 0x100000 && *(_QWORD *)(v4 + 1264) )
      {
        v23 = *(_QWORD *)(v4 + 720);
        v125 = v23;
        if ( a2 && (!*((_WORD *)a2 + 12) || !*((_WORD *)a2 + 13)) )
          return 36;
        if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD))(v23 + 376))(a1, v7) )
        {
          v24 = *((_DWORD *)a2 + 7);
          v25 = *((_DWORD *)a2 + 8);
          v26 = v125;
          *(_DWORD *)(a1 + 96) = 1398163232;
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *, signed __int32 *))(v26 + 336))(
            v4,
            0,
            v7,
            &v104,
            &v106);
          LOBYTE(v27) = 1;
          (*(void (__fastcall **)(__int64, __int64, _QWORD, unsigned int *, _WORD *))(v26 + 336))(
            v4,
            v27,
            v7,
            &v104,
            v102);
          v28 = (unsigned __int16)v106;
          v29 = v102[0];
          *(_DWORD *)(a1 + 80) = (unsigned __int16)v106;
          *(_DWORD *)(a1 + 84) = v29;
          v30 = sub_1E5DCF77760(v28, v24);
          v31 = v102[0];
          *(_DWORD *)(a1 + 64) = v30;
          *(_DWORD *)(a1 + 76) = sub_1E5DCF77760(v31, v25);
          return 0;
        }
      }
      v32 = *(_DWORD *)(v10 + 2224);
      if ( v32 )
      {
        v33 = *(unsigned __int8 **)(v10 + 4288);
        v34 = 0;
        if ( v33 )
        {
          v35 = *(_BYTE *)(v10 + 4280);
          if ( v35 )
          {
            if ( v35 == 3 )
            {
              if ( v7 - *(_DWORD *)(v10 + 4300) >= *(_DWORD *)(v10 + 4304) )
              {
                v36 = v33 + 2;
                v37 = &v33[*(unsigned int *)(v10 + 4296)];
                v38 = v33[1] | (*v33 << 8);
                while ( v7 >= v38 )
                {
                  v39 = *v36;
                  v36 += 3;
                  v40 = *(v36 - 1) | (*(v36 - 2) << 8);
                  if ( v7 < v40 )
                  {
                    *(_DWORD *)(v10 + 4300) = v38;
                    *(_DWORD *)(v10 + 4304) = v40 - v38;
                    v34 = v39;
                    *(_BYTE *)(v10 + 4308) = v39;
                    break;
                  }
                  v38 = *(v36 - 1) | (*(v36 - 2) << 8);
                  if ( v36 >= v37 )
                    break;
                }
              }
              else
              {
                v34 = *(_BYTE *)(v10 + 4308);
              }
            }
          }
          else
          {
            v34 = v33[v7];
          }
        }
        v41 = *(_DWORD *)(v10 + 1572);
        v42 = v32 - 1;
        v105 = v41;
        if ( v34 < v32 )
          v42 = v34;
        v43 = v10 + 8LL * v42;
        v44 = *(_QWORD *)(v43 + 2232);
        v45 = *(_DWORD *)(v44 + 68);
        v108 = v45;
        v130 = *(_OWORD *)(v44 + 48);
        v46 = *(_QWORD *)(*(_QWORD *)(v43 + 2232) + 72LL);
        v125 = v46;
        if ( v41 != v45 )
        {
          v47 = sub_1E5DCF77650(*(_DWORD *)(a1 + 252), v41, v45);
          v48 = v108;
          v49 = v105;
          v50 = *(_DWORD *)(a1 + 256);
          *(_DWORD *)(a1 + 252) = v47;
          *(_DWORD *)(a1 + 256) = sub_1E5DCF77650(v50, v49, v48);
          v103 = 1;
        }
      }
      else
      {
        v130 = *(_OWORD *)(v10 + 1552);
        v46 = *(_QWORD *)(v10 + 1576);
        v125 = v46;
      }
      v51 = v107;
      v52 = (void (__fastcall **)(_BYTE *, __int64, __int64 *, __int64, int, int, __int64 (__fastcall *)(__int64, __int64, _QWORD *, _DWORD *), __int64 (__fastcall *)(__int64, __int64 *, int)))v110;
      v53 = v107;
      v54 = v107;
      *(_DWORD *)(a1 + 152) = 0;
      v54 >>= 1;
      *(_DWORD *)(a1 + 96) = 1869968492;
      *(_BYTE *)(a1 + 249) = (v53 & 1) == 0;
      LOBYTE(v54) = (v54 & 1) == 0;
      *(_BYTE *)(a1 + 248) = v54;
      v55 = *v52;
      v108 = v54;
      LOBYTE(v101) = v54;
      v55(v113, v4, a2, a1, v101, (v51 >> 16) & 0xF, sub_1E5DCFA0F10, sub_1E5DCFA0EA0);
      v56 = v121;
      if ( _bittest(&v107, 8u) )
        v56 = 1;
      v121 = v56;
      v106 = v107 & 0x400;
      v117 = v106 != 0;
      v105 = (*(__int64 (__fastcall **)(_BYTE *, __int64 *, _QWORD))(v110 + 8))(v113, a2, v7);
      if ( !v105 )
      {
        v57 = *(_QWORD *)(*(_QWORD *)(v4 + 208) + 80LL);
        if ( v57 )
        {
          v58 = (**(__int64 (__fastcall ***)(_QWORD, _QWORD, __int64 *))v57)(*(_QWORD *)(v57 + 8), v7, &v111);
          v59 = v112;
          v105 = v58;
          v109 = v111;
        }
        else
        {
          v58 = sub_1E5DCFA0F80(*(_QWORD *)(v4 + 1000) + 1264LL, v7, &v109, &v104);
          v59 = v104;
          v105 = v58;
        }
        v104 = v59;
        if ( !v58 )
        {
          (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(v122 + 48))(v131, v113, 0);
          v105 = (*(__int64 (__fastcall **)(_BYTE *, __int64, _QWORD))(v110 + 16))(v131, v109, v104);
          if ( (_BYTE)v105 == 0xA4 )
          {
            v60 = v110;
            v61 = v104;
            v62 = v109;
            *(_BYTE *)(a1 + 248) = 0;
            v63 = *(__int64 (__fastcall **)(_BYTE *, __int64, __int64))(v60 + 16);
            LOBYTE(v108) = 0;
            v103 = 1;
            v105 = v63(v131, v62, v61);
          }
          v64 = *(_QWORD **)(*(_QWORD *)(v4 + 208) + 80LL);
          if ( v64 )
          {
            v111 = v109;
            v112 = v104;
            (*(void (__fastcall **)(_QWORD, __int64 *))(*v64 + 8LL))(v64[1], &v111);
          }
          else
          {
            v65 = *(_QWORD *)(v4 + 1000);
            if ( !*(_QWORD *)(v65 + 1304) )
              sub_1E5DCF7AA80(*(_QWORD *)(v65 + 1264), &v109);
          }
          if ( !v105 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v4 + 208) + 80LL) )
            {
              *(_QWORD *)(a1 + 208) = 0;
              *(_DWORD *)(a1 + 216) = 0;
            }
            else
            {
              v66 = *(_QWORD *)(v10 + 1296);
              if ( v66 )
              {
                v67 = v104;
                *(_QWORD *)(a1 + 208) = *(_QWORD *)(v10 + 1304) - 1LL + *(unsigned int *)(v66 + 4LL * v7);
                *(_DWORD *)(a1 + 216) = v67;
              }
            }
            v119(v113);
            v68 = *(_QWORD **)(*(_QWORD *)(v4 + 208) + 80LL);
            if ( !v68 || (v69 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(*v68 + 16LL)) == nullptr )
            {
              v71 = v114;
LABEL_78:
              if ( v106 )
              {
                v72 = *(_QWORD *)(a1 + 240);
                v73 = v130;
                *(_DWORD *)(a1 + 64) = v120;
                result = v105;
                *(_DWORD *)(a1 + 56) = v71;
                *(_OWORD *)(v72 + 16) = v73;
                *(_QWORD *)(v72 + 32) = v46;
                *(_BYTE *)(v72 + 12) = 1;
                return result;
              }
              if ( *(_WORD *)(v4 + 346) )
              {
                v74 = *(_QWORD *)(v4 + 720);
                LOWORD(v106) = 0;
                v102[0] = 0;
                (*(void (__fastcall **)(__int64, _QWORD, _QWORD, signed __int32 *, _WORD *))(v74 + 336))(
                  v4,
                  0,
                  v7,
                  &v106,
                  v102);
                v75 = v102[0];
                v76 = (__int16)v106;
                *(_DWORD *)(a1 + 64) = v102[0];
                *(_DWORD *)(a1 + 56) = v76;
                *(_DWORD *)(a1 + 80) = v75;
              }
              else
              {
                v77 = v120;
                *(_DWORD *)(a1 + 64) = v120;
                *(_DWORD *)(a1 + 80) = v77;
              }
              *(_BYTE *)(*(_QWORD *)(a1 + 240) + 12LL) = 0;
              if ( *(_BYTE *)(v4 + 400) && *(_WORD *)(v4 + 442) )
              {
                v78 = *(_QWORD *)(v4 + 720);
                LOWORD(v106) = 0;
                LOWORD(v104) = 0;
                LOBYTE(v71) = 1;
                LOBYTE(v102[0]) = 1;
                (*(void (__fastcall **)(__int64, __int64, _QWORD, signed __int32 *, unsigned int *))(v78 + 336))(
                  v4,
                  v71,
                  v7,
                  &v106,
                  &v104);
                v79 = (unsigned __int16)v104;
                *(_DWORD *)(a1 + 72) = (__int16)v106;
              }
              else
              {
                LOBYTE(v102[0]) = 0;
                if ( *(_WORD *)(v4 + 520) == 0xFFFF )
                {
                  v80 = *(__int16 *)(v4 + 318);
                  v81 = *(__int16 *)(v4 + 316);
                }
                else
                {
                  v80 = *(__int16 *)(v4 + 592);
                  v81 = *(__int16 *)(v4 + 590);
                }
                v79 = v81 - v80;
              }
              *(_DWORD *)(a1 + 76) = v79;
              *(_DWORD *)(a1 + 84) = v79;
              *(_DWORD *)(a1 + 96) = 1869968492;
              *(_DWORD *)(a1 + 184) = 0;
              if ( a2 && *((_WORD *)a2 + 13) < 0x18u )
                v5 = 256;
              v82 = (_DWORD)v130 == 0x10000;
              *(_DWORD *)(a1 + 184) = v5 | 4;
              if ( v82 && HIDWORD(v130) == 0x10000 && !*(_QWORD *)((char *)&v130 + 4) )
              {
                v86 = a1 + 152;
              }
              else
              {
                v86 = a1 + 152;
                sub_1E5DCF78810(a1 + 152, (int *)&v130);
                v83 = sub_1E5DCF77760(*(_DWORD *)(a1 + 64), v130);
                v84 = HIDWORD(v130);
                v85 = *(_DWORD *)(a1 + 76);
                *(_DWORD *)(a1 + 64) = v83;
                *(_DWORD *)(a1 + 76) = sub_1E5DCF77760(v85, v84);
              }
              v87 = HIDWORD(v125);
              if ( (_DWORD)v46 || HIDWORD(v125) )
              {
                sub_1E5DCF78900(v86, v46, SHIDWORD(v125));
                *(_DWORD *)(a1 + 64) += v46;
                *(_DWORD *)(a1 + 76) += v87;
              }
              v88 = v107;
              if ( (v107 & 1) == 0 || v103 )
              {
                v89 = *(int **)(a1 + 160);
                v90 = *(_DWORD *)(a1 + 252);
                v91 = *(_DWORD *)(a1 + 256);
                if ( !(_BYTE)v108 || !v118 )
                {
                  v92 = *(unsigned __int16 *)(a1 + 154);
                  if ( *(_WORD *)(a1 + 154) )
                  {
                    do
                    {
                      v93 = sub_1E5DCF77760(*v89, v90);
                      v94 = v89[1];
                      *v89 = v93;
                      --v92;
                      v89[1] = sub_1E5DCF77760(v94, v91);
                      v89 += 2;
                    }
                    while ( v92 > 0 );
                  }
                }
                v95 = sub_1E5DCF77760(*(_DWORD *)(a1 + 64), v90);
                v96 = *(_DWORD *)(a1 + 76);
                *(_DWORD *)(a1 + 64) = v95;
                *(_DWORD *)(a1 + 76) = sub_1E5DCF77760(v96, v91);
              }
              sub_1E5DCF78580(a1 + 152, &v122);
              v97 = v122;
              v98 = v124;
              v99 = v123 - v122;
              *(_DWORD *)(a1 + 56) = v122;
              *(_DWORD *)(a1 + 48) = v99;
              v82 = LOBYTE(v102[0]) == 0;
              *(_DWORD *)(a1 + 52) = v98 - HIDWORD(v122);
              *(_DWORD *)(a1 + 60) = v98;
              if ( !v82 )
              {
                v100 = *(_DWORD *)(a1 + 72);
                *(_DWORD *)(a1 + 68) = v97 - *(_DWORD *)(a1 + 64) / 2;
                *(_DWORD *)(a1 + 72) = sub_1E5DCF77760(v100, *(_DWORD *)(a1 + 256));
                return v105;
              }
              if ( (v88 & 0x10) != 0 )
                sub_1E5DCF7DB80((_DWORD *)(a1 + 48), *(_DWORD *)(a1 + 76));
              return v105;
            }
            v122 = v114;
            v123 = v115;
            v124 = v116;
            v70 = v69(v68[1], v7, 0, &v122);
            v71 = (unsigned int)v122;
            v105 = v70;
            v115 = v123;
            v116 = v124;
            v114 = v122;
            if ( !v70 )
              goto LABEL_78;
          }
        }
      }
      return v105;
    }
    return 6;
  }
  v16 = SWORD2(v125);
  v17 = SHIWORD(v125);
  v18 = v127;
  v19 = v128;
  *(_DWORD *)(a1 + 48) = WORD1(v125) << 6;
  *(_DWORD *)(a1 + 52) = (unsigned __int16)v125 << 6;
  *(_DWORD *)(a1 + 56) = v16 << 6;
  *(_DWORD *)(a1 + 60) = v17 << 6;
  *(_DWORD *)(a1 + 64) = v126 << 6;
  *(_DWORD *)(a1 + 68) = v18 << 6;
  *(_DWORD *)(a1 + 72) = v19 << 6;
  *(_DWORD *)(a1 + 76) = v129 << 6;
  *(_DWORD *)(a1 + 152) = 0;
  if ( (v6 & 0x10) == 0 )
    v18 = v16;
  *(_DWORD *)(a1 + 96) = 1651078259;
  *(_DWORD *)(a1 + 144) = v18;
  if ( (v6 & 0x10) == 0 )
    v19 = v17;
  *(_DWORD *)(a1 + 148) = v19;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *, _WORD *))(*(_QWORD *)(v4 + 720) + 336LL))(
    v4,
    0,
    v7,
    &v104,
    v102);
  *(_DWORD *)(a1 + 80) = v102[0];
  if ( *(_BYTE *)(v4 + 400) && *(_WORD *)(v4 + 442) )
  {
    LOBYTE(v20) = 1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, unsigned int *, _WORD *))(*(_QWORD *)(v4 + 720) + 336LL))(
      v4,
      v20,
      v7,
      &v104,
      v102);
    *(_DWORD *)(a1 + 84) = v102[0];
    return 0;
  }
  else
  {
    if ( *(_WORD *)(v4 + 520) == 0xFFFF )
    {
      v21 = *(__int16 *)(v4 + 318);
      v22 = *(__int16 *)(v4 + 316);
    }
    else
    {
      v21 = *(__int16 *)(v4 + 592);
      v22 = *(__int16 *)(v4 + 590);
    }
    *(_DWORD *)(a1 + 84) = v22 - v21;
    return 0;
  }
}

