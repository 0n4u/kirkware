// RVA 0x393560  size 2724 B  kind function
// class -
// symbol sub_1E5DCF93560  category unclassified
// body is Hex-Rays output, unmodified: 00393560.c
// RVA 0x393560  EA 0x1E5DCF93560  size 2724
// name sub_1E5DCF93560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF93560(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  __int64 v4; // r14
  __int64 v5; // rsi
  __int64 v6; // r15
  unsigned int v8; // eax
  __int64 v9; // r12
  bool v10; // zf
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 result; // rax
  int v14; // r8d
  __int64 v15; // rdx
  int v16; // r13d
  int v17; // ecx
  __int64 v18; // rdi
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // ecx
  __int16 v23; // r8
  int v24; // edx
  int v25; // r8d
  unsigned int v26; // eax
  int v27; // ecx
  __int16 v28; // ax
  unsigned int v29; // eax
  __int64 v30; // rdi
  __int64 v31; // rax
  __int64 v32; // rdi
  _QWORD *v33; // rax
  unsigned int v34; // r12d
  __int64 (__fastcall *v35)(__int64); // rax
  int v36; // r12d
  __int64 v37; // r13
  __int64 v38; // rdi
  __int64 v39; // r10
  __int64 v40; // rcx
  unsigned __int16 v41; // dx
  __int64 v42; // r9
  _DWORD *v43; // rcx
  _DWORD *v44; // r8
  __int64 v45; // rcx
  unsigned __int16 v46; // dx
  __int64 v47; // rcx
  unsigned __int16 v48; // r8
  _DWORD *v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r12
  int v52; // edi
  int v53; // eax
  int v54; // ecx
  int v55; // eax
  int v56; // ecx
  int v57; // eax
  int v58; // edx
  int v59; // ecx
  int v60; // eax
  int v61; // ecx
  int v62; // eax
  int v63; // edx
  int v64; // ecx
  unsigned int v65; // r13d
  unsigned int v66; // edi
  __int64 v67; // rax
  unsigned int v68; // ecx
  __int64 v69; // rdx
  __int64 v70; // r12
  unsigned int v71; // r13d
  __int64 v72; // rsi
  int v73; // edi
  int v74; // eax
  int v75; // ecx
  int v76; // eax
  int v77; // ecx
  int v78; // eax
  int v79; // edx
  int v80; // ecx
  int v81; // eax
  int v82; // ecx
  int v83; // eax
  int v84; // edx
  int v85; // ecx
  unsigned int v86; // [rsp+30h] [rbp-D0h] BYREF
  char v87; // [rsp+34h] [rbp-CCh]
  unsigned int v88; // [rsp+38h] [rbp-C8h] BYREF
  char v89; // [rsp+3Ch] [rbp-C4h]
  unsigned int v90; // [rsp+40h] [rbp-C0h] BYREF
  int v91; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v92; // [rsp+48h] [rbp-B8h]
  unsigned int v93; // [rsp+4Ch] [rbp-B4h]
  unsigned int v94; // [rsp+50h] [rbp-B0h]
  __int64 v95; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v96; // [rsp+60h] [rbp-A0h]
  __int64 v97; // [rsp+68h] [rbp-98h]
  __int64 v98; // [rsp+70h] [rbp-90h]
  __int64 v99; // [rsp+78h] [rbp-88h]
  __int64 v100; // [rsp+80h] [rbp-80h]
  __int64 v101; // [rsp+88h] [rbp-78h]
  __int64 v102; // [rsp+90h] [rbp-70h] BYREF
  int v103; // [rsp+98h] [rbp-68h]
  int v104; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *v105; // [rsp+A8h] [rbp-58h]
  __int128 v106; // [rsp+B0h] [rbp-50h]
  _OWORD v107[4]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v108; // [rsp+110h] [rbp+10h]
  __int128 v109; // [rsp+120h] [rbp+20h] BYREF
  __int128 v110; // [rsp+130h] [rbp+30h]
  int v111; // [rsp+140h] [rbp+40h]
  _QWORD v112[4]; // [rsp+148h] [rbp+48h] BYREF

  v4 = *(_QWORD *)a1;
  v5 = 0;
  v6 = *(_QWORD *)(a1 + 24);
  v86 = 0;
  v89 = a4;
  v8 = *(unsigned __int16 *)(v4 + 398);
  v96 = a3;
  v9 = a2;
  v87 = 0;
  if ( a3 > v8 )
    *(_WORD *)(v4 + 398) = a3;
  v10 = (*(_BYTE *)(a1 + 32) & 1) == 0;
  *(_DWORD *)(a1 + 36) = a2;
  if ( v10 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL);
    v93 = *(_DWORD *)(v11 + 4);
    v92 = *(_DWORD *)(v11 + 8);
  }
  else
  {
    v93 = 0x10000;
    v92 = 0x10000;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(v4 + 208) + 80LL);
  if ( v12 )
  {
    result = (**(__int64 (__fastcall ***)(_QWORD, _QWORD, __int64 *))v12)(*(_QWORD *)(v12 + 8), a2, &v102);
    v86 = result;
    if ( (_DWORD)result )
      return result;
    v14 = v103;
    v15 = v102;
    v87 = 1;
    memset(v107, 0, 32);
    v108 = 0;
    v16 = 0;
    *(_DWORD *)(a1 + 48) = v103;
    memset(&v107[2], 0, 32);
    sub_1E5DCF7A300((__int64)v107, v15, v14);
    *(_QWORD *)(a1 + 40) = v107;
  }
  else
  {
    v16 = sub_1E5DCF87B50(v4, a2, &v88);
    *(_DWORD *)(a1 + 48) = v88;
  }
  if ( *(_DWORD *)(a1 + 48) )
  {
    v17 = *(_DWORD *)(v4 + 1028);
    if ( !v17 && !*(_QWORD *)(*(_QWORD *)(v4 + 208) + 80LL) )
    {
      v86 = 8;
      goto LABEL_102;
    }
    v86 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(v4 + 680))(
            a1,
            (unsigned int)v9,
            (unsigned int)(v17 + v16));
    if ( v86 )
      goto LABEL_102;
    v86 = (*(__int64 (__fastcall **)(__int64))(v4 + 696))(a1);
    (*(void (__fastcall **)(__int64))(v4 + 688))(a1);
    if ( v86 )
      goto LABEL_102;
  }
  if ( !*(_DWORD *)(a1 + 48) || !*(_WORD *)(a1 + 52) )
  {
    *(_QWORD *)(a1 + 56) = 0;
    *(_QWORD *)(a1 + 64) = 0;
  }
  v18 = *(_QWORD *)a1;
  v97 = *(_QWORD *)(a1 + 40);
  LOWORD(v95) = 0;
  LOWORD(v91) = 0;
  LOWORD(v88) = 0;
  LOWORD(v90) = 0;
  v19 = BaseFeature::vfunc2(v97);
  v20 = *(_QWORD *)(v18 + 720);
  v94 = v19;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *, unsigned int *))(v20 + 336))(
    v18,
    0,
    (unsigned int)v9,
    &v95,
    &v88);
  v22 = *(_DWORD *)(a1 + 68);
  if ( *(_BYTE *)(v18 + 400) )
  {
    LOBYTE(v21) = 1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, int *, unsigned int *))(*(_QWORD *)(v18 + 720) + 336LL))(
      v18,
      v21,
      (unsigned int)v9,
      &v91,
      &v90);
    goto LABEL_29;
  }
  if ( *(_WORD *)(v18 + 520) == 0xFFFF )
  {
    LOWORD(v91) = *(_WORD *)(v18 + 316) - v22;
    v24 = *(__int16 *)(v18 + 318);
    v25 = *(__int16 *)(v18 + 316);
    if ( v25 - v24 < 0 )
    {
      LOWORD(v90) = v24 - v25;
      goto LABEL_29;
    }
    v23 = v25 - v24;
  }
  else
  {
    LOWORD(v91) = *(_WORD *)(v18 + 590) - v22;
    v23 = *(_WORD *)(v18 + 592) - *(_WORD *)(v18 + 590);
    if ( *(__int16 *)(v18 + 590) - *(__int16 *)(v18 + 592) >= 0 )
      v23 = *(_WORD *)(v18 + 590) - *(_WORD *)(v18 + 592);
  }
  LOWORD(v90) = v23;
