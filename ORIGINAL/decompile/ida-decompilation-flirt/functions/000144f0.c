// RVA 0x144F0  EA 0x1E5DCC144F0  size 2809
// name sub_1E5DCC144F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCC144F0()
{
  void *v0; // rcx
  unsigned int v1; // eax
  __int64 v2; // rbx
  char v3; // di
  void *v4; // rcx
  int i; // esi
  _DWORD *v6; // rbx
  unsigned int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  char *v14; // rdi
  __int64 v15; // rax
  double v16; // xmm1_8
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // xmm0_8
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // xmm0_8
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // r13
  __int64 v26; // rax
  __int64 v27; // r8
  int v28; // eax
  __int64 v29; // r12
  int j; // r15d
  float *v31; // rbx
  int *v32; // rdx
  _BYTE *v33; // rdx
  size_t v34; // r8
  unsigned __int64 v35; // rdx
  void *v36; // rcx
  __int64 v37; // rax
  float v38; // xmm3_4
  float v39; // xmm6_4
  float v40; // xmm2_4
  float v41; // xmm8_4
  float v42; // xmm7_4
  float v43; // xmm6_4
  __int128 *v44; // rsi
  unsigned __int64 v45; // rax
  char *v46; // rbx
  __int64 traits; // rax
  __int128 *v48; // rsi
  char *v49; // rbx
  __int64 v50; // rax
  double v51; // xmm0_8
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rsi
  __int64 v56; // rbx
  void *v57; // rax
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // rdx
  __int64 v60; // r8
  unsigned __int64 v61; // rax
  __int64 v62; // rbx
  __int64 *v63; // rsi
  __int64 v64; // rax
  double *v65; // rcx
  LPVOID *v66; // rbx
  __int128 v67; // [rsp+30h] [rbp-3188h] BYREF
  unsigned __int64 v68; // [rsp+40h] [rbp-3178h]
  unsigned __int64 v69; // [rsp+48h] [rbp-3170h]
  _QWORD v70[2]; // [rsp+50h] [rbp-3168h] BYREF
  __m128i si128; // [rsp+60h] [rbp-3158h]
  _QWORD v72[2]; // [rsp+70h] [rbp-3148h] BYREF
  __m128i v73; // [rsp+80h] [rbp-3138h]
  _QWORD v74[3]; // [rsp+90h] [rbp-3128h] BYREF
  _QWORD v75[3]; // [rsp+A8h] [rbp-3110h] BYREF
  _BYTE v76[16]; // [rsp+C0h] [rbp-30F8h] BYREF
  _OWORD Src[772]; // [rsp+D0h] [rbp-30E8h] BYREF
  int v78; // [rsp+31C0h] [rbp+8h]

  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
  strcpy((char *)v70, "backtrack_ticks");
  dword_1E5DD7813E8 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&unk_1E5DD76CAF0, (__int64)v76, v70) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v0 = (void *)v70[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v0 = *(void **)(v70[0] - 8LL);
      if ( (unsigned __int64)(v70[0] - (_QWORD)v0 - 8LL) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v0);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v70[0]) = 0;
  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v1);
  v72[1] = 107;
  v73 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
  v72[0] = 0x636172746B636162LL;
  v3 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v76, v72) + 48LL);
  if ( v73.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v72[0];
    if ( (unsigned __int64)(v73.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v72[0] - 8LL);
      if ( (unsigned __int64)(v72[0] - (_QWORD)v4 - 8LL) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v4);
  }
  v73 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v72[0]) = 0;
  if ( !v3 )
    dword_1E5DD7813E8 = 0;
  if ( v2 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v2 + 1048LL))(v2) )
  {
    for ( i = 1; ; ++i )
    {
      while ( 1 )
      {
        v78 = i;
        if ( i > *(_DWORD *)(qword_1E5DD3EA8B8 + 28) )
          return;
        v6 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
                         qword_1E5DD3EA8A0,
                         (unsigned int)i);
        if ( v6 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
          if ( v6 != (_DWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
                                 qword_1E5DD3EA8A0,
                                 v7) )
          {
            v8 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 32LL))(v6);
            if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 64LL))(v8)
              && (*(unsigned __int8 (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 1048LL))(v6)
              && (*(unsigned __int8 (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 1056LL))(v6) )
            {
              v9 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 32LL))(v6);
              v10 = v9 ? (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 72LL))(v9) : -1;
              if ( !byte_1E5DD4593D8[256 * (__int64)v10] )
                break;
            }
          }
        }
        if ( (unsigned __int64)i >= 0x81 )
          ((void (__noreturn *)(void))sub_1E5DCC15010)();
        sub_1E5DCC12F60((_QWORD *)(0x1E5DCC00000LL + 40LL * i++ + 8211184));
      }
      v11 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 32LL))(v6);
      v12 = v11;
      if ( v11 )
        v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 72LL))(v11);
      else
        v13 = -1;
      if ( (unsigned __int64)v13 >= 0x81 )
        sub_1E5DCC15010(v12);
      v14 = (char *)&unk_1E5DD3D4AF0 + 40 * v13;
      if ( *((_QWORD *)v14 + 4) )
      {
        v15 = sub_1E5DCC06CB0((__int64)v6, (__int64)"m_flSimulationTime");
        v16 = v15 ? *(double *)((char *)v6 + v15) : 0.0;
        if ( **(double **)(*((_QWORD *)v14 + 1) + 8 * (*((_QWORD *)v14 + 3) & (*((_QWORD *)v14 + 2) - 1LL))) == v16 )
          continue;
      }
      memset(Src, 0, 33);
      v17 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 72LL))(v6);
      *(_QWORD *)((char *)&Src[1] + 4) = *(_QWORD *)v17;
      HIDWORD(Src[1]) = *(_DWORD *)(v17 + 8);
      v18 = sub_1E5DCC06CB0((__int64)v6, (__int64)"m_flSimulationTime");
      v19 = v18 ? *(_QWORD *)((char *)v6 + v18) : 0LL;
      *(_QWORD *)&Src[0] = v19;
      LOBYTE(Src[2]) = 0;
      sub_1E5DCC07500((__int64)v6);
      v20 = sub_1E5DCC06CB0((__int64)v6, (__int64)"m_flSimulationTime");
      v22 = v20 ? *(_QWORD *)((char *)v6 + v20) : 0LL;
      if ( !(unsigned __int8)sub_1E5DCC07160(v6, (__int64)&Src[2] + 4, v21, 0x7FF00u, v22) )
        continue;
      v23 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 40LL))(v6);
      v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 72LL))(v23);
      if ( !v24 )
        continue;
      v25 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA880 + 224LL))(qword_1E5DD3EA880, v24);
      if ( !v25 )
        continue;
      v26 = sub_1E5DCC06CB0((__int64)v6, (__int64)"m_nHitboxSet");
      v28 = v26 ? *(_DWORD *)((char *)v6 + v26) : 0;
      v29 = v25 + *(int *)(v25 + 176) + 12LL * v28;
      if ( !v29 )
        continue;
      for ( j = 0; j < *(_DWORD *)(v29 + 4); ++j )
      {
        v31 = (float *)(v29 + 68LL * j + *(int *)(v29 + 8));
        if ( !v31 )
          continue;
        v32 = (int *)(216LL * *(int *)v31 + v25 + *(int *)(v25 + 160));
        if ( !v32 )
          continue;
        v33 = (char *)v32 + *v32;
        v67 = 0;
        v68 = 0;
        v69 = 0;
        v34 = -1;
        do
          ++v34;
        while ( v33[v34] );
        sub_1E5DCC0CA90(&v67, v33, v34);
        v35 = v68;
        if ( !v68
          || (v37 = *(int *)v31,
              v38 = (float)(v31[5] + v31[2]) * 0.5,
              v39 = (float)(v31[6] + v31[3]) * 0.5,
              v40 = (float)(v31[7] + v31[4]) * 0.5,
              v41 = (float)((float)((float)(v39 * *((float *)&Src[3 * v37 + 2] + 2))
                                  + (float)(v38 * *((float *)&Src[3 * v37 + 2] + 1)))
                          + (float)(v40 * *((float *)&Src[3 * v37 + 2] + 3)))
                  + *(float *)&Src[3 * v37 + 3],
              v42 = (float)((float)((float)(v39 * *((float *)&Src[3 * v37 + 3] + 2))
                                  + (float)(v38 * *((float *)&Src[3 * v37 + 3] + 1)))
                          + (float)(v40 * *((float *)&Src[3 * v37 + 3] + 3)))
                  + *(float *)&Src[3 * v37 + 4],
              v43 = (float)((float)((float)(v39 * *((float *)&Src[3 * v37 + 4] + 2))
                                  + (float)(v38 * *((float *)&Src[3 * v37 + 4] + 1)))
                          + (float)(v40 * *((float *)&Src[3 * v37 + 4] + 3)))
                  + *(float *)&Src[3 * v37 + 5],
              v41 == 0.0)
          && v42 == 0.0
          && v43 == 0.0 )
        {
          if ( v69 <= 0xF )
            continue;
          v36 = (void *)v67;
          if ( v69 + 1 >= 0x1000 )
          {
            v36 = *(void **)(v67 - 8);
            if ( (unsigned __int64)(v67 - (_QWORD)v36 - 8) > 0x1F )
              goto LABEL_116;
          }
          goto LABEL_56;
        }
        v44 = &v67;
        v45 = v69;
        if ( v69 > 0xF )
          v44 = (__int128 *)v67;
        if ( v68 >= 4 )
        {
          v46 = (char *)v44 + v68;
          traits = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                     v44,
                     (char *)v44 + v68,
                     "Head",
                     4);
          if ( (char *)traits != v46 && traits - (_QWORD)v44 != -1 )
          {
LABEL_72:
            *((_QWORD *)&Src[0] + 1) = __PAIR64__(LODWORD(v42), LODWORD(v41));
            *(float *)&Src[1] = v43;
            v45 = v69;
            goto LABEL_75;
          }
          v45 = v69;
          v35 = v68;
        }
        v48 = &v67;
        if ( v45 > 0xF )
          v48 = (__int128 *)v67;
        if ( v35 >= 4 )
        {
          v49 = (char *)v48 + v35;
          v50 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                  v48,
                  (char *)v48 + v35,
                  "Neck",
                  4);
          if ( (char *)v50 != v49 && v50 - (_QWORD)v48 != -1 )
            goto LABEL_72;
          v45 = v69;
        }
        *((_QWORD *)&Src[0] + 1) = __PAIR64__(Src[28], Src[27]);
        LODWORD(Src[1]) = Src[29];
