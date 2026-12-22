// RVA 0x2FC560  EA 0x1E5DCEFC560  size 5808
// name sub_1E5DCEFC560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEFC560(__int64 a1)
{
  unsigned int v2; // eax
  __int64 v3; // rax
  char *v4; // r12
  __int64 v5; // rbx
  int v6; // edi
  bool v7; // bl
  __m128i v8; // xmm6
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rcx
  __int64 v15; // rcx
  __int128 *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  char v19; // bl
  __int64 v20; // rbx
  __int64 i; // r15
  __int64 v22; // r14
  char v23; // bl
  void *v24; // rcx
  __int64 v25; // rcx
  char v26; // al
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  char v31; // bl
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  bool v37; // bl
  void *v38; // rcx
  char v39; // bl
  void *v40; // rcx
  float v41; // xmm0_4
  bool v42; // bl
  float *v43; // rax
  __int64 v44; // rbx
  unsigned int v45; // r15d
  __int64 v46; // rax
  __int64 v47; // rcx
  unsigned int v48; // ebx
  int v49; // ebx
  int v50; // r15d
  __int64 v51; // rcx
  int v52; // edi
  __int64 v53; // r8
  __int64 v54; // r9
  bool v55; // bl
  void *v56; // rcx
  void *v57; // rcx
  __int16 v58; // bx
  __int64 v59; // r8
  __int64 v60; // r9
  bool v61; // di
  __int128 v62; // [rsp+30h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C0h]
  __int128 v64; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v65; // [rsp+60h] [rbp-A0h]
  __int128 v66; // [rsp+70h] [rbp-90h] BYREF
  __m128i v67; // [rsp+80h] [rbp-80h]
  _BYTE v68[16]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v69; // [rsp+A0h] [rbp-60h] BYREF
  int v70; // [rsp+A8h] [rbp-58h]
  _BYTE v71[16]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v72; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v73; // [rsp+D0h] [rbp-30h]
  __int128 v74; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v75; // [rsp+F0h] [rbp-10h]
  __int128 v76; // [rsp+100h] [rbp+0h]
  void (__fastcall **v77)(__int128 *); // [rsp+110h] [rbp+10h]
  struct CUserCmd **v78; // [rsp+118h] [rbp+18h]
  __int128 v79; // [rsp+120h] [rbp+20h] BYREF
  __m128i v80; // [rsp+130h] [rbp+30h]
  __int128 v81; // [rsp+140h] [rbp+40h] BYREF
  __m128i v82; // [rsp+150h] [rbp+50h]
  __int128 v83; // [rsp+160h] [rbp+60h] BYREF
  __m128i v84; // [rsp+170h] [rbp+70h]
  __int128 v85; // [rsp+180h] [rbp+80h] BYREF
  __m128i v86; // [rsp+190h] [rbp+90h]
  __int128 v87; // [rsp+1A0h] [rbp+A0h] BYREF
  __m128i v88; // [rsp+1B0h] [rbp+B0h]
  __int128 v89; // [rsp+1C0h] [rbp+C0h] BYREF
  __m128i v90; // [rsp+1D0h] [rbp+D0h]
  __int128 v91; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v92; // [rsp+1F0h] [rbp+F0h]
  __int128 v93; // [rsp+200h] [rbp+100h]
  void (__fastcall **v94)(__int128 *); // [rsp+210h] [rbp+110h]
  float *v95; // [rsp+218h] [rbp+118h]
  _BYTE v96[16]; // [rsp+220h] [rbp+120h] BYREF
  __int64 v97; // [rsp+230h] [rbp+130h] BYREF
  __int64 v98; // [rsp+238h] [rbp+138h]
  _BYTE v99[16]; // [rsp+248h] [rbp+148h] BYREF
  _BYTE v100[24]; // [rsp+258h] [rbp+158h] BYREF
  int v101; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int16 v102; // [rsp+2C8h] [rbp+1C8h] BYREF
  __int64 v103; // [rsp+2D0h] [rbp+1D0h]

  v101 = 0;
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v2);
  v4 = (char *)v3;
  if ( !a1 || !v3 )
    return;
  v5 = (unsigned int)TlsIndex;
  if ( dword_1E5DD77F280 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD77F280);
    if ( dword_1E5DD77F280 == -1 )
    {
      qword_1E5DD77F300 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                            qword_1E5DD3EA888,
                            "m_pitch");
      sub_1E5DD09BDFC(&dword_1E5DD77F280);
    }
  }
  if ( dword_1E5DD77F308 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v5) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD77F308);
    if ( dword_1E5DD77F308 == -1 )
    {
      qword_1E5DD77F2F8 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                            qword_1E5DD3EA888,
                            "m_yaw");
      sub_1E5DD09BDFC(&dword_1E5DD77F308);
    }
  }
  v103 = *(_DWORD *)(qword_1E5DD77F2F8 + 84) ^ (unsigned int)qword_1E5DD77F2F8;
  if ( *(_DWORD *)a1 )
  {
    if ( !*(_BYTE *)qword_1E5DD3EA7E8 )
      *(_BYTE *)qword_1E5DD3EA7E8 = 1;
    v62 = 0;
    *(_QWORD *)&v62 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
    strcpy((char *)v62, "misc_engine_pred");
    v6 = 1;
    v101 = 1;
    v7 = false;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v69, &v62) + 48LL) )
    {
      v66 = 0;
      v67 = 0;
      *(_QWORD *)&v66 = sub_1E5DCC108E0(0x20u);
      v67 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
      strcpy((char *)v66, "misc_engine_pred_fix");
      v6 = 3;
      v101 = 3;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v71, &v66) + 48LL) )
        v7 = true;
    }
    if ( (v6 & 2) != 0 )
    {
      v6 &= ~2u;
      sub_1E5DCC10CE0((__int64)&v66);
    }
    v8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    if ( (v6 & 1) != 0 )
    {
      v6 &= ~1u;
      if ( si128.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v62, (void *)v62, si128.m128i_i64[1]);
      si128 = v8;
      LOBYTE(v62) = 0;
    }
    if ( v7 )
      sub_1E5DCF49A30();
    (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)qword_1E5DD3EA8A8 + 152LL))(
      qword_1E5DD3EA8A8,
      &unk_1E5DD3CE980);
    (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)qword_1E5DD3EA8A8 + 152LL))(
      qword_1E5DD3EA8A8,
      &unk_1E5DD3CE9B0);
    sub_1E5DCC138B0((__int64)&off_1E5DD3D4AC0, a1);
    sub_1E5DCD89780();
    v101 = 4;
    v10 = sub_1E5DCDC1A00(v9, (__int64)v71, (unsigned __int8 *)&v101);
    sub_1E5DCC525A0((_QWORD *)(*(_QWORD *)v10 + 24LL));
    v12 = (_QWORD *)(*(_QWORD *)sub_1E5DCDC1A00(v11, (__int64)v71, (unsigned __int8 *)&v101) + 24LL);
    v91 = 0;
    v92 = 0;
    v93 = 0;
    v94 = nullptr;
    LODWORD(v91) = 0;
    v95 = &float `RTTI Type Descriptor';
    sub_1E5DCEF3560(v12, (__int64)&v91);
    v14 = (_QWORD *)(*(_QWORD *)sub_1E5DCDC1A00(v13, (__int64)v71, (unsigned __int8 *)&v101) + 24LL);
    v75 = 0;
    v76 = 0;
    v77 = nullptr;
    v74 = (unsigned __int64)a1;
    v78 = &CUserCmd * `RTTI Type Descriptor';
    sub_1E5DCEF3560(v14, (__int64)&v74);
    if ( ((unsigned __int8)v78 & 3) == 1 )
    {
      v16 = *((__int128 **)&v76 + 1);
    }
    else
    {
      if ( ((unsigned __int8)v78 & 3) != 2 )
        goto LABEL_29;
      v16 = &v74;
    }
    (*v77)(v16);
