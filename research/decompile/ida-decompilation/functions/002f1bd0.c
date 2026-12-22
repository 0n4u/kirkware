// RVA 0x2F1BD0  EA 0x1E5DCEF1BD0  size 5415
// name sub_1E5DCEF1BD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEF1BD0(__int64 a1, __int64 a2, __int64 a3, float a4, float a5)
{
  bool v9; // r14
  void *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rsi
  float v20; // eax
  float v21; // ecx
  float v22; // xmm1_4
  float v23; // xmm2_4
  float v24; // xmm7_4
  float v25; // xmm6_4
  float v26; // xmm2_4
  float v27; // xmm8_4
  float **v28; // rcx
  char *v29; // rax
  int v30; // xmm11_4
  float v31; // xmm0_4
  char v32; // si
  void *v33; // rcx
  int v34; // xmm1_4
  float v35; // xmm0_4
  bool v36; // si
  float v37; // xmm0_4
  int v38; // xmm1_4
  float v39; // xmm6_4
  float v40; // xmm0_4
  __int64 v41; // rcx
  int v42; // xmm1_4
  int v43; // xmm0_4
  unsigned __int8 v44; // r14
  bool v45; // si
  int v46; // edi
  bool v47; // si
  void *v48; // rcx
  void *v49; // rcx
  bool v50; // si
  void *v51; // rcx
  unsigned __int64 v52; // rsi
  unsigned __int64 v53; // r8
  __int128 *v54; // rcx
  __int128 *v55; // rcx
  void *v56; // rcx
  int v57; // edi
  bool v58; // r14
  void *v59; // rcx
  void *v60; // rcx
  bool v61; // bl
  void *v62; // rcx
  __int128 *v63; // rcx
  __int128 *v64; // rcx
  void *v65; // rcx
  int v66; // eax
  __int64 v67; // rcx
  unsigned __int8 v68; // [rsp+30h] [rbp-1C8h]
  float *v69; // [rsp+38h] [rbp-1C0h] BYREF
  __int128 v70; // [rsp+40h] [rbp-1B8h] BYREF
  __int128 v71; // [rsp+50h] [rbp-1A8h]
  __int128 v72; // [rsp+60h] [rbp-198h] BYREF
  __m128i v73; // [rsp+70h] [rbp-188h]
  __int128 v74; // [rsp+80h] [rbp-178h] BYREF
  __m128i si128; // [rsp+90h] [rbp-168h]
  char v76[15]; // [rsp+A0h] [rbp-158h] BYREF
  char v77; // [rsp+AFh] [rbp-149h]
  __m128i v78; // [rsp+B0h] [rbp-148h]
  __m128 v79; // [rsp+C0h] [rbp-138h] BYREF
  __m128 v80; // [rsp+D0h] [rbp-128h] BYREF
  __m128 v81; // [rsp+E0h] [rbp-118h] BYREF
  __m128 v82; // [rsp+F0h] [rbp-108h] BYREF
  __m128 v83; // [rsp+100h] [rbp-F8h] BYREF
  __m128 v84; // [rsp+110h] [rbp-E8h] BYREF
  __m128i v85; // [rsp+120h] [rbp-D8h] BYREF
  __m128 v86; // [rsp+130h] [rbp-C8h]
  __m128 v87; // [rsp+140h] [rbp-B8h]
  __m128 v88; // [rsp+150h] [rbp-A8h]
  __m128 v89; // [rsp+160h] [rbp-98h]
  __m128 v90; // [rsp+170h] [rbp-88h]
  __int64 v91; // [rsp+210h] [rbp+18h] BYREF
  float v92; // [rsp+218h] [rbp+20h] BYREF

  v92 = a4;
  v91 = a3;
  LODWORD(v69) = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8) )
    return qword_1E5DD3EA900(a1, a2, a3);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy((char *)&v74, "misc_freecam");
  BYTE13(v74) = 0;
  HIWORD(v74) = 0;
  LODWORD(v69) = 1;
  v9 = false;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v76, &v74) + 48LL) )
  {
    v72 = 0;
    *(_QWORD *)&v72 = sub_1E5DCC108E0(0x20u);
    v73.m128i_i64[0] = 16;
    v73.m128i_i64[1] = 31;
    strcpy((char *)v72, "misc_freecam_key");
    if ( sub_1E5DCC065E0(&v72, 0) )
      v9 = true;
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v74;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v74 - 8);
      if ( (unsigned __int64)(v74 - (_QWORD)v10 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v10);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v74) = 0;
  v11 = *(_QWORD *)qword_1E5DD3EA820;
  if ( *(int *)a3 <= 0 )
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(v11 + 16))(qword_1E5DD3EA820, 0);
  else
    v12 = (*(__int64 (__fastcall **)(__int64, __int64))(v11 + 16))(qword_1E5DD3EA820, 1);
  *(_DWORD *)(a3 + 32) = v12;
  HIBYTE(word_1E5DD3D4A80) = 1;
  sub_1E5DCC0CF00(v13, &v92, &a5);
  if ( (*(_BYTE *)(a3 + 32) & 0x21) == 0x21 )
  {
    v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v15);
    if ( v16 )
    {
      v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 2232LL))(v16);
      if ( v17 )
      {
        v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 2832LL))(v17);
        if ( !(unsigned int)sub_1E5DD16BEE0(v18, "weapon_physgun") )
          byte_1E5DD3D4A94 = 1;
      }
    }
  }
  v19 = (unsigned int)TlsIndex;
  if ( dword_1E5DD77F27C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD77F27C);
    if ( dword_1E5DD77F27C == -1 )
    {
      qword_1E5DD77F270 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                            qword_1E5DD3EA888,
                            "m_pitch");
      sub_1E5DD09BDFC(&dword_1E5DD77F27C);
    }
  }
  if ( dword_1E5DD77F278 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v19) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD77F278);
    if ( dword_1E5DD77F278 == -1 )
    {
      qword_1E5DD77F268 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                            qword_1E5DD3EA888,
                            "m_yaw");
      sub_1E5DD09BDFC(&dword_1E5DD77F278);
    }
  }
  LODWORD(v20) = *(_DWORD *)(qword_1E5DD77F270 + 84) ^ qword_1E5DD77F270;
  LODWORD(v21) = *(_DWORD *)(qword_1E5DD77F268 + 84) ^ qword_1E5DD77F268;
  v22 = v92;
  v23 = a5;
  v24 = 0.0;
  if ( v9 )
  {
    v92 = 0.0;
    a5 = 0.0;
  }
  DWORD2(v70) = dword_1E5DD3D4A90;
  v25 = v20;
  v26 = (float)(v23 * v20) + *(float *)&qword_1E5DD3D4A88;
  *(float *)&v70 = v26;
  v27 = v21;
  *((float *)&v70 + 1) = *((float *)&qword_1E5DD3D4A88 + 1) - (float)(v22 * v21);
  *(_DWORD *)v76 = 1118961664;
  LODWORD(v69) = -1028521984;
  v28 = &v69;
  if ( v26 >= -89.0 )
    v28 = (float **)&v70;
  v29 = v76;
  if ( v26 <= 89.0 )
    v29 = (char *)v28;
  v30 = *(_DWORD *)v29;
  v31 = sub_1E5DD167440(v28, v14);
  if ( v31 < 0.0 )
    v31 = v31 + 360.0;
  LODWORD(qword_1E5DD3D4A88) = v30;
  *((float *)&qword_1E5DD3D4A88 + 1) = v31 - 180.0;
  dword_1E5DD3D4A90 = 0;
  if ( !byte_1E5DD3D4A94 )
  {
    v72 = 0;
    v73 = 0;
    *(_QWORD *)&v72 = sub_1E5DCC108E0(0x20u);
    v73 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
    strcpy((char *)v72, "exploits_cusercmd_override");
    v32 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v70, &v72) + 48LL);
    if ( v73.m128i_i64[1] > 0xFuLL )
    {
      v33 = (void *)v72;
      if ( (unsigned __int64)(v73.m128i_i64[1] + 1) >= 0x1000 )
      {
        v33 = *(void **)(v72 - 8);
        if ( (unsigned __int64)(v72 - (_QWORD)v33 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_144;
        }
      }
      sub_1E5DD09C290(v33);
    }
    if ( v32 )
    {
      v34 = dword_1E5DD3D4A7C;
      v35 = *((float *)&qword_1E5DD3D4A74 + 1) - (float)(v27 * v92);
      *(float *)(a3 + 8) = (float)(v25 * a5) + *(float *)&qword_1E5DD3D4A74;
      *(float *)(a3 + 12) = v35;
      *(_DWORD *)(a3 + 16) = v34;
      qword_1E5DD3D4A74 = *(_QWORD *)(a3 + 8);
      dword_1E5DD3D4A7C = *(_DWORD *)(a3 + 16);
    }
    else
    {
      v72 = 0;
      v73 = 0;
      *(_QWORD *)&v72 = sub_1E5DCC108E0(0x20u);
      v73 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
      strcpy((char *)v72, "rage_visualization");
      LODWORD(v69) = 2;
      v36 = !*(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v70, &v72) + 48LL)
         && byte_1E5DD3D4A9C;
      if ( v73.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v72, (void *)v72, v73.m128i_i64[1]);
      if ( v36 )
      {
        v92 = 0.0;
        v37 = 0.0;
        a5 = 0.0;
      }
      else
      {
        v37 = a5;
        v24 = v92;
      }
      v38 = *(_DWORD *)(a2 + 8);
      v39 = (float)(v25 * v37) + *(float *)a2;
      v40 = *(float *)(a2 + 4) - (float)(v27 * v24);
      *(float *)(a3 + 8) = v39;
      *(float *)(a3 + 12) = v40;
      *(_DWORD *)(a3 + 16) = v38;
      *(float *)&qword_1E5DD3D4A74 = v39;
      *((float *)&qword_1E5DD3D4A74 + 1) = v40;
      dword_1E5DD3D4A7C = v38;
    }
    sub_1E5DCC05C50(a3 + 8);
    *(_DWORD *)(a3 + 16) = dword_1E5DD3D4A7C;
    qword_1E5DD3D4A74 = *(_QWORD *)(a3 + 8);
    dword_1E5DD3D4A7C = *(_DWORD *)(a3 + 16);
    dword_1E5DD3D4AA0 = LODWORD(v92);
    dword_1E5DD3D4AA4 = LODWORD(a5);
    *(_WORD *)(a3 + 48) = (int)v92;
    *(_WORD *)(a3 + 50) = (int)a5;
    *(_QWORD *)v76 = &a5;
    v69 = &v92;
    *(_QWORD *)&v70 = a2;
    sub_1E5DCEF3340(2, (unsigned int)&v70, (unsigned int)&v91, (unsigned int)&v69, (__int64)v76);
    sub_1E5DCC510A0(v41, 2);
    sub_1E5DCEFC560(a3);
    v92 = (float)*(__int16 *)(a3 + 48);
    a5 = (float)*(__int16 *)(a3 + 50);
    dword_1E5DD3D4A84 = *(_DWORD *)(a3 + 32);
    qword_1E5DD3CE9A4 = *(_QWORD *)(a3 + 8);
    dword_1E5DD3CE9AC = *(_DWORD *)(a3 + 16);
    *(_DWORD *)(a3 + 48) = 0;
    v42 = *(_DWORD *)(a3 + 16);
    v43 = *(_DWORD *)(a3 + 12);
    *(_DWORD *)a2 = *(_DWORD *)(a3 + 8);
    *(_DWORD *)(a2 + 4) = v43;
    *(_DWORD *)(a2 + 8) = v42;
  }
  *(_DWORD *)(a3 + 32) = 0;
  byte_1E5DD3D4A9D = 0;
  v44 = qword_1E5DD3EA900(a1, a2, a3);
  v68 = v44;
  v45 = *(float *)(a3 + 8) != *(float *)&qword_1E5DD3D4A74
     || *(float *)(a3 + 12) != *((float *)&qword_1E5DD3D4A74 + 1)
     || *(float *)(a3 + 16) != *(float *)&dword_1E5DD3D4A7C;
  v78 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283970);
  strcpy(v76, "misc_safe_mode");
  v77 = 0;
  v46 = 4;
  LODWORD(v69) = 4;
  v47 = false;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v70, v76) + 48LL) )
  {
    if ( v45 && !(_BYTE)word_1E5DD3D4A80 )
    {
      v74 = 0;
      si128 = 0;
      *(_QWORD *)&v74 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
      strcpy((char *)v74, "exploits_cusercmd_override");
      v46 = 12;
      LODWORD(v69) = 12;
      if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v70, &v74) + 48LL) )
        v47 = true;
    }
  }
  if ( (v46 & 8) != 0 )
  {
    v46 &= ~8u;
    if ( si128.m128i_i64[1] <= 0xFuLL )
    {
LABEL_67:
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v74) = 0;
      goto LABEL_68;
    }
    v48 = (void *)v74;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v48 = *(void **)(v74 - 8), (unsigned __int64)(v74 - (_QWORD)v48 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v48);
      goto LABEL_67;
    }