LABEL_29:
  v26 = sub_1E5DCF7AAD0(v97, v94);
  if ( v26 )
  {
    v86 = v26;
    goto LABEL_102;
  }
  v27 = (unsigned __int16)v88;
  *(_DWORD *)(a1 + 72) = (__int16)v95;
  *(_DWORD *)(a1 + 264) = (__int16)v91;
  *(_DWORD *)(a1 + 268) = (unsigned __int16)v90;
  *(_DWORD *)(a1 + 76) = v27;
  if ( !*(_QWORD *)(*(_QWORD *)(v18 + 208) + 80LL) && !*(_BYTE *)(a1 + 84) )
  {
    *(_BYTE *)(a1 + 84) = 1;
    *(_DWORD *)(a1 + 80) = v27;
  }
  v86 = 0;
  if ( v89 )
    goto LABEL_102;
  if ( !*(_DWORD *)(a1 + 48) || !*(_WORD *)(a1 + 52) )
  {
    sub_1E5DCF95080(a1, (unsigned int)v9);
    sub_1E5DCF95930(a1);
    if ( (*(_DWORD *)(v4 + 4) & 0x7FFF0000) == 0 && (*(_DWORD *)(v4 + 8) & 0x8000) == 0 )
      goto LABEL_99;
    v112[0] = *(_QWORD *)(a1 + 88);
    v112[1] = *(_QWORD *)(a1 + 96);
    v112[2] = *(_QWORD *)(a1 + 272);
    v112[3] = *(_QWORD *)(a1 + 280);
    v105 = v112;
    v109 = 0;
    v104 = 0;
    v110 = 0;
    v106 = 0;
    v86 = sub_1E5DCF91020((__int64 *)a1, (__int64)&v104, (__int64)&v109);
    if ( !v86 )
    {
LABEL_99:
      if ( (*(_BYTE *)(a1 + 32) & 1) == 0 )
      {
        v73 = v93;
        v74 = sub_1E5DCF77760(*(_DWORD *)(a1 + 88), v93);
        v75 = *(_DWORD *)(a1 + 96);
        *(_DWORD *)(a1 + 88) = v74;
        v76 = sub_1E5DCF77760(v75, v73);
        v77 = *(_DWORD *)(a1 + 272);
        *(_DWORD *)(a1 + 96) = v76;
        v78 = sub_1E5DCF77760(v77, v73);
        v79 = v92;
        v80 = *(_DWORD *)(a1 + 276);
        *(_DWORD *)(a1 + 272) = v78;
        v81 = sub_1E5DCF77760(v80, v79);
        v82 = *(_DWORD *)(a1 + 280);
        *(_DWORD *)(a1 + 276) = v81;
        v83 = sub_1E5DCF77760(v82, v73);
        v84 = v92;
        v85 = *(_DWORD *)(a1 + 284);
        *(_DWORD *)(a1 + 280) = v83;
        *(_DWORD *)(a1 + 284) = sub_1E5DCF77760(v85, v84);
      }
      v86 = 0;
    }
    goto LABEL_102;
  }
  sub_1E5DCF95080(a1, (unsigned int)v9);
  sub_1E5DCF95930(a1);
  v86 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v4 + 680))(
          a1,
          (unsigned int)v9,
          (unsigned int)(v16 + *(_DWORD *)(v4 + 1028) + 10),
          (unsigned int)(*(_DWORD *)(a1 + 48) - 10));
  if ( !v86 )
  {
    v28 = *(_WORD *)(a1 + 52);
    if ( v28 > 0 )
    {
      v86 = (*(__int64 (__fastcall **)(__int64))(v4 + 704))(a1);
      if ( !v86 )
      {
        (*(void (__fastcall **)(__int64))(v4 + 688))(a1);
        v86 = sub_1E5DCF8E2B0(a1);
        if ( !v86 )
          sub_1E5DCF75D30(v6);
        goto LABEL_102;
      }
      goto LABEL_50;
    }
    if ( v28 < 0 )
    {
      v29 = v96;
      v95 = *(_QWORD *)(v4 + 152);
      *(_WORD *)(a1 + 52) = -1;
      if ( a1 == -304 || (v30 = *(_QWORD *)(a1 + 304)) == 0 )
      {
LABEL_47:
        v30 = 0;
      }
      else
      {
        while ( v29 )
        {
          v30 = *(_QWORD *)(v30 + 8);
          --v29;
          if ( !v30 )
            goto LABEL_47;
        }
        v31 = v30;
        do
        {
          *(_QWORD *)(v31 + 16) = -1;
          v31 = *(_QWORD *)(v31 + 8);
        }
        while ( v31 );
      }
      if ( !sub_1E5DCF76700((__int64 *)(a1 + 304), v9) )
      {
        if ( v30 )
        {
          *(_QWORD *)(v30 + 16) = v9;
          v32 = v95;
        }
        else
        {
          v32 = v95;
          v33 = (_QWORD *)sub_1E5DCF7CD20(v95, 24, (int *)&v86);
          if ( v86 )
            goto LABEL_50;
          v33[2] = v9;
          sub_1E5DCF76640((_QWORD *)(a1 + 304), v33);
        }
        v34 = *(unsigned __int16 *)(v6 + 26);
        v90 = *(unsigned __int16 *)(v6 + 24);
        v35 = *(__int64 (__fastcall **)(__int64))(v4 + 712);
        v88 = v34;
        v86 = v35(a1);
        if ( !v86 )
        {
          v91 = *(_DWORD *)(a1 + 248);
          (*(void (__fastcall **)(__int64))(v4 + 688))(a1);
          if ( (*(_DWORD *)(v4 + 4) & 0x7FFF0000) != 0 || (*(_DWORD *)(v4 + 8) & 0x8000) != 0 )
          {
            v36 = *(unsigned __int16 *)(v6 + 152);
            LODWORD(v109) = 0;
            v111 = 0;
            v97 = 0;
            v94 = v36 + 4;
            v110 = 0;
            v37 = sub_1E5DCF7CD80(v32, 8, 0, v36 + 4, 0, (int *)&v86);
            *((_QWORD *)&v109 + 1) = v37;
            if ( !v86 )
            {
              *(_QWORD *)&v110 = sub_1E5DCF7CD80(v32, 1, 0, v36, 0, (int *)&v86);
              if ( !v86 )
              {
                v38 = sub_1E5DCF7CD80(v32, 2, 0, v36, 0, (int *)&v86);
                *((_QWORD *)&v110 + 1) = v38;
                if ( !v86 )
                {
                  v39 = sub_1E5DCF7CD80(v95, 8, 0, v94, 0, (int *)&v86);
                  v97 = v39;
                  if ( !v86 )
                  {
                    v40 = *(_QWORD *)(v6 + 160);
                    v41 = 0;
                    WORD1(v109) = v36;
                    LOWORD(v109) = v36;
                    if ( (_WORD)v36 )
                    {
                      v42 = v110;
                      v43 = (_DWORD *)(v40 + 12);
                      v44 = (_DWORD *)v37;
                      do
                      {
                        ++v42;
                        *v44 = *(v43 - 1);
                        v44 += 2;
                        v38 += 2;
                        *(v44 - 1) = *v43;
                        v43 += 8;
                        *(_BYTE *)(v42 - 1) = 1;
                        *(_WORD *)(v38 - 2) = v41++;
                      }
                      while ( v41 < (unsigned __int16)v36 );
                    }
                    v45 = v41;
                    v46 = v41 + 1;
                    *(_QWORD *)(v37 + 8 * v45) = *(_QWORD *)(a1 + 88);
                    v47 = v46++;
                    *(_QWORD *)(v37 + 8 * v47) = *(_QWORD *)(a1 + 96);
                    *(_QWORD *)(v37 + 8LL * v46) = *(_QWORD *)(a1 + 272);
                    *(_QWORD *)(v37 + 8LL * (unsigned __int16)(v46 + 1)) = *(_QWORD *)(a1 + 280);
                    v86 = sub_1E5DCF91020((__int64 *)a1, (__int64)&v109, v39);
                    if ( !v86 )
                    {
                      v48 = 0;
                      if ( (_WORD)v36 )
                      {
                        v49 = (_DWORD *)(*(_QWORD *)(v6 + 160) + 8LL);
                        do
                        {
                          if ( (*(_BYTE *)(v49 - 1) & 2) != 0 )
                          {
                            v50 = 8LL * v48;
                            *v49 = *(__int16 *)(v50 + v37);
                            v49[1] = *(__int16 *)(v50 + v37 + 4);
                          }
                          ++v48;
                          v49 += 8;
                        }
                        while ( v48 < (unsigned __int16)v36 );
                      }
                    }
                  }
                }
              }
            }
            v51 = v95;
            sub_1E5DCF7CD10(v95, v37);
            sub_1E5DCF7CD10(v51, v110);
            sub_1E5DCF7CD10(v51, *((__int64 *)&v110 + 1));
            sub_1E5DCF7CD10(v51, v97);
            if ( v86 )
              goto LABEL_102;
            v34 = v88;
          }
          if ( (*(_BYTE *)(a1 + 32) & 1) == 0 )
          {
            v52 = v93;
            v53 = sub_1E5DCF77760(*(_DWORD *)(a1 + 88), v93);
            v54 = *(_DWORD *)(a1 + 96);
            *(_DWORD *)(a1 + 88) = v53;
            v55 = sub_1E5DCF77760(v54, v52);
            v56 = *(_DWORD *)(a1 + 272);
            *(_DWORD *)(a1 + 96) = v55;
            v57 = sub_1E5DCF77760(v56, v52);
            v58 = v92;
            v59 = *(_DWORD *)(a1 + 276);
            *(_DWORD *)(a1 + 272) = v57;
            v60 = sub_1E5DCF77760(v59, v58);
            v61 = *(_DWORD *)(a1 + 280);
            *(_DWORD *)(a1 + 276) = v60;
            v62 = sub_1E5DCF77760(v61, v52);
            v63 = v92;
            v64 = *(_DWORD *)(a1 + 284);
            *(_DWORD *)(a1 + 280) = v62;
            *(_DWORD *)(a1 + 284) = sub_1E5DCF77760(v64, v63);
          }
          if ( (*(_DWORD *)(a1 + 32) & 0x400) != 0 )
          {
            sub_1E5DCF75D30(v6);
            *(_DWORD *)(*(_QWORD *)(a1 + 16) + 96LL) = 1668246896;
          }
          else
          {
            v65 = *(_DWORD *)(v6 + 80);
            v92 = *(_DWORD *)(v6 + 152);
            v101 = *(_QWORD *)(a1 + 40);
            LODWORD(v95) = *(_DWORD *)(a1 + 48);
            sub_1E5DCF75D30(v6);
            v66 = 0;
            if ( v92 )
            {
              v67 = v65;
              v68 = v96 + 1;
              v100 = v65;
              v93 = v96 + 1;
              while ( 1 )
              {
                v69 = *(_QWORD *)(v6 + 88);
                v70 = *(_QWORD *)(a1 + 88);
                v71 = *(unsigned __int16 *)(v6 + 26);
                v97 = *(_QWORD *)(a1 + 96);
                v98 = *(_QWORD *)(a1 + 272);
                v99 = *(_QWORD *)(a1 + 280);
                v94 = *(_DWORD *)(a1 + 80);
                v72 = 32 * (v67 + v66);
                v96 = *(_DWORD *)(a1 + 268);
                v86 = sub_1E5DCF93560(a1, *(unsigned int *)(v72 + v69), v68, 0);
                if ( v86 )
                  break;
                v5 = *(_QWORD *)(v6 + 88) + v72;
                if ( (*(_WORD *)(v5 + 4) & 0x200) == 0 )
                {
                  *(_QWORD *)(a1 + 96) = v97;
                  *(_QWORD *)(a1 + 272) = v98;
                  *(_QWORD *)(a1 + 280) = v99;
                  *(_DWORD *)(a1 + 80) = v94;
                  *(_DWORD *)(a1 + 268) = v96;
                  *(_QWORD *)(a1 + 88) = v70;
                }
                v34 = *(unsigned __int16 *)(v6 + 26);
                if ( v34 != v71 )
                {
                  v86 = sub_1E5DCF8DEA0(a1, v5, v88, v71);
                  if ( v86 )
                    break;
                }
                v67 = v100;
                ++v66;
                v68 = v93;
                if ( v66 >= v92 )
                  goto LABEL_88;
              }
            }
            else
            {
LABEL_88:
              v10 = (*(_BYTE *)(a1 + 32) & 2) == 0;
              *(_QWORD *)(a1 + 40) = v101;
              *(_DWORD *)(a1 + 48) = v95;
              *(_DWORD *)(a1 + 248) = v91;
              if ( (!v10
                 || !v5
                 || (*(_WORD *)(v5 + 4) & 0x100) == 0
                 || v34 <= v88
                 || (v86 = sub_1E5DCF8E040(a1, v88, v90)) == 0)
                && *(_DWORD *)(v6 + 80)
                && (*(_WORD *)(*(_QWORD *)(v6 + 88) + 4LL) & 0x400) != 0 )
              {
                *(_DWORD *)(v6 + 56) |= 0x40u;
              }
            }
          }
          goto LABEL_102;
        }
        goto LABEL_50;
      }
      v86 = 21;
    }
LABEL_50:
    (*(void (__fastcall **)(__int64))(v4 + 688))(a1);
  }
LABEL_102:
  if ( v87 )
    (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(*(_QWORD *)(v4 + 208) + 80LL) + 8LL))(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 208) + 80LL) + 8LL),
      &v102);
  return v86;
}