LABEL_29:
    v78 = nullptr;
    if ( ((unsigned __int8)v95 & 3) == 1 )
    {
      (*v94)(*((__int128 **)&v93 + 1));
    }
    else if ( ((unsigned __int8)v95 & 3) == 2 )
    {
      (*v94)(&v91);
    }
    sub_1E5DCC510A0(v15, 4);
    if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 1048LL))(v4) )
      sub_1E5DCEF8F20(a1, v4);
    v64 = 0;
    v65 = 0;
    *(_QWORD *)&v64 = sub_1E5DCC108E0(0x20u);
    v65 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
    strcpy((char *)v64, "misc_engine_pred");
    v17 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v71, &v64);
    v18 = *(_QWORD *)v17;
    v19 = *(_BYTE *)(*(_QWORD *)v17 + 48LL);
    if ( v65.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v64, (void *)v64, v65.m128i_i64[1]);
    if ( v19 )
      sub_1E5DCF496C0(v18, a1);
    sub_1E5DCC57020(&v97);
    v20 = v97;
    for ( i = v98; v20 != i; v20 += 40 )
    {
      sub_1E5DCC0F400((__int64)&v74, v20);
      v22 = *(_QWORD *)(v20 + 32);
      *(_QWORD *)&v76 = v22;
      si128.m128i_i64[0] = 7;
      si128.m128i_i64[1] = 15;
      v62 = 0x646E6573657270uLL;
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD76B160, v22, &v62) )
      {
        sub_1E5DCCCCA30(v22, a1);
        si128.m128i_i64[0] = 7;
        si128.m128i_i64[1] = 15;
        v62 = 0x646E6573657270uLL;
        sub_1E5DCD4CE20((_QWORD *)qword_1E5DD76B160, v22, &v62, 1u);
      }
      sub_1E5DCC10CE0((__int64)&v74);
    }
    v69 = *(_QWORD *)(a1 + 8);
    v70 = *(_DWORD *)(a1 + 16);
    sub_1E5DCC0D100((__int64)&qword_1E5DD2FA550, (float *)&v69);
    sub_1E5DCDBD0C0((__int64)&qword_1E5DD2FA9B0, a1);
    sub_1E5DCEF7110(a1, v4);
    if ( *(_BYTE *)qword_1E5DD3EA7E8 )
    {
      qword_1E5DD3CE98C = *(_QWORD *)(a1 + 8);
      dword_1E5DD3CE994 = *(_DWORD *)(a1 + 16);
    }
    else
    {
      qword_1E5DD3CE998 = *(_QWORD *)(a1 + 8);
      dword_1E5DD3CE9A0 = *(_DWORD *)(a1 + 16);
    }
    v79 = 0;
    v80 = 0;
    *(_QWORD *)&v79 = sub_1E5DCC108E0(0x20u);
    v80 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
    strcpy((char *)v79, "misc_engine_pred");
    v23 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v71, &v79) + 48LL);
    if ( v80.m128i_i64[1] > 0xFuLL )
    {
      v24 = (void *)v79;
      if ( (unsigned __int64)(v80.m128i_i64[1] + 1) >= 0x1000 )
      {
        v24 = *(void **)(v79 - 8);
        if ( (unsigned __int64)(v79 - (_QWORD)v24 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_180;
        }
      }
      sub_1E5DD09C290(v24);
    }
    v80 = v8;
    LOBYTE(v79) = 0;
    if ( v23 )
      sub_1E5DCF498E0();
    if ( !(*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 1048LL))(v4) )
      goto LABEL_63;
    v26 = v4[508];
    if ( v26 == 8 || (unsigned __int8)(v26 - 9) <= 1u )
      goto LABEL_63;
    v87 = 0;
    v88 = 0;
    *(_QWORD *)&v87 = sub_1E5DCC108E0(0x20u);
    v88 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
    strcpy((char *)v87, "misc_auto_strafe");
    v6 |= 4u;
    v101 = v6;
    v27 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v69, &v87);
    v25 = *(_QWORD *)v27;
    if ( *(_BYTE *)(*(_QWORD *)v27 + 48LL) )
      goto LABEL_62;
    v85 = 0;
    v86 = 0;
    *(_QWORD *)&v85 = sub_1E5DCC108E0(0x20u);
    v86 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
    strcpy((char *)v85, "rage_antiaim_enable");
    v6 |= 8u;
    v101 = v6;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v99, &v85) + 48LL) )
    {
      v91 = 0;
      v92 = 0u;
      sub_1E5DCC0CA90((__int64 *)&v91, (__int64)"rage_antiaim_enable_key", 0x17u);
      if ( sub_1E5DCC065E0(&v91, 0) )
        goto LABEL_62;
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
    *(_QWORD *)&v62 = 0x616E655F65676172LL;
    *((_QWORD *)&v62 + 1) = 6646882;
    v6 |= 0x10u;
    v101 = v6;
    v28 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v99, &v62);
    v25 = *(_QWORD *)v28;
    if ( !*(_BYTE *)(*(_QWORD *)v28 + 48LL) )
      goto LABEL_63;
    v74 = 0;
    v75 = 0u;
    sub_1E5DCC0CA90((__int64 *)&v74, (__int64)"rage_enable_key", 0xFu);
    if ( !sub_1E5DCC065E0(&v74, 0) )
      goto LABEL_63;
    v83 = 0;
    v84 = 0;
    *(_QWORD *)&v83 = sub_1E5DCC108E0(0x20u);
    v84 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
    strcpy((char *)v83, "rage_visualization");
    v6 |= 0x20u;
    v101 = v6;
    v29 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v72, &v83);
    v25 = *(_QWORD *)v29;
    if ( *(_DWORD *)(*(_QWORD *)v29 + 48LL) != 1 )
      goto LABEL_63;
    v81 = 0;
    v82 = 0;
    *(_QWORD *)&v81 = sub_1E5DCC108E0(0x20u);
    v82 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839A0);
    strcpy((char *)v81, "rage_fix_movement");
    v6 |= 0x40u;
    v101 = v6;
    v30 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v100, &v81);
    v25 = *(_QWORD *)v30;
    if ( *(_BYTE *)(*(_QWORD *)v30 + 48LL) )