LABEL_75:
        if ( v45 > 0xF )
        {
          v36 = (void *)v67;
          if ( v45 + 1 >= 0x1000 )
          {
            v36 = *(void **)(v67 - 8);
            if ( (unsigned __int64)(v67 - (_QWORD)v36 - 8) > 0x1F )
LABEL_116:
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
LABEL_56:
          j_j_j__free_base(v36);
          continue;
        }
      }
      v51 = (double)*(int *)(qword_1E5DD3EA8B8 + 32) * *(double *)(qword_1E5DD3EA8B8 + 40) - 1.0;
      v52 = *((_QWORD *)v14 + 4);
      if ( v52 )
      {
        while ( 1 )
        {
          v27 = v52;
          if ( v51 <= **(double **)(*((_QWORD *)v14 + 1)
                                  + 8 * ((*((_QWORD *)v14 + 2) - 1LL) & (v52 + *((_QWORD *)v14 + 3) - 1LL))) )
            break;
          *((_QWORD *)v14 + 4) = --v52;
          if ( !v52 )
          {
            *((_QWORD *)v14 + 3) = 0;
            break;
          }
        }
      }
      if ( *((_QWORD *)v14 + 2) <= (unsigned __int64)(v52 + 1) )
        sub_1E5DCC151F0(v14, v52, v27);
      v53 = *((_QWORD *)v14 + 2);
      v54 = *((_QWORD *)v14 + 3) & (v53 - 1);
      *((_QWORD *)v14 + 3) = v54;
      if ( !v54 )
        v54 = v53;
      v55 = v54 - 1;
      v56 = (v53 - 1) & (v54 - 1);
      if ( !*(_QWORD *)(*((_QWORD *)v14 + 1) + 8 * v56) )
      {
        v57 = operator new(0x304Fu);
        if ( !v57 )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        v58 = ((unsigned __int64)v57 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
        *(_QWORD *)(v58 - 8) = v57;
        *(_QWORD *)(*((_QWORD *)v14 + 1) + 8 * v56) = v58;
      }
      memcpy(*(void **)(*((_QWORD *)v14 + 1) + 8 * (v55 & (*((_QWORD *)v14 + 2) - 1LL))), Src, 0x3028u);
      *((_QWORD *)v14 + 3) = v55;
      v59 = *((_QWORD *)v14 + 4) + 1LL;
      *((_QWORD *)v14 + 4) = v59;
      if ( v59 > 3 )
      {
        v60 = qword_1E5DD3EA8B8;
        while ( v59 > (int)(*(float *)&dword_1E5DD7813E8 / *(double *)(v60 + 40) + 0.5) )
        {
          v61 = v59 - 1;
          v59 = v61;
          *((_QWORD *)v14 + 4) = v61;
          if ( !v61 )
          {
            *((_QWORD *)v14 + 3) = 0;
            break;
          }
          if ( v61 <= 3 )
            break;
        }
      }
      v62 = *((_QWORD *)v14 + 3);
      v63 = *(__int64 **)v14;
      while ( v62 != *((_QWORD *)v14 + 3) + *((_QWORD *)v14 + 4) )
      {
        if ( v63 )
          v64 = *v63;
        else
          v64 = 0;
        v65 = *(double **)(*(_QWORD *)(v64 + 8) + 8 * (v62 & (*(_QWORD *)(v64 + 16) - 1LL)));
        if ( sub_1E5DCC13740((__int64)v65, *v65, nullptr) )
        {
          ++v62;
        }
        else
        {
          v74[1] = 0;
          v74[0] = v63;
          v74[2] = v62 + 1;
          v75[1] = 0;
          v75[0] = v63;
          v75[2] = v62;
          sub_1E5DCC15050(v14, v70, v75, v74);
          v63 = (__int64 *)v70[0];
          v62 = si128.m128i_i64[0];
        }
      }
      i = v78;
    }
  }
  v66 = (LPVOID *)&unk_1E5DD3D4AF0;
  do
  {
    sub_1E5DCC12F60(v66);
    v66 += 5;
  }
  while ( v66 != &qword_1E5DD3D5F18 );
}

