// RVA 0x192C60  EA 0x1E5DCD92C60  size 5359
// name sub_1E5DCD92C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD92C60(__int64 a1, __int64 a2)
{
  _UNKNOWN **v2; // rax
  int v3; // r15d
  __m128i si128; // xmm7
  __m128i v5; // xmm8
  float v6; // xmm6_4
  __int64 v7; // rdi
  __int64 v8; // r8
  int v9; // ecx
  __int64 v10; // rsi
  __int64 v11; // rcx
  int v12; // eax
  float v13; // xmm0_4
  bool v14; // al
  float v15; // xmm0_4
  _QWORD *v16; // rdx
  size_t v17; // r8
  _QWORD *v18; // rdx
  __int64 v19; // rbx
  size_t v20; // r8
  _QWORD *v21; // rax
  __int64 v22; // rcx
  unsigned __int8 v23; // al
  int v24; // eax
  char v25; // bl
  void *v26; // rcx
  _QWORD *v27; // rdx
  __int128 *v28; // rdx
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  __int64 v35; // rcx
  LPVOID v36; // rbx
  _QWORD *v37; // rcx
  LPVOID i; // rdx
  _DWORD *v39; // rax
  int v40; // ecx
  int v41; // ecx
  __int64 v42; // r8
  __int64 v43; // rcx
  int v44; // eax
  int v45; // r14d
  __int64 v46; // rax
  __int64 v47; // rbx
  float *v48; // rax
  float v49; // xmm1_4
  int v50; // eax
  int v51; // ebx
  __int64 v52; // r14
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  float v57; // xmm0_4
  double v58; // xmm0_8
  float v59; // xmm7_4
  float v60; // xmm0_4
  __int64 *v61; // rcx
  int *v62; // rax
  int v63; // xmm7_4
  float v64; // xmm0_4
  int *v65; // rcx
  int *v66; // rax
  int v67; // xmm1_4
  __int64 v68; // xmm6_8
  int v69; // ebx
  float v70; // xmm0_4
  __int64 *v71; // rdx
  size_t v72; // r8
  __int64 *v73; // rdx
  size_t v74; // r8
  void **v75; // rdx
  size_t v76; // r8
  float v77; // xmm0_4
  float v78; // xmm0_4
  float v79; // xmm1_4
  float v80; // xmm0_4
  __int64 v82; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v83; // [rsp+38h] [rbp-C8h]
  __int64 v84; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v85[3]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v86; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v87; // [rsp+68h] [rbp-98h]
  __int128 v88[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v89; // [rsp+90h] [rbp-70h] BYREF
  __int128 v90; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v91; // [rsp+B0h] [rbp-50h]
  __int128 v92; // [rsp+C0h] [rbp-40h]
  __int128 v93; // [rsp+D0h] [rbp-30h]
  __m128i v94; // [rsp+E0h] [rbp-20h]
  LPVOID *v95; // [rsp+F0h] [rbp-10h]
  __int64 v96; // [rsp+F8h] [rbp-8h]
  _QWORD v97[3]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v98; // [rsp+118h] [rbp+18h]
  __int128 v99; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v100[2]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v101[160]; // [rsp+140h] [rbp+40h] BYREF
  void **v102; // [rsp+1E0h] [rbp+E0h] BYREF
  _UNKNOWN *retaddr; // [rsp+2D8h] [rbp+1D8h] BYREF
  _QWORD *v104; // [rsp+2E0h] [rbp+1E0h] BYREF
  int v105; // [rsp+2E8h] [rbp+1E8h] BYREF
  int v106; // [rsp+2F0h] [rbp+1F0h] BYREF

  v2 = &retaddr;
  v3 = 0;
  LODWORD(v104) = 0;
  if ( !byte_1E5DD76967B )
    return (char)v2;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
  v5 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
LABEL_3:
  LOBYTE(v2) = qword_1E5DD76B598;
  if ( qword_1E5DD76B590 == qword_1E5DD76B598 )
    return (char)v2;
  if ( !qword_1E5DD3EA8A8 )
    return (char)v2;
  LOBYTE(v2) = qword_1E5DD3EA8B8;
  if ( !qword_1E5DD3EA8B8 )
    return (char)v2;
  v6 = *(double *)(qword_1E5DD3EA8B8 + 16);
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v7 = qword_1E5DD76B590;
          v8 = 0x4EC4EC4EC4EC4EC5LL * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5);
          v9 = dword_1E5DD76A2F8;
          if ( dword_1E5DD76A2F8 >= (int)v8 )
          {
LABEL_22:
            byte_1E5DD76967B = 0;
            return (char)v2;
          }
          v10 = 416LL * dword_1E5DD76A2F8;
          if ( *(int *)(v10 + qword_1E5DD76B590 + 332) < 0 )
            break;
          LODWORD(v2) = ++dword_1E5DD76A2F8;
          if ( v9 + 1 < (int)v8 )
          {
            a2 = (unsigned int)(v9 + 2);
            do
            {
              v11 = 416LL * (int)v2;
              LOBYTE(v2) = qword_1E5DD76B590;
              if ( *(int *)(v11 + qword_1E5DD76B590 + 332) < 0 )
                break;
              LODWORD(v2) = a2;
              dword_1E5DD76A2F8 = a2;
              a2 = (unsigned int)(a2 + 1);
            }
            while ( (int)v2 < (int)v8 );
          }
        }
        LODWORD(v2) = *(_DWORD *)(v10 + qword_1E5DD76B590);
        switch ( (_DWORD)v2 )
        {
          case 0:
            byte_1E5DD76967F = 0;
            byte_1E5DD76942C = 0;
            sub_1E5DCDA21B0(dword_1E5DD76A2F8, a2, v8, 0x666666666666666LL);
            sub_1E5DCD4A740((const void **)&xmmword_1E5DD769BB0, v10 + v7 + 4);
            qword_1E5DD769BA0 = *(_QWORD *)(v10 + v7 + 4);
            dword_1E5DD769BA8 = *(_DWORD *)(v10 + v7 + 12);
            byte_1E5DD769C88 = *(_BYTE *)(v10 + v7 + 301);
            dword_1E5DD769C8C = *(_DWORD *)(v10 + v7 + 304);
            byte_1E5DD769C90 = *(_BYTE *)(v10 + v7 + 308);
            if ( *(float *)(v10 + v7 + 312) <= 0.0 )
              dword_1E5DD769C94 = 1109393408;
            else
              dword_1E5DD769C94 = *(_DWORD *)(v10 + v7 + 312);
            byte_1E5DD769AC0 = 1;
            byte_1E5DD769AD0 = 1;
            word_1E5DD769B5C = 256;
            dword_1E5DD769C50 = 0;
            if ( *((_QWORD *)&xmmword_1E5DD769BC0 + 1) != (_QWORD)xmmword_1E5DD769BD0 )
              *(_QWORD *)&xmmword_1E5DD769BD0 = *((_QWORD *)&xmmword_1E5DD769BC0 + 1);
            dword_1E5DD769B58 = 0;
            dword_1E5DD769BF8 = -2;
            qword_1E5DD76B688 = qword_1E5DD3D4A74;
            dword_1E5DD76B690 = dword_1E5DD3D4A7C;
            LOBYTE(v2) = dword_1E5DD3D4A7C;
            return (char)v2;
          case 1:
            if ( *(_BYTE *)(v10 + qword_1E5DD76B590 + 292) && *(float *)(v10 + qword_1E5DD76B590 + 296) > 0.0 )
            {
              byte_1E5DD769708 = 1;
              byte_1E5DD76942F = 0;
              qword_1E5DD76B5C0 = *(_QWORD *)(v10 + qword_1E5DD76B590 + 16);
              dword_1E5DD76B5C8 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 24);
              *(float *)&dword_1E5DD2FA990 = *(float *)(v10 + qword_1E5DD76B590 + 296) / 1000.0;
              LOBYTE(v2) = *(_BYTE *)(v10 + qword_1E5DD76B590 + 300);
              byte_1E5DD76967E = (char)v2;
              return (char)v2;
            }
            qword_1E5DD76B6A8 = *(_QWORD *)(v10 + qword_1E5DD76B590 + 16);
            dword_1E5DD76B6B0 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 24);
            goto LABEL_221;
          case 2:
            v12 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 28);
            dword_1E5DD76B6F4 = v12;
            v13 = *(float *)(v10 + qword_1E5DD76B590 + 32);
            if ( v13 <= 0.0 )
            {
              v14 = v12 != 0;
              v15 = 0.0;
            }
            else
            {
              v14 = 0;
              v15 = (float)(v13 / 1000.0) + v6;
            }
            dword_1E5DD76B5D8 = LODWORD(v15);
            byte_1E5DD7693EC = v14;
            goto LABEL_21;
          case 3:
            if ( *(_QWORD *)(v10 + qword_1E5DD76B590 + 64) )
            {
              v16 = (_QWORD *)(v10 + qword_1E5DD76B590 + 48);
              if ( *(_QWORD *)(v10 + qword_1E5DD76B590 + 72) > 0xFu )
                v16 = (_QWORD *)*v16;
              *(_OWORD *)&v85[1] = 0;
              v86 = 0;
              v87 = 0;
              v17 = -1;
              do
                ++v17;
              while ( *((_BYTE *)v16 + v17) );
              sub_1E5DCC0CA90(&v85[1], v16, v17);
              v104 = &v85[1];
              v18 = &v85[1];
              if ( v87 > 0xF )
                v18 = (_QWORD *)v85[1];
              (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)qword_1E5DD3EA8A8 + 56LL))(qword_1E5DD3EA8A8, v18);
              sub_1E5DCC10CE0((__int64)&v85[1]);
            }
            goto LABEL_21;
          case 5:
            v19 = v10 + qword_1E5DD76B590;
            if ( *(_QWORD *)(v10 + qword_1E5DD76B590 + 128) )
            {
              v90 = 0;
              v91 = 0;
              *(_QWORD *)&v90 = sub_1E5DCC108E0(0x20u);
              v91 = v5;
              strcpy((char *)v90, "C:/secretservice/luas/");
              sub_1E5DCC0F400((__int64)&v85[1], v19 + 112);
              v20 = v86;
              if ( v86 < 4 )
                goto LABEL_45;
              v93 = 0;
              v21 = &v85[1];
              if ( v87 > 0xF )
                v21 = (_QWORD *)v85[1];
              v94 = si128;
              LODWORD(v93) = *(_DWORD *)((char *)v21 + v86 - 4);
              BYTE4(v93) = 0;
              v3 |= 3u;
              v22 = 0;
              while ( 1 )
              {
                v23 = *((_BYTE *)&v93 + v22++);
                if ( v23 != aLua_2[v22 - 1] )
                  break;
                if ( v22 == 4 )
                {
                  v24 = 0;
                  goto LABEL_43;
                }
              }
              v24 = v23 < (unsigned __int8)aLua_2[v22 - 1] ? -1 : 1;
LABEL_43:
              if ( v24 )
LABEL_45:
                v25 = 1;
              else
                v25 = 0;
              if ( (v3 & 1) != 0 )
              {
                v3 &= ~1u;
                if ( v94.m128i_i64[1] > 0xFuLL )
                {
                  v26 = (void *)v93;
                  if ( (unsigned __int64)(v94.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v26 = *(void **)(v93 - 8);
                    if ( (unsigned __int64)(v93 - (_QWORD)v26 - 8) > 0x1F )
                      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                  }
                  j_j_j__free_base(v26);
                  v20 = v86;
                }
              }
              if ( v25 )
              {
                sub_1E5DCC2A7F0(&v85[1], ".lua", 4u);
                v20 = v86;
              }
              v27 = &v85[1];
              if ( v87 > 0xF )
                v27 = (_QWORD *)v85[1];
              sub_1E5DCC2A7F0(&v90, v27, v20);
              v28 = &v90;
              if ( v91.m128i_i64[1] > 0xFuLL )
                v28 = (__int128 *)v90;
              sub_1E5DCC87BD0((__int64)v100, (__int64)v28, 1, 0x40u, 1);
              *(_QWORD *)((char *)v100 + *(int *)(v100[0] + 4LL)) = &std::ifstream::`vftable';
              *(_DWORD *)((char *)&v99 + *(int *)(v100[0] + 4LL) + 12) = *(_DWORD *)(v100[0] + 4LL) - 176;
              v29 = *(int *)(v100[0] + 4LL);
              if ( (v101[v29] & 6) == 0 )
              {
                *(_QWORD *)&v89 = 0;
                WORD4(v89) = 1;
                *(_QWORD *)&v92 = *(_QWORD *)&v101[v29 + 56];
                BYTE8(v92) = (_QWORD)v92 == 0;
                BYTE9(v92) = 0;
                v99 = v89;
                v88[0] = v92;
                sub_1E5DCC84D60(v97, v88, &v99);
                sub_1E5DCCCF900((__int64)v100);
                if ( v97[2] )
                  sub_1E5DCD97C30(v97, *(unsigned __int8 *)(v10 + v7 + 144), v30, v31);
                if ( v98 > 0xF )
                {
                  v32 = (void *)v97[0];
                  if ( v98 + 1 >= 0x1000 )
                  {
                    v32 = *(void **)(v97[0] - 8LL);
                    if ( (unsigned __int64)(v97[0] - (_QWORD)v32 - 8LL) > 0x1F )
                      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                  }
                  j_j_j__free_base(v32);
                }
              }
              *(_QWORD *)((char *)v100 + *(int *)(v100[0] + 4LL)) = &std::ifstream::`vftable';
              *(_DWORD *)((char *)&v99 + *(int *)(v100[0] + 4LL) + 12) = *(_DWORD *)(v100[0] + 4LL) - 176;
              sub_1E5DCC86680((__int64)v101);
              *(_QWORD *)((char *)v100 + *(int *)(v100[0] + 4LL)) = &std::istream::`vftable';
              *(_DWORD *)((char *)&v99 + *(int *)(v100[0] + 4LL) + 12) = *(_DWORD *)(v100[0] + 4LL) - 24;
              v102 = &std::ios_base::`vftable';
              std::ios_base::_Ios_base_dtor((struct std::ios_base *)&v102);
              if ( v87 > 0xF )
              {
                v33 = (void *)v85[1];
                if ( v87 + 1 >= 0x1000 )
                {
                  v33 = *(void **)(v85[1] - 8LL);
                  if ( (unsigned __int64)(v85[1] - (_QWORD)v33 - 8LL) > 0x1F )
                    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                }
                j_j_j__free_base(v33);
              }
              v86 = 0;
              v87 = 15;
              LOBYTE(v85[1]) = 0;
              if ( v91.m128i_i64[1] > 0xFuLL )
              {
                v34 = (void *)v90;
                if ( (unsigned __int64)(v91.m128i_i64[1] + 1) >= 0x1000 )
                {
                  v34 = *(void **)(v90 - 8);
                  if ( (unsigned __int64)(v90 - (_QWORD)v34 - 8) > 0x1F )
                    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                }
                j_j_j__free_base(v34);
              }
            }
            else
            {
              v35 = v10 + qword_1E5DD76B590 + 80;
              if ( *(_QWORD *)(v35 + 16) )
                sub_1E5DCD97C30(v35, *(unsigned __int8 *)(v10 + qword_1E5DD76B590 + 144), v8, 0x666666666666666LL);
            }
            goto LABEL_21;
          case 4:
            *(float *)&dword_1E5DD76B5AC = (float)(*(float *)(v10 + qword_1E5DD76B590 + 36) / 1000.0) + v6;
            LOBYTE(v2) = sub_1E5DCD92AB0();
            if ( !(_BYTE)v2 || *(float *)(v10 + v7 + 36) > 0.0 )
              return (char)v2;
            dword_1E5DD76B5AC = 0;
            goto LABEL_159;
          case 6:
            byte_1E5DD76967F = 1;
            qword_1E5DD76B638 = *(_QWORD *)(v10 + qword_1E5DD76B590 + 148);
            dword_1E5DD76B640 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 156);
            qword_1E5DD76B6E8 = *(_QWORD *)(v10 + qword_1E5DD76B590 + 160);
            LODWORD(v2) = *(_DWORD *)(v10 + qword_1E5DD76B590 + 168);
            dword_1E5DD76B6F0 = (int)v2;
            return (char)v2;
          case 7:
            byte_1E5DD76942C = 1;
            dword_1E5DD2FA8F8 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 172);
            return (char)v2;
          case 8:
            dword_1E5DD76B6B4 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 176);
            dword_1E5DD76B5BC = *(_DWORD *)(v10 + qword_1E5DD76B590 + 180);
            goto LABEL_21;
          case 9:
            word_1E5DD769818 = *(_WORD *)(v10 + qword_1E5DD76B590 + 184);
            word_1E5DD769788 = *(_WORD *)(v10 + qword_1E5DD76B590 + 186);
            goto LABEL_21;
          case 0xA:
            xmmword_1E5DD769A10 = *(_OWORD *)(v10 + qword_1E5DD76B590 + 188);
            xmmword_1E5DD769A20 = *(_OWORD *)(v10 + qword_1E5DD76B590 + 204);
            xmmword_1E5DD769A30 = *(_OWORD *)(v10 + qword_1E5DD76B590 + 220);
            xmmword_1E5DD769A40 = *(_OWORD *)(v10 + qword_1E5DD76B590 + 236);
            xmmword_1E5DD769A50 = *(_OWORD *)(v10 + qword_1E5DD76B590 + 252);
            LODWORD(v2) = *(_DWORD *)(v10 + qword_1E5DD76B590 + 268);
            dword_1E5DD769A60 = (int)v2;
            byte_1E5DD76942E = 1;
            v79 = *(float *)(v10 + qword_1E5DD76B590 + 32);
            if ( v79 <= 0.0 )
              v80 = 0.0;
            else
              v80 = (float)(v79 / 1000.0) + v6;
            dword_1E5DD76B178 = LODWORD(v80);
            byte_1E5DD769679 = v79 <= 0.0;
            return (char)v2;
          case 0xB:
            dword_1E5DD2FA77C = *(_DWORD *)(v10 + qword_1E5DD76B590 + 272);