LABEL_62:
      v31 = 1;
    else
LABEL_63:
      v31 = 0;
    if ( (v6 & 0x40) == 0 )
      goto LABEL_70;
    v6 &= ~0x40u;
    if ( v82.m128i_i64[1] <= 0xFuLL )
    {
LABEL_69:
      v82 = v8;
      LOBYTE(v81) = 0;
LABEL_70:
      if ( (v6 & 0x20) == 0 )
      {
LABEL_76:
        if ( (v6 & 0x10) == 0 )
        {
LABEL_82:
          if ( (v6 & 8) == 0 )
          {
LABEL_88:
            if ( (v6 & 4) == 0 )
            {
LABEL_94:
              if ( v31 )
              {
                sub_1E5DCEF4550(v25, a1, (__int64)&unk_1E5DD3CE980);
                v89 = 0;
                v90 = 0;
                *(_QWORD *)&v89 = sub_1E5DCC108E0(0x20u);
                v90 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
                strcpy((char *)v89, "misc_auto_strafe");
                v6 |= 0x80u;
                v101 = v6;
                v37 = true;
                if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v96, &v89) + 48LL) )
                {
                  v66 = 0;
                  v67 = 0u;
                  *(_QWORD *)&v66 = sub_1E5DCC108E0(0x20u);
                  v67.m128i_i64[0] = 20;
                  v67.m128i_i64[1] = 31;
                  strcpy((char *)v66, "misc_auto_strafe_key");
                  if ( sub_1E5DCC065E0(&v66, 0) )
                    v37 = false;
                }
                if ( (v6 & 0x80u) != 0 )
                {
                  v6 &= ~0x80u;
                  if ( v90.m128i_i64[1] > 0xFuLL )
                  {
                    v38 = (void *)v89;
                    if ( (unsigned __int64)(v90.m128i_i64[1] + 1) >= 0x1000 )
                    {
                      v38 = *(void **)(v89 - 8);
                      if ( (unsigned __int64)(v89 - (_QWORD)v38 - 8) > 0x1F )
                      {
                        sub_1E5DD0C2024(0, 0, 0, 0, 0);
                        __debugbreak();
                      }
                    }
                    sub_1E5DD09C290(v38);
                  }
                  v90 = v8;
                  LOBYTE(v89) = 0;
                }
                if ( v37 )
                {
                  v64 = 0;
                  v65 = 0;
                  *(_QWORD *)&v64 = sub_1E5DCC108E0(0x20u);
                  v65 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
                  strcpy((char *)v64, "rage_quantize_movement");
                  v6 |= 0x2000u;
                  v101 = v6;
                  v39 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v68, &v64) + 48LL);
                  if ( (v6 & 0x2000) != 0 )
                  {
                    v6 &= ~0x2000u;
                    if ( v65.m128i_i64[1] > 0xFuLL )
                    {
                      v40 = (void *)v64;
                      if ( (unsigned __int64)(v65.m128i_i64[1] + 1) >= 0x1000 )
                      {
                        v40 = *(void **)(v64 - 8);
                        if ( (unsigned __int64)(v64 - (_QWORD)v40 - 8) > 0x1F )
                        {
                          sub_1E5DD0C2024(0, 0, 0, 0, 0);
                          goto LABEL_187;
                        }
                      }
                      sub_1E5DD09C290(v40);
                    }
                    v65 = v8;
                    LOBYTE(v64) = 0;
                  }
                  if ( v39 )
                  {
                    *(float *)(a1 + 20) = sub_1E5DCDA5520(*(float *)(a1 + 20)).m128_f32[0];
                    *(_DWORD *)(a1 + 24) = sub_1E5DCDA5520(*(float *)(a1 + 24)).m128_u32[0];
                  }
                }
              }
              if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 576LL))(qword_1E5DD3EA8A8)
                && !dword_1E5DD40A9E0
                && (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 1048LL))(v4) )
              {
                si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
                v41 = *(float *)"misc_fakelag";
                *(_QWORD *)&v62 = *(_QWORD *)"misc_fakelag";
                *((_QWORD *)&v62 + 1) = *(unsigned int *)"elag";
                v6 |= 0x100u;
                v101 = v6;
                v42 = false;
                if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v68, &v62) + 48LL) )
                {
                  v66 = 0;
                  v67 = 0u;
                  *(_QWORD *)&v66 = sub_1E5DCC108E0(0x20u);
                  v67.m128i_i64[0] = 16;
                  v67.m128i_i64[1] = 31;
                  v41 = *(float *)"misc_fakelag_key";
                  strcpy((char *)v66, "misc_fakelag_key");
                  if ( sub_1E5DCC065E0(&v66, 0) )
                    v42 = true;
                }
                if ( (v6 & 0x100) != 0 )
                {
                  v6 &= ~0x100u;
                  if ( si128.m128i_i64[1] > 0xFuLL )
                    sub_1E5DCC11830((__int64)&v62, (void *)v62, si128.m128i_i64[1]);
                  si128 = v8;
                  LOBYTE(v62) = 0;
                }
                if ( v42 )
                {
                  v43 = (float *)sub_1E5DCC2F990((__int64)v4, (__int64)&v69);
                  sub_1E5DCC05DE0(v43);
                  if ( v41 > 0.1 )
                  {
                    v64 = 0;
                    v65 = 0;
                    *(_QWORD *)&v64 = sub_1E5DCC108E0(0x20u);
                    v65 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
                    strcpy((char *)v64, "misc_fakelag_variance");
                    v72 = 0;
                    v73 = 0;
                    *(_QWORD *)&v72 = sub_1E5DCC108E0(0x20u);
                    v73 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
                    strcpy((char *)v72, "misc_fakelag_ticks");
                    v44 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v96, &v72);
                    v45 = (int)(float)((float)((float)*(int *)(*(_QWORD *)sub_1E5DCC10150(
                                                                            (__int64)&qword_1E5DD76CA70,
                                                                            (__int64)v100,
                                                                            &v64)
                                                             + 48LL)
                                             * 0.0099999998)
                                     * (float)*(int *)(v44 + 48));
                    if ( v73.m128i_i64[1] > 0xFuLL )
                      sub_1E5DCC11830((__int64)&v72, (void *)v72, v73.m128i_i64[1]);
                    v73 = v8;
                    LOBYTE(v72) = 0;
                    if ( v65.m128i_i64[1] > 0xFuLL )
                      sub_1E5DCC11830((__int64)&v64, (void *)v64, v65.m128i_i64[1]);
                    v64 = 0;
                    v65 = 0;
                    *(_QWORD *)&v64 = sub_1E5DCC108E0(0x20u);
                    v65 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
                    strcpy((char *)v64, "misc_fakelag_ticks");
                    v46 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v96, &v64);
                    v47 = *(_QWORD *)v46;
                    v48 = *(_DWORD *)(*(_QWORD *)v46 + 48LL);
                    if ( v65.m128i_i64[1] > 0xFuLL )
                      sub_1E5DCC11830((__int64)&v64, (void *)v64, v65.m128i_i64[1]);
                    *(_BYTE *)qword_1E5DD3EA7E8 = *(_DWORD *)(qword_1E5DD3EA7E0 + 1408) > (int)sub_1E5DCEFDC10(
                                                                                                 v47,
                                                                                                 v45,
                                                                                                 v48);
                  }
                }
                v49 = dword_1E5DD3EA910 - *(_DWORD *)(qword_1E5DD3EA8B8 + 32);
                if ( v49 < 0 )
                  v49 = *(_DWORD *)(qword_1E5DD3EA8B8 + 32) - dword_1E5DD3EA910;
                v62 = 0;
                si128 = 0;
                *(_QWORD *)&v62 = sub_1E5DCC108E0(0x20u);
                si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
                strcpy((char *)v62, "misc_fakelag_ticks");
                v50 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v68, &v62) + 48LL);
                if ( si128.m128i_i64[1] > 0xFuLL )
                  sub_1E5DCC11830((__int64)&v62, (void *)v62, si128.m128i_i64[1]);
                si128 = v8;
                LOBYTE(v62) = 0;
                v51 = qword_1E5DD3EA7E0;
                if ( *(int *)(qword_1E5DD3EA7E0 + 1408) <= 0 || v49 <= v50 )
                {
                  if ( !*(_BYTE *)qword_1E5DD3EA7E8 )
                    goto LABEL_143;
                }
                else
                {
                  *(_BYTE *)qword_1E5DD3EA7E8 = 1;
                }
                dword_1E5DD3EA8EC = *(_DWORD *)(v51 + 1408);
                dword_1E5DD3EA910 = *(_DWORD *)(qword_1E5DD3EA8B8 + 32);
              }
