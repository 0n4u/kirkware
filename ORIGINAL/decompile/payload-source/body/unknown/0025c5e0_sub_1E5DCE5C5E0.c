// RVA 0x25c5e0  size 3838 B  kind function
// class -
// symbol sub_1E5DCE5C5E0  category unknown
// body is Hex-Rays output, unmodified: 0025c5e0.c
// RVA 0x25C5E0  EA 0x1E5DCE5C5E0  size 3838
// name sub_1E5DCE5C5E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCE5C5E0()
{
  __int64 v0; // r9
  __int64 v1; // rdx
  __int64 v2; // rax
  unsigned __int8 v3; // r14
  bool v4; // zf
  __int64 v5; // rcx
  unsigned __int8 v6; // di
  __int64 v7; // rax
  char v8; // bl
  __int64 v9; // rdx
  int v10; // ebp
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // r8d
  int v14; // eax
  char v15; // si
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rsi
  __int64 v20; // rcx
  bool v21; // cc
  char *v22; // r8
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rcx
  float v32; // xmm0_4
  __int64 v33; // rcx
  __int64 v34; // rcx
  float v35; // xmm0_4
  __int64 v36; // rcx
  bool v37; // al
  __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  __int64 v40; // rbx
  int v41; // esi
  int v42; // edi
  __int64 v43; // rax
  unsigned __int64 v44; // rdi
  __int64 v45; // rbx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rdi
  __int64 v49; // rbx
  unsigned __int64 v50; // rsi
  unsigned int v51; // eax
  __int64 v52; // rcx
  unsigned int v53; // edi
  __int64 v54; // rax
  __int128 v55; // kr10_16
  unsigned __int64 v56; // rbp
  __int64 v57; // rdi
  unsigned __int64 v58; // rsi
  __int64 v59; // rcx
  int v60; // rcx^4
  int v61; // r9d
  bool v62; // zf
  bool v63; // sf
  bool v64; // of
  int v65; // eax
  unsigned int v66; // eax
  unsigned int v67; // eax
  unsigned int v68; // eax
  unsigned int v69; // eax
  unsigned int v70; // eax
  unsigned int v71; // eax
  unsigned int v72; // eax
  unsigned int v73; // eax
  LPVOID *v74; // rcx
  unsigned int v75; // eax
  unsigned int v76; // eax
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // r8
  unsigned int v80; // eax
  unsigned int v81; // eax
  __int64 v82; // rdx
  unsigned int v83; // eax
  __int64 v84; // rdi
  int v85; // eax
  __int64 v86; // rcx
  __int64 v87; // r8
  __int64 v88; // rax
  int v89; // edi
  char v90; // r15
  int v91; // r12d
  int v92; // ebp
  int v93; // r13d
  int v94; // r14d
  bool v95; // zf
  bool v96; // sf
  bool v97; // of
  unsigned int v98; // ebx
  __int64 v99; // rsi
  signed int v100; // eax
  __int64 v101; // r8
  __int64 v102; // rdx
  bool v103; // zf
  bool v104; // sf
  bool v105; // of
  const char *v106; // rbx
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rcx
  int v110; // ecx
  int v111; // edx
  int v112; // ecx
  unsigned int v113[6]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int8 v114; // [rsp+80h] [rbp+8h]
  __int64 v115; // [rsp+88h] [rbp+10h] BYREF
  __int64 v116; // [rsp+90h] [rbp+18h]
  __int64 v117; // [rsp+98h] [rbp+20h] BYREF

  v0 = qword_1E5DD3EA8C8;
  v1 = 3676;
  v116 = qword_1E5DD3EA8C8;
  v2 = 3679;
  v3 = *(_BYTE *)(qword_1E5DD3EA8C8 + 3685);
  v4 = *(_BYTE *)(qword_1E5DD3EA8C8 + 89) == 0;
  *(_QWORD *)(qword_1E5DD3EA8C8 + 192) = 0;
  v5 = *(_QWORD *)(v0 + 19224);
  if ( v4 )
    v2 = 3676;
  v114 = v3;
  v6 = *(_BYTE *)(v2 + v0 + 8);
  if ( v4 )
    v1 = 3678;
  v7 = *(_QWORD *)(v0 + 16456);
  v8 = *(_BYTE *)(v1 + v0 + 8);
  if ( !v5 || v5 != v7 )
    return;
  v9 = *(_QWORD *)(v0 + 16464);
  v10 = 1;
  if ( v9 && v9 == v7 )
  {
    v11 = *(_QWORD *)(v5 + 888);
    if ( v11 )
    {
      if ( *(_BYTE *)(v11 + 183) )
      {
        v12 = *(_QWORD *)(v9 + 888);
        if ( v11 != v12 )
        {
          v13 = *(_DWORD *)(v11 + 20);
          if ( ((v13 & 0x8000000) != 0 || (v13 & 0x4000000) != 0) && *(_QWORD *)(v12 + 888) != v11 )
          {
            while ( v12 != v11 )
            {
              v12 = *(_QWORD *)(v12 + 880);
              if ( !v12 )
                goto LABEL_22;
            }
          }
        }
      }
    }
    v14 = *(_DWORD *)(v0 + 16552);
    if ( !v14 || *(_BYTE *)(v0 + 16565) || v14 == *(_DWORD *)(v9 + 124) )
      *(_DWORD *)(v0 + 20152) = 1;
  }
LABEL_22:
  *(_WORD *)(v0 + 203) = 257;
  v15 = byte_1E5DD769EFE;
  byte_1E5DD3EA17F = 1;
  if ( BYTE5(qword_1E5DD769ED4) )
  {
    if ( v6 )
      goto LABEL_58;
LABEL_44:
    if ( v8 )
      goto LABEL_118;
    goto LABEL_45;
  }
  if ( v6 )
  {
    if ( !v3 )
    {
      if ( !v8 )
      {
        if ( sub_1E5DCDD4290(0x23Bu, 0, 1) )
        {
LABEL_27:
          sub_1E5DCE62010();
          goto LABEL_196;
        }
        if ( sub_1E5DCDD4290(0x23Au, 0, 1) )
        {
          while ( !BYTE5(qword_1E5DD769ED4) )
          {
            v17 = dword_1E5DD769ED0;
            if ( dword_1E5DD769ED0 >= (int)(954437177 * (((__int64)xmmword_1E5DD769EC0 - qword_1E5DD769EB8) >> 4)) )
              goto LABEL_196;
            v18 = v10--;
            if ( v18 <= 0 )
              goto LABEL_197;
            ++dword_1E5DD769ED0;
            v19 = qword_1E5DD769EB8 + 144 * v17;
            if ( *(_QWORD *)(v19 + 64) )
            {
              sub_1E5DCE578A0(v16, (int *)(v19 + 80), (unsigned int *)(v19 + 88));
              sub_1E5DCE62790(
                v20,
                (unsigned int)(*(_DWORD *)(v19 + 80) - 1),
                (unsigned int)(*(_DWORD *)(v19 + 88) - *(_DWORD *)(v19 + 80) + 1));
            }
            if ( *(_QWORD *)(v19 + 16) )
            {
              v21 = *(_QWORD *)(v19 + 24) <= 0xFu;
              v22 = (char *)v19;
              v115 = *(_QWORD *)(v19 + 32);
              if ( !v21 )
                v22 = *(char **)v19;
              sub_1E5DCE57A30(v16, (int *)&v115, v22);
              sub_1E5DCE62790(
                v23,
                (unsigned int)(*(_DWORD *)(v19 + 32) - 1),
                (unsigned int)(*(_DWORD *)(v19 + 40) - *(_DWORD *)(v19 + 32) + 1));
            }
            xmmword_1E5DD769EA0 = *(_OWORD *)(v19 + 120);
            qword_1E5DD769EB0 = *(_QWORD *)(v19 + 136);
            sub_1E5DCE639A0();
          }
          return;
        }
        goto LABEL_59;
      }
LABEL_101:
      if ( !v8 && sub_1E5DCDD4290(0x208u, 0, 1) )
      {
        sub_1E5DCE576D0(v52, (unsigned int *)&v117, (unsigned int *)&qword_1E5DD769EB0);
        v53 = -1431655765 * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3) - 1;
        v115 = v53;
        if ( qword_1E5DD769EB0 != v53 )
        {
          qword_1E5DD769EB0 = v115;
          byte_1E5DD769EE8 = 1;
          sub_1E5DCE639A0();
        }
        if ( v3 )
          v54 = v117;
        else
          v54 = v53;
        qword_1E5DD76A230 = v53;
        qword_1E5DD76A228 = v54;
LABEL_109:
        v55 = xmmword_1E5DD769EA0;
        v115 = *((_QWORD *)&xmmword_1E5DD769EA0 + 1);
        v56 = DWORD1(xmmword_1E5DD769EA0);
        *(_QWORD *)&xmmword_1E5DD769EA0 = *(_QWORD *)sub_1E5DCE576D0(
                                                       v38,
                                                       (unsigned int *)&v117,
                                                       (unsigned int *)&qword_1E5DD76A228);
        v57 = xmmword_1E5DD769EA0;
        v58 = DWORD1(xmmword_1E5DD769EA0);
        *((_QWORD *)&xmmword_1E5DD769EA0 + 1) = *(_QWORD *)sub_1E5DCE576D0(
                                                             v59,
                                                             (unsigned int *)&v117,
                                                             (unsigned int *)&qword_1E5DD76A230);
        v60 = HIDWORD(xmmword_1E5DD769EA0);
        v61 = DWORD2(xmmword_1E5DD769EA0);
        v64 = __OFSUB__((_DWORD)v57, DWORD2(xmmword_1E5DD769EA0));
        v62 = (_DWORD)v57 == DWORD2(xmmword_1E5DD769EA0);
        v63 = (int)v57 - DWORD2(xmmword_1E5DD769EA0) < 0;
        if ( (_DWORD)v57 == DWORD2(xmmword_1E5DD769EA0) )
        {
          v64 = __OFSUB__((_DWORD)v58, HIDWORD(xmmword_1E5DD769EA0));
          v62 = (_DWORD)v58 == HIDWORD(xmmword_1E5DD769EA0);
          v63 = (int)v58 - HIDWORD(xmmword_1E5DD769EA0) < 0;
        }
        v65 = DWORD2(xmmword_1E5DD769EA0);
        if ( !(v63 ^ v64 | v62) )
        {
          *(_QWORD *)&xmmword_1E5DD769EA0 = *((_QWORD *)&xmmword_1E5DD769EA0 + 1);
          v65 = v57;
          v60 = HIDWORD(v57);
          LODWORD(v58) = HIDWORD(xmmword_1E5DD769EA0);
          *((_QWORD *)&xmmword_1E5DD769EA0 + 1) = v57;
          LODWORD(v57) = v61;
        }
        if ( (_DWORD)v57 != (_DWORD)v55 || (_DWORD)v58 != (_DWORD)v56 || v65 != DWORD2(v55) || v60 != HIDWORD(v115) )
          byte_1E5DD769EE8 = 1;
        goto LABEL_196;
      }
LABEL_118:
      if ( BYTE5(qword_1E5DD769ED4) )
      {
        if ( !v6 )
          goto LABEL_136;
      }
      else if ( !v6 )
      {
        if ( !v3 && !v8 )
        {
          v66 = sub_1E5DCDD3BF0(0x20Au);
          if ( sub_1E5DCDD4290(v66, 0, 1) )
          {
            sub_1E5DCE60DD0();
            goto LABEL_196;
          }
          v67 = sub_1E5DCDD3BF0(0x20Bu);
          if ( sub_1E5DCDD4290(v67, 0, 1) )
          {
            if ( v15 )
              sub_1E5DCE5A290();
            sub_1E5DCE61230();
            goto LABEL_196;
          }
        }
LABEL_136:
        if ( BYTE5(qword_1E5DD769ED4) )
        {
          if ( !v6 )
          {
            if ( v3 && !v8 )
              goto LABEL_153;
            goto LABEL_158;
          }
          if ( v3 )
            goto LABEL_158;
          if ( !v8 )
            goto LABEL_149;
        }
        else
        {
          if ( !v6 )
          {
            if ( v3 && !v8 )
            {
              v68 = sub_1E5DCDD3BF0(0x209u);
              if ( sub_1E5DCDD4290(v68, 0, 1) )
              {
LABEL_141:
                sub_1E5DCE61D50();
                goto LABEL_196;
              }
LABEL_153:
              v70 = sub_1E5DCDD3BF0(0x20Au);
              if ( !sub_1E5DCDD4290(v70, 0, 1) )
                goto LABEL_158;
LABEL_150:
              sub_1E5DCE61BA0();
              goto LABEL_196;
            }
LABEL_158:
            if ( !BYTE5(qword_1E5DD769ED4) )
            {
              if ( v6 )
              {
                if ( v3 )
                {
                  if ( !v8 )
                  {
                    v72 = sub_1E5DCDD3BF0(0x227u);
                    if ( sub_1E5DCDD4290(v72, 0, 1) )
                    {
                      sub_1E5DCE62140();
                      goto LABEL_196;
                    }
                  }
                }
              }
            }
            if ( (_BYTE)word_1E5DD769EFC )
            {
              if ( v6 )
              {
                if ( !v3 && !v8 )
                {
                  v73 = sub_1E5DCDD3BF0(0x20Cu);
                  if ( sub_1E5DCDD4290(v73, 0, 1) )
                  {
                    sub_1E5DCE5A350(v74, 1);
                    goto LABEL_196;
                  }
                }
              }
            }
            if ( !v15 || v6 )
              goto LABEL_186;
            if ( !v8 )
            {
              v75 = sub_1E5DCDD3BF0(0x20Eu);
              if ( sub_1E5DCDD4290(v75, 0, 1) )
              {
                sub_1E5DCE5A290();
                goto LABEL_196;
              }
            }
            if ( v3 || v8 )
              goto LABEL_186;
            v76 = sub_1E5DCDD3BF0(0x200u);
            if ( sub_1E5DCDD4290(v76, 0, 1) )
            {
              v78 = xmmword_1E5DD769F10;
              if ( (_QWORD)xmmword_1E5DD769F10 != *((_QWORD *)&xmmword_1E5DD769F10 + 1) )
              {
LABEL_179:
                sub_1E5DCE5AC50(v77, (__int128 *)(v78 + 32LL * (int)qword_1E5DD769F00));
                *(_BYTE *)(v116 + 203) = 1;
                goto LABEL_196;
              }
              sub_1E5DCE5A290();
              if ( BYTE5(qword_1E5DD769ED4) )
                return;
              v79 = 0;
              goto LABEL_194;
            }
            v80 = sub_1E5DCDD3BF0(0x20Du);
            if ( !sub_1E5DCDD4290(v80, 0, 1) )
            {
LABEL_186:
              if ( BYTE5(qword_1E5DD769ED4) )
                return;
              if ( v6 || v8 )
                goto LABEL_196;
              if ( v3 || (v81 = sub_1E5DCDD3BF0(0x20Du), !sub_1E5DCDD4290(v81, 0, 1)) )
              {
                v83 = sub_1E5DCDD3BF0(0x200u);
                if ( !sub_1E5DCDD4290(v83, 0, 1) )
                  goto LABEL_196;
                v79 = v3;
LABEL_194:
                v82 = 9;
                goto LABEL_195;
              }
            }
            else
            {
              v78 = xmmword_1E5DD769F10;
              if ( (_QWORD)xmmword_1E5DD769F10 != *((_QWORD *)&xmmword_1E5DD769F10 + 1) )
                goto LABEL_179;
              sub_1E5DCE5A290();
              if ( BYTE5(qword_1E5DD769ED4) )
                return;
            }
            v82 = 10;
            v79 = 0;
LABEL_195:
            sub_1E5DCE5F490(&dword_1E5DD769E80, v82, v79);
            goto LABEL_196;
          }
          if ( v3 )
            goto LABEL_158;
          if ( !v8 )
          {
            v69 = sub_1E5DCDD3BF0(0x237u);
            if ( sub_1E5DCDD4290(v69, 0, 1) )
              goto LABEL_141;
LABEL_149:
            if ( sub_1E5DCDD4290(0x239u, 0, 1) )
              goto LABEL_150;
          }
        }
        if ( !v8 )
        {
          v71 = sub_1E5DCDD3BF0(0x222u);
          if ( sub_1E5DCDD4290(v71, 0, 1) )
          {
            sub_1E5DCE61860();
            goto LABEL_196;
          }
        }
        goto LABEL_158;
      }
      if ( !v3 && !v8 && sub_1E5DCDD4290(0x209u, 0, 1) || !v3 && !v8 && sub_1E5DCDD4290(0x224u, 0, 1) )
      {
        sub_1E5DCE618B0();
        goto LABEL_196;
      }
      goto LABEL_136;
    }
LABEL_58:
    if ( !v8 )
      goto LABEL_59;
    goto LABEL_101;
  }
  if ( v3 )
    goto LABEL_44;
  if ( v8 )
  {
    if ( sub_1E5DCDD4290(0x20Bu, 0, 1) )
      goto LABEL_27;
    goto LABEL_118;
  }