LABEL_84:
            LODWORD(v2) = *(_DWORD *)(v10 + qword_1E5DD76B590 + 276);
            goto LABEL_85;
        }
        if ( (_DWORD)v2 != 12 )
          break;
        if ( *(_DWORD *)(v10 + qword_1E5DD76B590 + 280) )
        {
          v36 = qword_1E5DD769A00;
          v37 = *((_QWORD **)qword_1E5DD769A00 + 1);
          *(_QWORD *)&v88[0] = v37;
          DWORD2(v88[0]) = 0;
          for ( i = qword_1E5DD769A00; !*((_BYTE *)v37 + 25); v37 = (_QWORD *)*v37 )
          {
            *(_QWORD *)&v88[0] = v37;
            if ( *((_DWORD *)v37 + 7) >= dword_1E5DD76A2F8 )
            {
              DWORD2(v88[0]) = 1;
              i = v37;
            }
            else
            {
              DWORD2(v88[0]) = 0;
              v37 += 2;
            }
          }
          if ( *((_BYTE *)i + 25) || dword_1E5DD76A2F8 < *((_DWORD *)i + 7) )
          {
            if ( qword_1E5DD769A08 == 0x666666666666666LL )
              unknown_libname_73();
            v95 = &qword_1E5DD769A00;
            v96 = 0;
            v39 = operator new(0x28u);
            v39[7] = dword_1E5DD76A2F8;
            v39[8] = 0;
            *(_QWORD *)v39 = v36;
            *((_QWORD *)v39 + 1) = v36;
            *((_QWORD *)v39 + 2) = v36;
            *((_WORD *)v39 + 12) = 0;
            v96 = 0;
            i = (LPVOID)sub_1E5DCC2E560(&qword_1E5DD769A00, (__int64)v88, (__int64)v39);
          }
          v40 = *((_DWORD *)i + 8);
          if ( v40 <= 0 )
            v40 = *(_DWORD *)(v10 + v7 + 280);
          v41 = v40 - 1;
          *((_DWORD *)i + 8) = v41;
          if ( v41 <= 0 )
            goto LABEL_113;
        }
        LODWORD(v2) = *(_DWORD *)(v10 + v7 + 272);
        if ( (int)v2 < 0 )
          goto LABEL_113;
        v42 = 0x4EC4EC4EC4EC4EC5LL * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5);
        if ( (int)v2 >= (int)v42 )
          goto LABEL_113;
        dword_1E5DD76A2F8 = *(_DWORD *)(v10 + v7 + 272);
        a2 = (unsigned int)((_DWORD)v2 + 1);
        do
        {
          v43 = 416LL * (int)v2;
          LOBYTE(v2) = qword_1E5DD76B590;
          if ( *(int *)(v43 + qword_1E5DD76B590 + 332) < 0 )
            break;
          LODWORD(v2) = a2;
          dword_1E5DD76A2F8 = a2;
          a2 = (unsigned int)(a2 + 1);
        }
        while ( (int)v2 < (int)v42 );
      }
      if ( (_DWORD)v2 == 13 )
      {
        byte_1E5DD7693ED = 1;
        dword_1E5DD76B5A8 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 272);
        dword_1E5DD2FA998 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 276);
        qword_1E5DD76B730 = *(_QWORD *)(v10 + qword_1E5DD76B590 + 148);
        dword_1E5DD76B738 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 156);
        qword_1E5DD76B6C8 = *(_QWORD *)(v10 + qword_1E5DD76B590 + 160);
        LODWORD(v2) = *(_DWORD *)(v10 + qword_1E5DD76B590 + 168);
        dword_1E5DD76B6D0 = (int)v2;
        return (char)v2;
      }
      if ( (_DWORD)v2 == 14 )
      {
        dword_1E5DD2FA98C = *(_DWORD *)(v10 + qword_1E5DD76B590 + 272);
        goto LABEL_84;
      }
      if ( (_DWORD)v2 != 15 )
        break;
      dword_1E5DD2FA79C = *(_DWORD *)(v10 + qword_1E5DD76B590 + 272);
      LODWORD(v2) = *(_DWORD *)(v10 + qword_1E5DD76B590 + 276);
      dword_1E5DD2FA770 = (int)v2;