LABEL_143:
              sub_1E5DCEF6D40(a1, (__int64)v4);
              byte_1E5DD3CE9C3 = *(_BYTE *)qword_1E5DD3EA7E8;
              v66 = 0;
              v67 = 0;
              *(_QWORD *)&v66 = sub_1E5DCC108E0(0x20u);
              v67 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
              strcpy((char *)v66, "misc_mouse_spoofing");
              v52 = v6 | 0x200;
              v101 = v52;
              v55 = false;
              if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v68, &v66) + 48LL) )
              {
                v64 = 0;
                v65 = 0;
                *(_QWORD *)&v64 = sub_1E5DCC108E0(0x20u);
                v65 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
                strcpy((char *)v64, "misc_mouse_spoofing_server");
                v52 |= 0x400u;
                v101 = v52;
                if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v68, &v64) + 48LL) )
                  v55 = true;
              }
              if ( (v52 & 0x400) == 0 )
                goto LABEL_153;
              LOWORD(v52) = v52 & 0xFBFF;
              if ( v65.m128i_i64[1] <= 0xFuLL )
              {
LABEL_152:
                v65 = v8;
                LOBYTE(v64) = 0;
LABEL_153:
                if ( (v52 & 0x200) != 0 && v67.m128i_i64[1] > 0xFuLL )
                {
                  v57 = (void *)v66;
                  if ( (unsigned __int64)(v67.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v57 = *(void **)(v66 - 8);
                    if ( (unsigned __int64)(v66 - (_QWORD)v57 - 8) > 0x1F )
                    {
                      sub_1E5DD0C2024(0, 0, 0, 0, 0);
                      __debugbreak();
                    }
                  }
                  sub_1E5DD09C290(v57);
                }
                if ( v55 )
                {
                  LOWORD(v101) = 0;
                  v102 = 0;
                  sub_1E5DCEF4450((__int64)&qword_1E5DD3CE9A4, a1 + 8, v53, v54, (__int16 *)&v101, &v102);
                  *(_WORD *)(a1 + 48) = v101;
                  *(_WORD *)(a1 + 50) = v102;
                }
                qword_1E5DD3D4A68 = *(_QWORD *)(a1 + 8);
                dword_1E5DD3D4A70 = *(_DWORD *)(a1 + 16);
                sub_1E5DCC0EAC0(&v97);
                return;
              }
              v56 = (void *)v64;
              if ( (unsigned __int64)(v65.m128i_i64[1] + 1) < 0x1000
                || (v56 = *(void **)(v64 - 8), (unsigned __int64)(v64 - (_QWORD)v56 - 8) <= 0x1F) )
              {
                sub_1E5DD09C290(v56);
                goto LABEL_152;
              }
LABEL_187:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
            v6 &= ~4u;
            if ( v88.m128i_i64[1] <= 0xFuLL )
            {
LABEL_93:
              v88 = v8;
              LOBYTE(v87) = 0;
              goto LABEL_94;
            }
            v36 = (void *)v87;
            if ( (unsigned __int64)(v88.m128i_i64[1] + 1) < 0x1000
              || (v36 = *(void **)(v87 - 8), (unsigned __int64)(v87 - (_QWORD)v36 - 8) <= 0x1F) )
            {
              sub_1E5DD09C290(v36);
              goto LABEL_93;
            }
LABEL_184:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
          v6 &= ~8u;
          if ( v86.m128i_i64[1] <= 0xFuLL )
          {
LABEL_87:
            v86 = v8;
            LOBYTE(v85) = 0;
            goto LABEL_88;
          }
          v35 = (void *)v85;
          if ( (unsigned __int64)(v86.m128i_i64[1] + 1) < 0x1000
            || (v35 = *(void **)(v85 - 8), (unsigned __int64)(v85 - (_QWORD)v35 - 8) <= 0x1F) )
          {
            sub_1E5DD09C290(v35);
            goto LABEL_87;
          }
LABEL_183:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_184;
        }
        v6 &= ~0x10u;
        if ( si128.m128i_i64[1] <= 0xFuLL )
        {
LABEL_81:
          si128 = v8;
          LOBYTE(v62) = 0;
          goto LABEL_82;
        }
        v34 = (void *)v62;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
          || (v34 = *(void **)(v62 - 8), (unsigned __int64)(v62 - (_QWORD)v34 - 8) <= 0x1F) )
        {
          sub_1E5DD09C290(v34);
          goto LABEL_81;
        }