LABEL_45:
  if ( byte_1E5DD769EFE )
  {
    if ( sub_1E5DCDD4290(0x203u, 0, 1) )
    {
      v24 = 0;
      if ( (int)qword_1E5DD769F00 - 1 > 0 )
        v24 = qword_1E5DD769F00 - 1;
LABEL_53:
      LODWORD(qword_1E5DD769F00) = v24;
      *(_BYTE *)(v116 + 203) = 1;
      goto LABEL_196;
    }
    if ( sub_1E5DCDD4290(0x204u, 0, 1) )
    {
      v24 = ((__int64)(*((_QWORD *)&xmmword_1E5DD769F10 + 1) - xmmword_1E5DD769F10) >> 5) - 1;
      if ( (int)qword_1E5DD769F00 + 1 < v24 )
        v24 = qword_1E5DD769F00 + 1;
      goto LABEL_53;
    }
  }
  if ( sub_1E5DCDD4290(0x203u, 0, 1) )
  {
    sub_1E5DCE60760(v25, 1, v3);
    goto LABEL_196;
  }
  if ( sub_1E5DCDD4290(0x204u, 0, 1) )
  {
    sub_1E5DCE60830(v26, 1, v3);
    goto LABEL_196;
  }
LABEL_59:
  if ( sub_1E5DCDD4290(0x201u, 0, 1) )
  {
    sub_1E5DCE60920(v28, v27, v3, v6);
    goto LABEL_196;
  }
  if ( sub_1E5DCDD4290(0x202u, 0, 1) )
  {
    sub_1E5DCE60B40(v30, v29, v3, v6);
    goto LABEL_196;
  }
  if ( sub_1E5DCDD4290(0x205u, 0, 1) )
  {
    v32 = sub_1E5DD1670F0(v31);
    sub_1E5DCE60760(v33, (unsigned int)((int)v32 - 4), v3);
    goto LABEL_196;
  }
  if ( sub_1E5DCDD4290(0x206u, 0, 1) )
  {
    v35 = sub_1E5DD1670F0(v34);
    sub_1E5DCE60830(v36, (unsigned int)((int)v35 - 4), v3);
    goto LABEL_196;
  }
  v37 = sub_1E5DCDD4290(0x207u, 0, 1);
  if ( v6 )
  {
    if ( v37 )
    {
      v38 = qword_1E5DD769EB0;
      v115 = 0;
      v39 = HIDWORD(qword_1E5DD769EB0);
      v40 = qword_1E5DD769EB0;
      v41 = HIDWORD(qword_1E5DD769EB0);
      if ( qword_1E5DD769EB0 )
      {
        v42 = qword_1E5DD769EB0;
        qword_1E5DD769EB0 = v115;
        byte_1E5DD769EE8 = 1;
        sub_1E5DCE639A0();
        v38 = qword_1E5DD769EB0;
        LODWORD(v39) = v41;
      }
      else
      {
        v42 = 0;
      }
      if ( (_DWORD)v38 == v42 && HIDWORD(qword_1E5DD769EB0) == (_DWORD)v39 )
        goto LABEL_196;
      qword_1E5DD76A228 = v38;
      qword_1E5DD76A230 = v40;
      if ( !v3 )
        qword_1E5DD76A230 = v38;
      goto LABEL_109;
    }
    goto LABEL_101;
  }
  if ( v37 )
  {
    v43 = qword_1E5DD769EB0;
    v117 = qword_1E5DD769EB0;
    v44 = HIDWORD(qword_1E5DD769EB0);
    v45 = qword_1E5DD769EB0;
    v115 = (unsigned int)qword_1E5DD769EB0;
    if ( HIDWORD(qword_1E5DD769EB0) )
    {
      qword_1E5DD769EB0 = v115;
      byte_1E5DD769EE8 = 1;
      sub_1E5DCE639A0();
      v43 = qword_1E5DD769EB0;
    }
    v46 = v45;
    if ( (_DWORD)v43 != (_DWORD)v45 || (v46 = (unsigned int)v45, HIDWORD(qword_1E5DD769EB0) != (_DWORD)v44) )
    {
      if ( v3 )
      {
        if ( __PAIR64__(HIDWORD(v117), v46) != qword_1E5DD76A228 )
        {
          if ( __PAIR64__(HIDWORD(v117), v45) == qword_1E5DD76A230 )
          {
            qword_1E5DD76A230 = v43;
          }
          else
          {
            qword_1E5DD76A230 = v45;
            qword_1E5DD76A228 = v43;
          }
          goto LABEL_100;
        }
      }
      else
      {
        qword_1E5DD76A230 = v43;
      }
      qword_1E5DD76A228 = v43;
LABEL_100:
      sub_1E5DCE60190(v46, &qword_1E5DD76A228, &qword_1E5DD76A230, 0);
    }
  }
  else
  {
    if ( !sub_1E5DCDD4290(0x208u, 0, 1) )
      goto LABEL_118;
    v48 = qword_1E5DD769EB0;
    v49 = qword_1E5DD769EB0;
    v117 = qword_1E5DD769EB0;
    v50 = HIDWORD(qword_1E5DD769EB0);
    LODWORD(v115) = qword_1E5DD769EB0;
    HIDWORD(v115) = sub_1E5DCE58990(v47, qword_1E5DD769EB0);
    if ( (_DWORD)v50 != HIDWORD(v115) )
    {
      qword_1E5DD769EB0 = v115;
      byte_1E5DD769EE8 = 1;
      sub_1E5DCE639A0();
      v48 = qword_1E5DD769EB0;
    }
    v46 = v49;
    v51 = v49;
    if ( (_DWORD)v48 != (_DWORD)v49 || (v51 = v49, HIDWORD(qword_1E5DD769EB0) != (_DWORD)v50) )
    {
      if ( v3 )
      {
        v46 = HIDWORD(v117);
        if ( __PAIR64__(HIDWORD(v117), v51) != qword_1E5DD76A230 )
        {
          if ( __PAIR64__(HIDWORD(v117), v49) == qword_1E5DD76A228 )
          {
            qword_1E5DD76A228 = v48;
            goto LABEL_100;
          }
          qword_1E5DD76A228 = v49;
        }
      }
      else
      {
        qword_1E5DD76A228 = v48;
      }
      qword_1E5DD76A230 = v48;
      goto LABEL_100;
    }
  }
