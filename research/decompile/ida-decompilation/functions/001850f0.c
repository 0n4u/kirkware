// RVA 0x1850F0  EA 0x1E5DCD850F0  size 3338
// name sub_1E5DCD850F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD850F0(__int64 a1)
{
  int v2; // eax
  __int64 v3; // r14
  unsigned int v4; // ebx
  __m128i si128; // xmm6
  __int64 *v6; // rax
  __int64 *v7; // rdx
  __int64 v8; // rdx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  __int64 v12; // rdi
  _QWORD *v13; // rdx
  unsigned __int64 v14; // r8
  __int64 v15; // rcx
  __int128 *v16; // rdx
  _QWORD *v17; // rdx
  __int64 v18; // r15
  __int64 v19; // r13
  __int64 v20; // r12
  unsigned __int64 v21; // rdi
  __int128 *v22; // rsi
  unsigned int v23; // ebx
  unsigned __int64 v24; // rbx
  __int64 v25; // r14
  __int64 v26; // r15
  _QWORD *v27; // rsi
  unsigned __int64 v28; // rdi
  unsigned __int64 v29; // rbx
  __int64 v30; // r15
  __int64 v31; // r12
  unsigned __int64 v32; // rdi
  __int128 *v33; // rsi
  unsigned __int64 v34; // rbx
  __int64 v35; // r14
  __int64 v36; // r15
  _QWORD *v37; // rsi
  unsigned __int64 v38; // rdi
  unsigned __int64 v39; // rbx
  signed int v40; // ebx
  __int64 v41; // r15
  unsigned __int64 v42; // rdi
  __int128 *v43; // rsi
  unsigned __int64 v44; // rbx
  __int64 v45; // r14
  __int64 v46; // r15
  _QWORD *v47; // rsi
  unsigned __int64 v48; // rdi
  unsigned __int64 v49; // rbx
  char v50; // si
  unsigned int v51; // edi
  __int64 v52; // r14
  int v53; // eax
  char v54; // dl
  void *v55; // rcx
  __int64 v57; // rax
  __int64 v58; // rcx
  bool v59; // di
  int v60; // ecx
  void *v61; // rcx
  int j; // r14d
  int k; // edi
  __int64 *v64; // rax
  __int128 v65; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v66; // [rsp+40h] [rbp-C0h]
  __int64 v67; // [rsp+48h] [rbp-B8h]
  __int128 v68; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v69; // [rsp+68h] [rbp-98h]
  __int64 v70; // [rsp+70h] [rbp-90h]
  __int128 v71; // [rsp+78h] [rbp-88h] BYREF
  __m128i v72; // [rsp+88h] [rbp-78h]
  _QWORD v73[2]; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v74; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v75; // [rsp+B0h] [rbp-50h]
  __int128 v76; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v77; // [rsp+C8h] [rbp-38h]
  __int64 v78[2]; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v79; // [rsp+E0h] [rbp-20h]
  __int64 v80; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v81; // [rsp+F8h] [rbp-8h]
  __int128 v82; // [rsp+108h] [rbp+8h] BYREF
  __int64 v83; // [rsp+118h] [rbp+18h]
  __int64 v84; // [rsp+120h] [rbp+20h]
  __int128 v85; // [rsp+128h] [rbp+28h] BYREF
  __int64 v86; // [rsp+138h] [rbp+38h]
  __int64 v87; // [rsp+140h] [rbp+40h]
  __int128 v88; // [rsp+148h] [rbp+48h] BYREF
  __int64 v89; // [rsp+158h] [rbp+58h]
  __int64 v90; // [rsp+160h] [rbp+60h]
  _BYTE v91[32]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v92[32]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v93[32]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v94[32]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v95[40]; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v96[40]; // [rsp+218h] [rbp+118h] BYREF
  __int64 v98; // [rsp+2B0h] [rbp+1B0h]
  __int64 v99; // [rsp+2B0h] [rbp+1B0h]
  __int64 i; // [rsp+2B0h] [rbp+1B0h]
  __int64 v101; // [rsp+2B8h] [rbp+1B8h]
  __int64 v102; // [rsp+2B8h] [rbp+1B8h]
  __int64 v103; // [rsp+2B8h] [rbp+1B8h]

  qword_1E5DD3EA140(a1);
  v3 = v2;
  v76 = 0;
  v77 = 0;
  v4 = 1;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( v2 < 1 )
  {
LABEL_7:
    sub_1E5DCC52A80((__int64)v73, a1, 1u);
    sub_1E5DCC57020(&v80);
    if ( (unsigned int)qword_1E5DD3EA118(a1, 1) )
    {
      sub_1E5DCC52D50(v78, a1, 1u);
      sub_1E5DCD85E00(v91);
      sub_1E5DCC2A700((__int64)v91, (__int64)"RunConsoleCommand", 0x11u);
      v7 = v78;
      if ( v79.m128i_i64[1] > 0xFuLL )
        v7 = (__int64 *)v78[0];
      sub_1E5DCC2A700((__int64)v92, (__int64)v7, v79.m128i_u64[0]);
      v8 = v76;
      if ( (_QWORD)v76 != *((_QWORD *)&v76 + 1) )
      {
        v65 = 0;
        v9 = 0;
        v66 = 0;
        v10 = 15;
        v67 = 15;
        LOBYTE(v65) = 0;
        v11 = 0;
        if ( (__int64)(*((_QWORD *)&v76 + 1) - v76) >> 5 )
        {
          v12 = 0;
          do
          {
            v13 = (_QWORD *)(v12 + v8);
            v14 = v13[2];
            if ( v13[3] > 0xFu )
              v13 = (_QWORD *)*v13;
            sub_1E5DCC2A7F0((unsigned __int64 *)&v65, (__int64)v13, v14);
            v15 = *((_QWORD *)&v76 + 1);
            v8 = v76;
            if ( v11 < ((__int64)(*((_QWORD *)&v76 + 1) - v76) >> 5) - 1 )
            {
              sub_1E5DCC2A7F0((unsigned __int64 *)&v65, (__int64)" ", 1u);
              v15 = *((_QWORD *)&v76 + 1);
              v8 = v76;
            }
            ++v11;
            v12 += 32;
          }
          while ( v11 < (v15 - v8) >> 5 );
          v10 = v67;
          v9 = v66;
        }
        v16 = &v65;
        if ( v10 > 0xF )
          v16 = (__int128 *)v65;
        sub_1E5DCC2A700((__int64)v93, (__int64)v16, v9);
        sub_1E5DCC10CE0((__int64)&v65);
      }
      v17 = v73;
      if ( v75 > 0xF )
        v17 = (_QWORD *)v73[0];
      sub_1E5DCC2A700((__int64)v96, (__int64)v17, v74);
      sub_1E5DCF2CB00(v91);
      sub_1E5DCC10CE0((__int64)v96);
      sub_1E5DCC10CE0((__int64)v95);
      sub_1E5DCC10CE0((__int64)v94);
      sub_1E5DCC10CE0((__int64)v93);
      sub_1E5DCC10CE0((__int64)v92);
      sub_1E5DCC10CE0((__int64)v91);
      sub_1E5DCC10CE0((__int64)v78);
    }
    v18 = v80;
    v98 = v80;
    v101 = v81;
    v19 = v3;
    if ( v80 != v81 )
    {
      do
      {
        v20 = *(_QWORD *)(v18 + 32);
        v82 = 0;
        v83 = 0;
        v84 = 0;
        *(_QWORD *)&v82 = sub_1E5DCC108E0(0x20u);
        v83 = 17;
        v84 = 31;
        strcpy((char *)v82, "RunConsoleCommand");
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v20, &v82) )
        {
          v65 = 0;
          v66 = 0;
          v67 = 0;
          v21 = v74;
          v22 = (__int128 *)v73;
          if ( v75 > 0xF )
            v22 = (__int128 *)v73[0];
          if ( v74 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( v74 > 0xF )
          {
            v24 = v74 | 0xF;
            if ( (v74 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v24 < 0x16 )
                v24 = 22;
            }
            else
            {
              v24 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v65 = sub_1E5DCC108E0(v24 + 1);
            v66 = v21;
            v67 = v24;
            sub_1E5DD16B4D0(v65, v22, v21 + 1);
          }
          else
          {
            v66 = v74;
            v67 = 15;
            v65 = *v22;
          }
          sub_1E5DCC55850(v20, &v65);
          v25 = 0;
          if ( v19 > 0 )
          {
            v26 = 0;
            do
            {
              v27 = (_QWORD *)(v26 + v76);
              v68 = 0;
              v69 = 0;
              v70 = 0;
              v28 = *(_QWORD *)(v26 + v76 + 16);
              if ( *(_QWORD *)(v26 + v76 + 24) > 0xFu )
                v27 = (_QWORD *)*v27;
              if ( v28 > 0x7FFFFFFFFFFFFFFFLL )
                sub_1E5DCC05CE0();
              if ( v28 > 0xF )
              {
                v29 = v28 | 0xF;
                if ( (v28 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v29 < 0x16 )
                    v29 = 22;
                }
                else
                {
                  v29 = 0x7FFFFFFFFFFFFFFFLL;
                }
                *(_QWORD *)&v68 = sub_1E5DCC108E0(v29 + 1);
                v69 = v28;
                v70 = v29;
                sub_1E5DD16B4D0(v68, v27, v28 + 1);
              }
              else
              {
                v69 = *(_QWORD *)(v26 + v76 + 16);
                v70 = 15;
                v68 = *(_OWORD *)v27;
              }
              sub_1E5DCC55850(v20, &v68);
              ++v25;
              v26 += 32;
            }
            while ( v25 < v19 );
            v18 = v98;
          }
          v85 = 0;
          v86 = 0;
          v87 = 0;
          *(_QWORD *)&v85 = sub_1E5DCC108E0(0x20u);
          v86 = 17;
          v87 = 31;
          strcpy((char *)v85, "RunConsoleCommand");
          sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v20, &v85, v19 + 1);
        }
        v18 += 40;
        v98 = v18;
      }
      while ( v18 != v101 );
      v102 = v81;
      v30 = v80;
      v99 = v80;
      if ( v80 != v81 )
      {
        do
        {
          v31 = *(_QWORD *)(v30 + 32);
          v88 = 0;
          v89 = 0;
          v90 = 0;
          *(_QWORD *)&v88 = sub_1E5DCC108E0(0x20u);
          v89 = 17;
          v90 = 31;
          strcpy((char *)v88, "RunConsoleCommand");
          if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v31, &v88) )
          {
            v68 = 0;
            v69 = 0;
            v70 = 0;
            v32 = v74;
            v33 = (__int128 *)v73;
            if ( v75 > 0xF )
              v33 = (__int128 *)v73[0];
            if ( v74 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05CE0();
            if ( v74 > 0xF )
            {
              v34 = v74 | 0xF;
              if ( (v74 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v34 < 0x16 )
                  v34 = 22;
              }
              else
              {
                v34 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v68 = sub_1E5DCC108E0(v34 + 1);
              v69 = v32;
              v70 = v34;
              sub_1E5DD16B4D0(v68, v33, v32 + 1);
            }
            else
            {
              v69 = v74;
              v70 = 15;
              v68 = *v33;
            }
            sub_1E5DCC55850(v31, &v68);
            v35 = 0;
            if ( v19 > 0 )
            {
              v36 = 0;
              do
              {
                v37 = (_QWORD *)(v36 + v76);
                v65 = 0;
                v66 = 0;
                v67 = 0;
                v38 = *(_QWORD *)(v36 + v76 + 16);
                if ( *(_QWORD *)(v36 + v76 + 24) > 0xFu )
                  v37 = (_QWORD *)*v37;
                if ( v38 > 0x7FFFFFFFFFFFFFFFLL )
                  sub_1E5DCC05CE0();
                if ( v38 > 0xF )
                {
                  v39 = v38 | 0xF;
                  if ( (v38 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( v39 < 0x16 )
                      v39 = 22;
                  }
                  else
                  {
                    v39 = 0x7FFFFFFFFFFFFFFFLL;
                  }
                  *(_QWORD *)&v65 = sub_1E5DCC108E0(v39 + 1);
                  v66 = v38;
                  v67 = v39;
                  sub_1E5DD16B4D0(v65, v37, v38 + 1);
                }
                else
                {
                  v66 = *(_QWORD *)(v36 + v76 + 16);
                  v67 = 15;
                  v65 = *(_OWORD *)v37;
                }
                sub_1E5DCC55850(v31, &v65);
                ++v35;
                v36 += 32;
              }
              while ( v35 < v19 );
              v30 = v99;
            }
            v71 = 0;
            v72 = 0u;
            *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
            v72.m128i_i64[0] = 17;
            v72.m128i_i64[1] = 31;
            strcpy((char *)v71, "RunConsoleCommand");
            v40 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v31, (__int64)&v71, (int)v19 + 1, 1);
            if ( sub_1E5DCC55C00(v31, 0xFFFFFFFF) && (unsigned int)qword_1E5DD3EA160(v31, 0xFFFFFFFFLL) == 1 )
            {
LABEL_143:
              sub_1E5DCC55E80(v31, v40);
              v23 = 0;
              goto LABEL_119;
            }
            sub_1E5DCC55E80(v31, v40);
          }
          v30 += 40;
          v99 = v30;
        }
        while ( v30 != v102 );
        v103 = v81;
        v41 = v80;
        for ( i = v80; v41 != v103; i = v41 )
        {
          v31 = *(_QWORD *)(v41 + 32);
          v71 = 0;
          v72 = 0u;
          *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
          v72.m128i_i64[0] = 17;
          v72.m128i_i64[1] = 31;
          strcpy((char *)v71, "RunConsoleCommand");
          if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v31, &v71) )
          {
            v68 = 0;
            v69 = 0;
            v70 = 0;
            v42 = v74;
            v43 = (__int128 *)v73;
            if ( v75 > 0xF )
              v43 = (__int128 *)v73[0];
            if ( v74 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05CE0();
            if ( v74 > 0xF )
            {
              v44 = v74 | 0xF;
              if ( (v74 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v44 < 0x16 )
                  v44 = 22;
              }
              else
              {
                v44 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v68 = sub_1E5DCC108E0(v44 + 1);
              v69 = v42;
              v70 = v44;
              sub_1E5DD16B4D0(v68, v43, v42 + 1);
            }
            else
            {
              v69 = v74;
              v70 = 15;
              v68 = *v43;
            }
            sub_1E5DCC55850(v31, &v68);
            v45 = 0;
            if ( v19 > 0 )
            {
              v46 = 0;
              do
              {
                v47 = (_QWORD *)(v46 + v76);
                v65 = 0;
                v66 = 0;
                v67 = 0;
                v48 = *(_QWORD *)(v46 + v76 + 16);
                if ( *(_QWORD *)(v46 + v76 + 24) > 0xFu )
                  v47 = (_QWORD *)*v47;
                if ( v48 > 0x7FFFFFFFFFFFFFFFLL )
                  goto LABEL_150;
                if ( v48 > 0xF )
                {
                  v49 = v48 | 0xF;
                  if ( (v48 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( v49 < 0x16 )
                      v49 = 22;
                  }
                  else
                  {
                    v49 = 0x7FFFFFFFFFFFFFFFLL;
                  }
                  *(_QWORD *)&v65 = sub_1E5DCC108E0(v49 + 1);
                  v66 = v48;
                  v67 = v49;
                  sub_1E5DD16B4D0(v65, v47, v48 + 1);
                }
                else
                {
                  v66 = *(_QWORD *)(v46 + v76 + 16);
                  v67 = 15;
                  v65 = *(_OWORD *)v47;
                }
                sub_1E5DCC55850(v31, &v65);
                ++v45;
                v46 += 32;
              }
              while ( v45 < v19 );
              v41 = i;
            }
            v71 = 0;
            v72 = 0u;
            *(_QWORD *)&v71 = sub_1E5DCC108E0(0x20u);
            v72.m128i_i64[0] = 17;
            v72.m128i_i64[1] = 31;
            strcpy((char *)v71, "RunConsoleCommand");
            v40 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v31, (__int64)&v71, (int)v19 + 1, -1);
            if ( v40 > 0 )
            {
              v50 = 1;
              v51 = -1;
              v52 = (unsigned int)v40;
              do
              {
                v53 = qword_1E5DD3EA118(v31, v51);
                v54 = 0;
                if ( v53 )
                  v54 = v50;
                v50 = v54;
                --v51;
                --v52;
              }
              while ( v52 );
              if ( v54 )
              {
                sub_1E5DCC55ED0(a1, (__int64)qword_1E5DD3EA790);
                v57 = sub_1E5DCC572C0((__int64)v78, v31);
                v58 = *(_QWORD *)(v57 + 16);
                if ( *(_QWORD *)(v57 + 24) > 0xFu )
                  v57 = *(_QWORD *)v57;
                if ( v58 == 6 )
                {
                  v60 = *(_DWORD *)v57 - 1701407843;
                  if ( *(_DWORD *)v57 == 1701407843 )
                    v60 = *(unsigned __int16 *)(v57 + 4) - 29806;
                  v59 = v60 == 0;
                }
                else
                {
                  v59 = 0;
                }
                if ( v79.m128i_i64[1] > 0xFuLL )
                {
                  v61 = (void *)v78[0];
                  if ( (unsigned __int64)(v79.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v61 = *(void **)(v78[0] - 8);
                    if ( (unsigned __int64)(v78[0] - (_QWORD)v61 - 8) > 0x1F )
                    {
                      sub_1E5DD0C2024(0, 0, 0, 0, 0);
                      JUMPOUT(0x1E5DCD85DF9LL);
                    }
                  }
                  sub_1E5DD09C290(v61);
                }
                v79 = si128;
                LOBYTE(v78[0]) = 0;
                if ( v59 )
                {
                  for ( j = 1; j <= v40; ++j )
                    qword_1E5DD3EA168(a1, (unsigned int)(j + ~v40));
                }
                else
                {
                  for ( k = 0; k < v40; ++k )
                  {
                    v64 = sub_1E5DCC557E0((__int64 *)&v71, v31, k - v40);
                    sub_1E5DCC55850(a1, v64);
                  }
                }
                qword_1E5DD3EA4B0(a1, (unsigned int)v40, 0, 0);
                goto LABEL_143;
              }
            }
            sub_1E5DCC55E80(v31, v40);
          }
          v41 += 40;
        }
      }
    }
    v23 = qword_1E5DD3EA790(a1);
LABEL_119:
    sub_1E5DCC0EAC0(&v80);
    if ( v75 > 0xF )
    {
      v55 = (void *)v73[0];
      if ( v75 + 1 >= 0x1000 )
      {
        v55 = *(void **)(v73[0] - 8LL);
        if ( (unsigned __int64)(v73[0] - (_QWORD)v55 - 8LL) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_150:
          sub_1E5DCC05CE0();
        }
      }
      sub_1E5DD09C290(v55);
    }
    v74 = 0;
    v75 = 15;
    LOBYTE(v73[0]) = 0;
  }
  else
  {
    while ( (unsigned int)qword_1E5DD3EA130(a1, v4) || (unsigned int)qword_1E5DD3EA118(a1, v4) )
    {
      v6 = sub_1E5DCC557E0((__int64 *)&v71, a1, v4);
      sub_1E5DCC384D0((__int64 *)&v76, (__int128 *)v6);
      if ( v72.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v71, (void *)v71, v72.m128i_i64[1]);
      v72 = si128;
      LOBYTE(v71) = 0;
      if ( (int)++v4 > (int)v3 )
        goto LABEL_7;
    }
    v23 = qword_1E5DD3EA790(a1);
  }
  sub_1E5DCC2A450((__int64 *)&v76);
  return v23;
}