LABEL_182:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_183;
      }
      v6 &= ~0x20u;
      if ( v84.m128i_i64[1] <= 0xFuLL )
      {
LABEL_75:
        v84 = v8;
        LOBYTE(v83) = 0;
        goto LABEL_76;
      }
      v33 = (void *)v83;
      if ( (unsigned __int64)(v84.m128i_i64[1] + 1) < 0x1000
        || (v33 = *(void **)(v83 - 8), (unsigned __int64)(v83 - (_QWORD)v33 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v33);
        goto LABEL_75;
      }
LABEL_181:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_182;
    }
    v32 = (void *)v81;
    if ( (unsigned __int64)(v82.m128i_i64[1] + 1) < 0x1000
      || (v32 = *(void **)(v81 - 8), (unsigned __int64)(v81 - (_QWORD)v32 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v32);
      goto LABEL_69;
    }
LABEL_180:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_181;
  }
  if ( *(float *)&qword_1E5DD3CE9A4 != *(float *)(a1 + 8)
    || *((float *)&qword_1E5DD3CE9A4 + 1) != *(float *)(a1 + 12)
    || *(float *)&dword_1E5DD3CE9AC != *(float *)(a1 + 16) )
  {
    v66 = 0;
    *(_QWORD *)&v66 = sub_1E5DCC108E0(0x20u);
    v67 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
    strcpy((char *)v66, "misc_mouse_spoofing");
    v58 = 2048;
    v101 = 2048;
    v61 = false;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v68, &v66) + 48LL) )
    {
      v62 = 0;
      *(_QWORD *)&v62 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
      strcpy((char *)v62, "misc_mouse_spoofing_client");
      v58 = 6144;
      v101 = 6144;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v68, &v62) + 48LL) )
        v61 = true;
    }
    if ( (v58 & 0x1000) != 0 )
    {
      v58 &= ~0x1000u;
      v59 = si128.m128i_i64[1];
      if ( si128.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v62, (void *)v62, si128.m128i_i64[1]);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v62) = 0;
    }
    if ( (v58 & 0x800) != 0 )
    {
      v59 = v67.m128i_i64[1];
      if ( v67.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v66, (void *)v66, v67.m128i_i64[1]);
    }
    if ( v61 )
    {
      LOWORD(v101) = 0;
      v102 = 0;
      sub_1E5DCEF4450((__int64)&qword_1E5DD3CE9A4, a1 + 8, v59, v60, (__int16 *)&v101, &v102);
      *(_WORD *)(a1 + 48) = v101;
      *(_WORD *)(a1 + 50) = v102;
    }
  }
}