LABEL_85:
      if ( (int)v2 < 0 || (int)v2 >= (int)v8 )
      {
LABEL_113:
        LOBYTE(v2) = sub_1E5DCD92AB0();
        if ( !(_BYTE)v2 )
          return (char)v2;
      }
      else
      {
        dword_1E5DD76A2F8 = (int)v2;
      }
    }
    if ( (_DWORD)v2 == 16 )
      break;
    switch ( (_DWORD)v2 )
    {
      case 0x11:
        byte_1E5DD769709 = 1;
        qword_1E5DD76B6D8 = *(_QWORD *)(v10 + qword_1E5DD76B590 + 4);
        dword_1E5DD76B6E0 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 12);
        dword_1E5DD76B648 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 284);
        dword_1E5DD2FA778 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 272);
        LODWORD(v2) = *(_DWORD *)(v10 + qword_1E5DD76B590 + 276);
        dword_1E5DD2FA774 = (int)v2;
        return (char)v2;
      case 0x12:
        byte_1E5DD43C64E = 1;
        dword_1E5DD76B6D4 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 288);
        dword_1E5DD2FA7F8 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 272);
        LODWORD(v2) = *(_DWORD *)(v10 + qword_1E5DD76B590 + 276);
        dword_1E5DD2FA780 = (int)v2;
        return (char)v2;
      case 0x13:
        byte_1E5DD769428 = 1;
        qword_1E5DD76B5F0 = *(_QWORD *)(v10 + qword_1E5DD76B590 + 16);
        dword_1E5DD76B5F8 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 24);
        v78 = *(float *)(v10 + qword_1E5DD76B590 + 288);
        if ( v78 <= 0.0 )
          v78 = 5.0;
        dword_1E5DD2FA7C8 = LODWORD(v78);
        dword_1E5DD2FA960 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 272);
        LODWORD(v2) = *(_DWORD *)(v10 + qword_1E5DD76B590 + 276);
        dword_1E5DD2FA9A0 = (int)v2;
        return (char)v2;
      case 0x14:
        byte_1E5DD76967A = 1;
        dword_1E5DD76B644 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 28);
        dword_1E5DD2FA994 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 272);
        LODWORD(v2) = *(_DWORD *)(v10 + qword_1E5DD76B590 + 276);
        dword_1E5DD2FA988 = (int)v2;
        return (char)v2;
      case 0x15:
        byte_1E5DD76967D = 1;
        dword_1E5DD2FA790 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 288);
        dword_1E5DD2FA784 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 272);
        LODWORD(v2) = *(_DWORD *)(v10 + qword_1E5DD76B590 + 276);
        dword_1E5DD2FA99C = (int)v2;
        return (char)v2;
      case 0x16:
        byte_1E5DD7693EF = 1;
        dword_1E5DD2FA90C = *(_DWORD *)(v10 + qword_1E5DD76B590 + 272);
        LODWORD(v2) = *(_DWORD *)(v10 + qword_1E5DD76B590 + 276);
        dword_1E5DD2FA8FC = (int)v2;
        return (char)v2;
      case 0x17:
        byte_1E5DD769429 = 1;
        dword_1E5DD2FA9AC = *(_DWORD *)(v10 + qword_1E5DD76B590 + 272);
        LODWORD(v2) = *(_DWORD *)(v10 + qword_1E5DD76B590 + 276);
        dword_1E5DD2FA7FC = (int)v2;
        return (char)v2;
      case 0x18:
        byte_1E5DD43C64F = 1;
        v77 = *(float *)(v10 + qword_1E5DD76B590 + 288);
        if ( v77 < 0.0 )
          v77 = 10.0;
        dword_1E5DD2FA794 = LODWORD(v77);
        dword_1E5DD2FA904 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 272);
        LODWORD(v2) = *(_DWORD *)(v10 + qword_1E5DD76B590 + 276);
        dword_1E5DD2FA798 = (int)v2;
        return (char)v2;
      case 0x19:
        byte_1E5DD769678 = 1;
        v75 = (void **)(v10 + qword_1E5DD76B590 + 336);
        if ( &qword_1E5DD2FA8D8 != v75 )
        {
          v76 = (size_t)v75[2];
          if ( (unsigned __int64)v75[3] > 0xF )
            v75 = (void **)*v75;
          sub_1E5DCC2A700(&qword_1E5DD2FA8D8, v75, v76);
        }
        dword_1E5DD2FA964 = *(_DWORD *)(v10 + v7 + 272);
        LODWORD(v2) = *(_DWORD *)(v10 + v7 + 276);
        dword_1E5DD2FA788 = (int)v2;
        return (char)v2;
      case 0x1A:
        goto LABEL_22;
      case 0x1B:
        byte_1E5DD7693EB = 1;
        qword_1E5DD76B5B0 = *(_QWORD *)(v10 + qword_1E5DD76B590 + 148);
        dword_1E5DD76B5B8 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 156);
        qword_1E5DD76B698 = *(_QWORD *)(v10 + qword_1E5DD76B590 + 160);
        dword_1E5DD76B6A0 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 168);
        v73 = (__int64 *)(v10 + qword_1E5DD76B590 + 368);
        if ( &qword_1E5DD2FA7D0 != v73 )
        {
          v74 = v73[2];
          if ( (unsigned __int64)v73[3] > 0xF )
            v73 = (__int64 *)*v73;
          sub_1E5DCC2A700((void **)&qword_1E5DD2FA7D0, v73, v74);
        }
        dword_1E5DD2FA7F0 = *(_DWORD *)(v10 + v7 + 272);
        dword_1E5DD2FA7A4 = *(_DWORD *)(v10 + v7 + 276);
        LODWORD(v2) = *(_DWORD *)(v10 + v7 + 400);
        dword_1E5DD2FA7CC = (int)v2;
        return (char)v2;
      case 0x1C:
        byte_1E5DD7693E9 = 1;
        v70 = *(float *)(v10 + qword_1E5DD76B590 + 284);
        if ( v70 <= 0.0 )
          v70 = 100.0;
        dword_1E5DD2FA7A0 = LODWORD(v70);
        dword_1E5DD2FA900 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 272);
        dword_1E5DD2FA9A4 = *(_DWORD *)(v10 + qword_1E5DD76B590 + 276);
        v71 = (__int64 *)(v10 + qword_1E5DD76B590 + 368);
        if ( &qword_1E5DD2FA7A8 != v71 )
        {
          v72 = v71[2];
          if ( (unsigned __int64)v71[3] > 0xF )
            v71 = (__int64 *)*v71;
          sub_1E5DCC2A700((void **)&qword_1E5DD2FA7A8, v71, v72);
        }
        LODWORD(v2) = *(_DWORD *)(v10 + v7 + 400);
        dword_1E5DD2FA78C = (int)v2;
        return (char)v2;
      case 0x1D:
        if ( qword_1E5DD3EA8A8 && qword_1E5DD3EA8A0 )
        {
          v50 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(
                  qword_1E5DD3EA8A8,
                  *(_QWORD *)(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL),
                  v8,
                  0x666666666666666LL);
          v51 = v50;
          if ( v50 >= 0 && qword_1E5DD3EA8A0 )
          {
            v52 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
                    qword_1E5DD3EA8A0,
                    (unsigned int)v50);
            goto LABEL_149;
          }
        }
        else
        {
          v51 = -1;
        }
        v52 = 0;