LABEL_144:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_145;
  }
LABEL_68:
  if ( (v46 & 4) != 0 )
  {
    v46 &= ~4u;
    if ( v78.m128i_i64[1] > 0xFuLL )
    {
      v49 = *(void **)v76;
      if ( (unsigned __int64)(v78.m128i_i64[1] + 1) < 0x1000
        || (v49 = *(void **)(*(_QWORD *)v76 - 8LL), (unsigned __int64)(*(_QWORD *)v76 - (_QWORD)v49 - 8LL) <= 0x1F) )
      {
        sub_1E5DD09C290(v49);
        goto LABEL_73;
      }
LABEL_145:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
LABEL_73:
  if ( v47 )
  {
    v50 = false;
    if ( !byte_1E5DD3D4A9E )
    {
      v72 = 0;
      v73 = 0;
      *(_QWORD *)&v72 = sub_1E5DCC108E0(0x20u);
      v73 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
      strcpy((char *)v72, "misc_safe_mode_alert");
      v46 |= 0x10u;
      LODWORD(v69) = v46;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v70, &v72) + 48LL) )
        v50 = true;
    }
    if ( (v46 & 0x10) != 0 )
    {
      v46 &= ~0x10u;
      if ( v73.m128i_i64[1] > 0xFuLL )
      {
        v51 = (void *)v72;
        if ( (unsigned __int64)(v73.m128i_i64[1] + 1) >= 0x1000 )
        {
          v51 = *(void **)(v72 - 8);
          if ( (unsigned __int64)(v72 - (_QWORD)v51 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            goto LABEL_147;
          }
        }
        sub_1E5DD09C290(v51);
      }
    }
    if ( v50 )
    {
      v79.m128_u64[0] = 0x36FA8A07C65EF884LL;
      v79.m128_u64[1] = 0x94CAF16A55CB8C8LL;
      v80.m128_u64[0] = 0x2B946F95E6AE3759LL;
      v80.m128_u64[1] = 0xCEF23B1443ECEB0LL;
      v81.m128_u64[0] = 0xD27EBFC395A25471uLL;
      v81.m128_u64[1] = 0x7A3E9CB27E55D5D4LL;
      v82.m128_u64[0] = 0x4AD8F4E1A81D805DLL;
      v82.m128_u64[1] = 0x9CE19F71FA21D1B6uLL;
      v83.m128_u64[0] = 0x2DF87BB5357FA1E4LL;
      v83.m128_u64[1] = 0xA670605001E957B6uLL;
      v84.m128_u64[0] = 0xB06C209B6B14A517uLL;
      v84.m128_u64[1] = 0xA3E0B5C9891C1ED2uLL;
      v85.m128i_i64[0] = 0x5997AA62A03F8BDFLL;
      v85.m128i_i64[1] = 0x7129C1638501DDACLL;
      v86.m128_u64[0] = 0x42B40BF092CD5229LL;
      v86.m128_u64[1] = 0x69994C91304BBEDELL;
      v87.m128_u64[0] = 0xB71A9FA6F1CB2603uLL;
      v87.m128_u64[1] = 0x571EF8D70A36B0A0LL;
      v88.m128_u64[0] = 0x27BB8684DB68E37DLL;
      v88.m128_u64[1] = 0xF587F615954CF1D2uLL;
      v89.m128_u64[0] = 0xD8B15DA5C0BC087LL;
      v89.m128_u64[1] = 0x8614053B62863BD4uLL;
      v90.m128_u64[0] = 0xD50A41E84B66CA71uLL;
      v90.m128_u64[1] = 0xA3E0B5C9893D67A6uLL;
      v79 = _mm_xor_ps((__m128)_mm_load_si128(&v85), v79);
      v80 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v80), v86);
      v81 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v81), v87);
      v82 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v82), v88);
      v83 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v83), v89);
      v84 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v84), v90);
      v70 = 0;
      v71 = 0;
      v52 = -1;
      v53 = -1;
      do
        ++v53;
      while ( v79.m128_i8[v53] );
      sub_1E5DCC0CA90((__int64 *)&v70, (__int64)&v79, v53);
      v54 = &v70;
      if ( *((_QWORD *)&v71 + 1) > 0xFu )
        v54 = (__int128 *)v70;
      sub_1E5DCE826E0((__int64)v54, 1);
      v55 = &v70;
      if ( *((_QWORD *)&v71 + 1) > 0xFu )
        v55 = (__int128 *)v70;
      sub_1E5DCE7CD20((__int64)v55, 1u);
      byte_1E5DD3D4A9E = 1;
      if ( *((_QWORD *)&v71 + 1) > 0xFu )
      {
        v56 = (void *)v70;
        if ( (unsigned __int64)(*((_QWORD *)&v71 + 1) + 1LL) >= 0x1000 )
        {
          v56 = *(void **)(v70 - 8);
          if ( (unsigned __int64)(v70 - (_QWORD)v56 - 8) > 0x1F )
            goto LABEL_150;
        }
        sub_1E5DD09C290(v56);
      }
      byte_1E5DD3D4A94 = 1;
    }
    else
    {
      v52 = -1;
      byte_1E5DD3D4A94 = 1;
    }
  }
  else
  {
    v52 = -1;
  }
  v78 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283970);
  strcpy(v76, "misc_safe_mode");
  v77 = 0;
  v57 = v46 | 0x20;
  LODWORD(v69) = v57;
  v58 = false;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v70, v76) + 48LL) )
  {
    if ( v44 )
    {
      if ( byte_1E5DD3D4A9D )
      {
        v74 = 0;
        si128 = 0;
        *(_QWORD *)&v74 = sub_1E5DCC108E0(0x20u);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
        strcpy((char *)v74, "exploits_cusercmd_override");
        v57 |= 0x40u;
        LODWORD(v69) = v57;
        if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v70, &v74) + 48LL) )
          v58 = true;
      }
    }
  }
  if ( (v57 & 0x40) != 0 )
  {
    v57 &= ~0x40u;
    if ( si128.m128i_i64[1] <= 0xFuLL )
    {
LABEL_108:
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v74) = 0;
      goto LABEL_109;
    }
    v59 = (void *)v74;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v59 = *(void **)(v74 - 8), (unsigned __int64)(v74 - (_QWORD)v59 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v59);
      goto LABEL_108;
    }