LABEL_196:
  if ( !BYTE5(qword_1E5DD769ED4) )
  {
LABEL_197:
    v84 = v116;
    v85 = *(_DWORD *)(v116 + 14560);
    if ( v85 )
    {
      LODWORD(v115) = 0;
      if ( v85 > 0 )
      {
        v86 = 0;
        v117 = 0;
        v87 = 0x8000000000000A1LL;
        while ( 1 )
        {
          v88 = *(_QWORD *)(v84 + 14568);
          v89 = *(__int16 *)(v86 + v88);
          if ( !*(_WORD *)(v86 + v88) || (v89 & 0xFFE0) == 0 && (_WORD)v89 != 10 )
            goto LABEL_241;
          v90 = HIBYTE(word_1E5DD769EFC);
          v91 = HIDWORD(xmmword_1E5DD769EA0);
          v92 = DWORD2(xmmword_1E5DD769EA0);
          v93 = DWORD1(xmmword_1E5DD769EA0);
          v94 = xmmword_1E5DD769EA0;
          if ( !HIBYTE(word_1E5DD769EFC) )
            break;
          v97 = __OFSUB__(DWORD2(xmmword_1E5DD769EA0), (_DWORD)xmmword_1E5DD769EA0);
          v95 = DWORD2(xmmword_1E5DD769EA0) == (_DWORD)xmmword_1E5DD769EA0;
          v96 = DWORD2(xmmword_1E5DD769EA0) - (int)xmmword_1E5DD769EA0 < 0;
          if ( DWORD2(xmmword_1E5DD769EA0) == (_DWORD)xmmword_1E5DD769EA0 )
          {
            v97 = __OFSUB__(HIDWORD(xmmword_1E5DD769EA0), DWORD1(xmmword_1E5DD769EA0));
            v95 = HIDWORD(xmmword_1E5DD769EA0) == DWORD1(xmmword_1E5DD769EA0);
            v96 = HIDWORD(xmmword_1E5DD769EA0) - DWORD1(xmmword_1E5DD769EA0) < 0;
          }
          if ( !(v96 ^ v97 | v95)
            || ((unsigned __int8)(v89 - 34) > 0x3Bu || !_bittest64(&v87, (char)(v89 - 34))) && (_BYTE)v89 != 125 )
          {
            break;
          }
          sub_1E5DCE576D0(v86, v113, (unsigned int *)&qword_1E5DD769EB0);
          v98 = v113[0];
          if ( (v113[0] & 0x80000000) != 0 )
            break;
          v99 = qword_1E5DD769E88;
          if ( (int)v113[0] >= (int)(-1431655765 * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3)) )
            break;
          v100 = sub_1E5DCE58740(0xAAAAAAAAAAAAAAABuLL, (int *)v113);
          v101 = *(_QWORD *)(v99 + 24LL * (int)v98);
          if ( v100 >= (int)(-1431655765 * ((*(_QWORD *)(v99 + 24LL * (int)v98 + 8) - v101) >> 2)) )
            break;
          v102 = *(unsigned __int8 *)(v101 + 12LL * v100);
          if ( (_DWORD)v102 != (char)v89 )
            break;
          sub_1E5DCE60B40(3LL * v100, v102, 0, 0);
LABEL_240:
          v87 = 0x8000000000000A1LL;
LABEL_241:
          v117 += 2;
          v84 = v116;
          v86 = v117;
          LODWORD(v115) = v115 + 1;
          if ( (int)v115 >= *(_DWORD *)(v116 + 14560) )
            goto LABEL_242;
        }
        if ( v90 && !BYTE5(qword_1E5DD769ED4) )
        {
          v105 = __OFSUB__(v92, v94);
          v103 = v92 == v94;
          v104 = v92 - v94 < 0;
          if ( v92 == v94 )
          {
            v105 = __OFSUB__(v91, v93);
            v103 = v91 == v93;
            v104 = v91 - v93 < 0;
          }
          if ( v104 ^ v105 | v103 )
          {
            switch ( (char)v89 )
            {
              case '"':
                v106 = (const char *)&unk_1E5DD26BFDC;
                goto LABEL_230;
              case '\'':
                v106 = "'";
                goto LABEL_230;
              case '(':
                v106 = ")";
                goto LABEL_230;
              case '[':
                v106 = byte_1E5DD263FF0;
                goto LABEL_230;
              case '{':
                v106 = "}";
LABEL_230:
                sub_1E5DCE5F490(&dword_1E5DD769E80, (unsigned __int16)v89, 0);
                sub_1E5DCE5F490(&dword_1E5DD769E80, (unsigned int)*v106, 0);
                sub_1E5DCE60920(v108, v107, 0, 0);
LABEL_232:
                if ( (_BYTE)word_1E5DD769EFC
                  && ((unsigned int)sub_1E5DD0CB010((unsigned __int8)v89)
                   || (unsigned __int16)(v89 - 46) <= 0x31u
                   && (v109 = 0x2000000001001LL, _bittest64(&v109, (unsigned int)(v89 - 46)))) )
                {
                  sub_1E5DCE5A350((LPVOID *)v109, 0);
                }
                else if ( byte_1E5DD769EFE && (_WORD)v89 != 10 )
                {
                  sub_1E5DCE5A290();
                }
                goto LABEL_240;
            }
          }
        }
        sub_1E5DCE5F490(&dword_1E5DD769E80, (unsigned __int16)v89, v114);
        goto LABEL_232;
      }
LABEL_242:
      v110 = *(_DWORD *)(v84 + 14564);
      if ( v110 < 0 )
      {
        v111 = 0;
        v112 = v110 / 2 + v110;
        if ( v112 > 0 )
          v111 = v112;
        sub_1E5DCDDF4F0((int *)(v84 + 14560), v111);
      }
      *(_DWORD *)(v84 + 14560) = 0;
    }
  }
}