LABEL_149:
        v82 = 0;
        LODWORD(v83) = 0;
        if ( sub_1E5DCD92730(
               *(_DWORD *)(v10 + v7 + 400),
               (const void **)(v10 + v7 + 368),
               (__int64)&v82,
               v51,
               *(_BYTE *)(v10 + v7 + 328)) )
        {
          byte_1E5DD76970A = 1;
          dword_1E5DD2FA908 = dword_1E5DD76A2F8;
          byte_1E5DD76942D = 0;
          v68 = v82;
          qword_1E5DD76B720 = v82;
          v69 = v83;
          dword_1E5DD76B728 = v83;
          qword_1E5DD76B6B8 = v82;
          dword_1E5DD76B6C0 = v83;
          sub_1E5DCDA21B0(v54, v53, v55, v56);
          sub_1E5DCD4A740((const void **)&xmmword_1E5DD769BB0, (__int64)&v82);
          qword_1E5DD769BA0 = v68;
          dword_1E5DD769BA8 = v69;
          byte_1E5DD769C88 = *(_BYTE *)(v10 + v7 + 301);
          dword_1E5DD769C8C = *(_DWORD *)(v10 + v7 + 304);
          byte_1E5DD769C90 = *(_BYTE *)(v10 + v7 + 308);
          if ( *(float *)(v10 + v7 + 312) <= 0.0 )
            dword_1E5DD769C94 = 1109393408;
          else
            dword_1E5DD769C94 = *(_DWORD *)(v10 + v7 + 312);
          byte_1E5DD769AC0 = 1;
          byte_1E5DD769AD0 = 1;
          word_1E5DD769B5C = 256;
          dword_1E5DD769C50 = 0;
          if ( *((_QWORD *)&xmmword_1E5DD769BC0 + 1) != (_QWORD)xmmword_1E5DD769BD0 )
            *(_QWORD *)&xmmword_1E5DD769BD0 = *((_QWORD *)&xmmword_1E5DD769BC0 + 1);
          dword_1E5DD769B58 = 0;
          dword_1E5DD769BF8 = -2;
          qword_1E5DD76B688 = qword_1E5DD3D4A74;
          dword_1E5DD76B690 = dword_1E5DD3D4A7C;
          LOBYTE(v2) = sub_1E5DCDA4D20(v52);
          return (char)v2;
        }
        LOBYTE(v2) = sub_1E5DCD92AB0();
        if ( !(_BYTE)v2 )
          return (char)v2;