LABEL_147:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_148;
  }
LABEL_109:
  if ( (v57 & 0x20) != 0 )
  {
    v57 &= ~0x20u;
    if ( v78.m128i_i64[1] > 0xFuLL )
    {
      v60 = *(void **)v76;
      if ( (unsigned __int64)(v78.m128i_i64[1] + 1) < 0x1000
        || (v60 = *(void **)(*(_QWORD *)v76 - 8LL), (unsigned __int64)(*(_QWORD *)v76 - (_QWORD)v60 - 8LL) <= 0x1F) )
      {
        sub_1E5DD09C290(v60);
        goto LABEL_114;
      }
LABEL_148:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
LABEL_114:
  if ( !v58 )
  {
    if ( !byte_1E5DD3D4A94 )
    {
      *(_QWORD *)(a3 + 8) = *(_QWORD *)a2;
      *(_DWORD *)(a3 + 16) = *(_DWORD *)(a2 + 8);
      if ( *(_DWORD *)a3 )
      {
        *(_QWORD *)(a3 + 8) = qword_1E5DD3D4A68;
        v66 = dword_1E5DD3D4A70;
      }
      else
      {
        *(_QWORD *)(a3 + 8) = qword_1E5DD3D4A74;
        v66 = dword_1E5DD3D4A7C;
      }
      *(_DWORD *)(a3 + 16) = v66;
    }
    goto LABEL_141;
  }
  v61 = false;
  if ( !byte_1E5DD3D4A9E )
  {
    v72 = 0;
    v73 = 0;
    *(_QWORD *)&v72 = sub_1E5DCC108E0(0x20u);
    v73 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
    strcpy((char *)v72, "misc_safe_mode_alert");
    v57 |= 0x80u;
    LODWORD(v69) = v57;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v70, &v72) + 48LL) )
      v61 = true;
  }
  if ( (v57 & 0x80u) != 0 && v73.m128i_i64[1] > 0xFuLL )
  {
    v62 = (void *)v72;
    if ( (unsigned __int64)(v73.m128i_i64[1] + 1) >= 0x1000 )
    {
      v62 = *(void **)(v72 - 8);
      if ( (unsigned __int64)(v72 - (_QWORD)v62 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v62);
  }
  if ( v61 )
  {
    v79.m128_u64[0] = 0x36FA8A07C65EF884LL;
    v79.m128_u64[1] = 0x94CAF16A55CB8C8LL;
    v80.m128_u64[0] = 0x2B946F95E6AE3759LL;
    v80.m128_u64[1] = 0xCEF23B1443ECEB0LL;
    v81.m128_u64[0] = 0xD27EBFC395A25471uLL;
    v81.m128_u64[1] = 0x7A3E9CB27E55D5D4LL;
    v82.m128_u64[0] = 0x4AD8F4E1A81D805DLL;
    v82.m128_u64[1] = 0x9CE19F71FA21D1B6uLL;
    v83.m128_u64[0] = 0x2DF87BB5357FA1E4LL;
    v83.m128_u64[1] = 0xA670605001E957B6uLL;
    v84.m128_u64[0] = 0xB06C209B6B14A517uLL;
    v84.m128_u64[1] = 0xA3E0B5C9891C1ED2uLL;
    v85.m128i_i64[0] = 0x5997AA62A03F8BDFLL;
    v85.m128i_i64[1] = 0x7129C1638501DDACLL;
    v86.m128_u64[0] = 0x42B40BF092CD5229LL;
    v86.m128_u64[1] = 0x69994C91304BBEDELL;
    v87.m128_u64[0] = 0xB71A9FA6F1CB2603uLL;
    v87.m128_u64[1] = 0x571EF8D70A36B0A0LL;
    v88.m128_u64[0] = 0x27BB8684DB68E37DLL;
    v88.m128_u64[1] = 0xF587F615954CF1D2uLL;
    v89.m128_u64[0] = 0xD8B15DA5C0BC087LL;
    v89.m128_u64[1] = 0x8614053B62863BD4uLL;
    v90.m128_u64[0] = 0xD50A41E84B66CA71uLL;
    v90.m128_u64[1] = 0xA3E0B5C9893D67A6uLL;
    v79 = _mm_xor_ps((__m128)_mm_load_si128(&v85), v79);
    v80 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v80), v86);
    v81 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v81), v87);
    v82 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v82), v88);
    v83 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v83), v89);
    v84 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v84), v90);
    v70 = 0;
    v71 = 0;
    do
      ++v52;
    while ( v79.m128_i8[v52] );
    sub_1E5DCC0CA90((__int64 *)&v70, (__int64)&v79, v52);
    v63 = &v70;
    if ( *((_QWORD *)&v71 + 1) > 0xFu )
      v63 = (__int128 *)v70;
    sub_1E5DCE826E0((__int64)v63, 1);
    v64 = &v70;
    if ( *((_QWORD *)&v71 + 1) > 0xFu )
      v64 = (__int128 *)v70;
    sub_1E5DCE7CD20((__int64)v64, 1u);
    byte_1E5DD3D4A9E = 1;
    if ( *((_QWORD *)&v71 + 1) > 0xFu )
    {
      v65 = (void *)v70;
      if ( (unsigned __int64)(*((_QWORD *)&v71 + 1) + 1LL) < 0x1000
        || (v65 = *(void **)(v70 - 8), (unsigned __int64)(v70 - (_QWORD)v65 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v65);
        goto LABEL_135;
      }
LABEL_150:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCEF30F5LL);
    }
  }
LABEL_135:
  byte_1E5DD3D4A94 = 1;
LABEL_141:
  *(_QWORD *)&v70 = &a5;
  *(_QWORD *)v76 = &v92;
  v69 = (float *)a2;
  sub_1E5DCEF3340(3, (unsigned int)&v69, (unsigned int)&v91, (unsigned int)v76, (__int64)&v70);
  sub_1E5DCC510A0(v67, 3);
  return v68;
}