LABEL_159:
        v3 = 0;
        LODWORD(v104) = 0;
        if ( !byte_1E5DD76967B )
          return (char)v2;
        goto LABEL_3;
      case 0x1E:
        if ( qword_1E5DD3EA8A8
          && qword_1E5DD3EA8A0
          && (v44 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(
                      qword_1E5DD3EA8A8,
                      *(_QWORD *)(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL),
                      v8,
                      0x666666666666666LL),
              v45 = v44,
              v44 >= 0)
          && qword_1E5DD3EA8A0 )
        {
          v46 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
                  qword_1E5DD3EA8A0,
                  (unsigned int)v44);
          v47 = v46;
          v84 = 0;
          LODWORD(v85[0]) = 0;
          if ( v46
            && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v46 + 1048LL))(v46)
            && sub_1E5DCD92730(
                 *(_DWORD *)(v10 + v7 + 400),
                 (const void **)(v10 + v7 + 368),
                 (__int64)&v84,
                 v45,
                 *(_BYTE *)(v10 + v7 + 328)) )
          {
            LODWORD(v83) = 0;
            v48 = sub_1E5DCC07470(v47, (float *)&v89);
            v49 = (float)((float)(*((float *)&v84 + 1) - v48[1]) * (float)(*((float *)&v84 + 1) - v48[1]))
                + (float)((float)(*(float *)&v84 - *v48) * (float)(*(float *)&v84 - *v48));
            if ( v49 < 0.0 )
              sqrtf(v49);
            v58 = ((double (*)(void))sub_1E5DD166610)();
            v59 = *(float *)&v58 * 57.295776;
            *(float *)&v82 = *(float *)&v58 * 57.295776;
            v60 = sub_1E5DD166610() * 57.295776;
            *((float *)&v82 + 1) = v60;
            v105 = 1118961664;
            LODWORD(v104) = -1028521984;
            v61 = (__int64 *)&v104;
            if ( v59 >= -89.0 )
              v61 = &v82;
            v62 = &v105;
            if ( v59 <= 89.0 )
              v62 = (int *)v61;
            v63 = *v62;
            v106 = 1127481344;
            LODWORD(v104) = -1020002304;
            v64 = remainderf(v60, 360.0);
            v105 = LODWORD(v64);
            v65 = (int *)&v104;
            if ( v64 >= -180.0 )
              v65 = &v105;
            v66 = &v106;
            if ( v64 <= 180.0 )
              v66 = v65;
            v67 = *v66;
            if ( *(_BYTE *)(v10 + v7 + 292) && *(float *)(v10 + v7 + 296) > 0.0 )
            {
              byte_1E5DD769708 = 1;
              byte_1E5DD76942F = 0;
              LODWORD(qword_1E5DD76B5C0) = v63;
              HIDWORD(qword_1E5DD76B5C0) = v67;
              dword_1E5DD76B5C8 = 0;
              *(float *)&dword_1E5DD2FA990 = *(float *)(v10 + v7 + 296) / 1000.0;
              LOBYTE(v2) = *(_BYTE *)(v10 + v7 + 300);
              byte_1E5DD76967E = (char)v2;
              return (char)v2;
            }
            LODWORD(qword_1E5DD76B6A8) = v63;
            HIDWORD(qword_1E5DD76B6A8) = v67;
            dword_1E5DD76B6B0 = 0;
LABEL_221:
            byte_1E5DD7693EE = 1;
            byte_1E5DD76967C = 1;
            LOBYTE(v2) = *(_BYTE *)(v10 + v7 + 300);
            byte_1E5DD76967E = (char)v2;
            return (char)v2;
          }
        }
        else
        {
          v84 = 0;
          LODWORD(v85[0]) = 0;
        }
        LOBYTE(v2) = sub_1E5DCD92AB0();
        if ( !(_BYTE)v2 )
          return (char)v2;
        break;
      default:
LABEL_21:
        LOBYTE(v2) = sub_1E5DCD92AB0();
        if ( !(_BYTE)v2 )
          goto LABEL_22;
        break;
    }
  }
  v57 = *(float *)(v10 + qword_1E5DD76B590 + 36);
  LODWORD(v2) = *(_DWORD *)(v10 + qword_1E5DD76B590 + 272);
  if ( v57 > 0.0 )
  {
    *(float *)&dword_1E5DD76B5CC = (float)(v57 / 1000.0) + v6;
    dword_1E5DD2FA7F4 = (int)v2;
    return (char)v2;
  }
  dword_1E5DD76B5CC = 0;
  dword_1E5DD2FA7F4 = -1;
  if ( (int)v2 >= 0 && (int)v2 < (int)v8 )
  {
    byte_1E5DD76942B = 1;
    dword_1E5DD76A2F8 = (int)v2;
    goto LABEL_159;
  }
  return (char)v2;
}

