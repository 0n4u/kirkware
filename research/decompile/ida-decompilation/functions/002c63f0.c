// RVA 0x2C63F0  EA 0x1E5DCEC63F0  size 2016
// name sub_1E5DCEC63F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEC63F0(unsigned __int64 a1)
{
  __m128 v1; // xmm2
  __m128 v2; // xmm1
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  HANDLE Thread; // rax
  HANDLE v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  char *v10; // rbx
  __int64 v11; // rdi
  char *v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // r13
  unsigned __int128 v15; // kr00_16
  __int64 v16; // rax
  char *v17; // rsi
  char *v18; // r12
  __int64 v19; // r14
  __int64 v20; // rbx
  char *v21; // rdi
  __int64 v22; // rdx
  char *v23; // rcx
  __int64 v24; // rsi
  char *v25; // rbx
  __int64 v26; // rdi
  __int64 v27; // rax
  void *v28; // rcx
  __int64 v29; // rax
  void *v30; // rcx
  __int64 v31; // rax
  void *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int128 v40; // [rsp+40h] [rbp-59h] BYREF
  __int64 v41; // [rsp+50h] [rbp-49h]
  __int64 v42; // [rsp+58h] [rbp-41h]
  __int128 v43; // [rsp+60h] [rbp-39h] BYREF
  __m128i si128; // [rsp+70h] [rbp-29h]
  _QWORD v45[7]; // [rsp+80h] [rbp-19h] BYREF
  _QWORD *v46; // [rsp+B8h] [rbp+1Fh]
  __int128 *v47; // [rsp+100h] [rbp+67h] BYREF
  __int64 v48; // [rsp+108h] [rbp+6Fh]
  char *v49; // [rsp+110h] [rbp+77h] BYREF

  v47 = (__int128 *)a1;
  v40 = 0;
  v41 = 4;
  v42 = 15;
  strcpy((char *)&v40, "none");
  v1 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v2 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v2.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 185.0;
  sub_1E5DCE93ED0("controls", _mm_unpacklo_ps(v1, v2).m128_i64[0], 0, (__int64 *)&v40);
  LODWORD(v47) = sub_1E5DCDD6D20();
  *((float *)&v47 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("execute in client state", (unsigned __int64 *)&v47, 0) )
  {
    v40 = 0;
    v41 = 6;
    v42 = 15;
    strcpy((char *)&v40, "client");
    if ( sub_1E5DCC56F80(&v40, v3, v4, v5) )
    {
      dword_1E5DD3EA92C = 0;
      Thread = CreateThread(nullptr, 0, sub_1E5DCEC6BD0, nullptr, 0, nullptr);
      if ( Thread )
        CloseHandle(Thread);
    }
    else
    {
      sub_1E5DCE826E0((__int64)"cannot execute in client state: cstate not available.", 2);
    }
  }
  LODWORD(v47) = sub_1E5DCDD6D20();
  *((float *)&v47 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("execute in menu state", (unsigned __int64 *)&v47, 0) )
  {
    dword_1E5DD3EA92C = 2;
    v7 = CreateThread(nullptr, 0, sub_1E5DCEC6BD0, nullptr, 0, nullptr);
    if ( v7 )
      CloseHandle(v7);
  }
  LODWORD(v47) = sub_1E5DCDD6D20();
  *((float *)&v47 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("clear elements", (unsigned __int64 *)&v47, 0) )
  {
    v9 = qword_1E5DD3D5FC0;
    v10 = (char *)qword_1E5DD3D5FB8;
    if ( qword_1E5DD3D5FB8 != (LPVOID)qword_1E5DD3D5FC0 )
    {
      do
      {
        sub_1E5DCCD32C0((__int64)v10);
        v10 += 304;
      }
      while ( v10 != (char *)v9 );
      qword_1E5DD3D5FC0 = (__int64)qword_1E5DD3D5FB8;
    }
    v11 = qword_1E5DD3D5F90;
    v12 = (char *)qword_1E5DD3D5F88;
    if ( qword_1E5DD3D5F88 != (LPVOID)qword_1E5DD3D5F90 )
    {
      do
      {
        sub_1E5DCC9D6F0((__int64)v12);
        v12 += 136;
      }
      while ( v12 != (char *)v11 );
      qword_1E5DD3D5F90 = (__int64)qword_1E5DD3D5F88;
    }
    v13 = *((_QWORD *)&xmmword_1E5DD76E4D0 + 1);
    v15 = xmmword_1E5DD76E4D0;
    v48 = v15 >> 64;
    v14 = v15;
    if ( (_QWORD)xmmword_1E5DD76E4D0 != *((_QWORD *)&xmmword_1E5DD76E4D0 + 1) )
    {
      do
      {
        v16 = *(_QWORD *)(v14 + 40);
        v47 = (__int128 *)v16;
        if ( v16 != *(_QWORD *)(v14 + 48) )
        {
          v17 = *(char **)v16;
          v18 = *(char **)(v16 + 8);
          if ( *(char **)v16 != v18 )
          {
            do
            {
              if ( v17[126] )
                break;
              v17 += 160;
            }
            while ( v17 != v18 );
            if ( v17 != v18 )
            {
              v19 = (__int64)(v17 + 160);
              if ( v17 + 160 != v18 )
              {
                v20 = (__int64)(v17 + 200);
                v21 = v17 + 96;
                do
                {
                  if ( !*(_BYTE *)(v20 + 86) )
                  {
                    sub_1E5DCC1EB30((__int64)v17, v19);
                    *((_DWORD *)v21 - 16) = *(_DWORD *)(v20 - 8);
                    *((_DWORD *)v21 - 15) = *(_DWORD *)(v20 - 4);
                    if ( v21 - 56 != (char *)v20 )
                    {
                      v23 = *(char **)v21;
                      if ( *(_QWORD *)v21 )
                      {
                        LOBYTE(v22) = v23 != v21 - 56;
                        (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v23 + 32LL))(v23, v22);
                        *(_QWORD *)v21 = 0;
                      }
                      sub_1E5DCCD4630((__int64)(v21 - 56), v20);
                    }
                    v21[8] = *(_BYTE *)(v20 + 64);
                    v21[9] = *(_BYTE *)(v20 + 65);
                    *(_OWORD *)(v21 + 12) = *(_OWORD *)(v20 + 68);
                    v21[28] = *(_BYTE *)(v20 + 84);
                    v21[29] = *(_BYTE *)(v20 + 85);
                    v21[30] = *(_BYTE *)(v20 + 86);
                    sub_1E5DCC1EB30((__int64)(v21 + 32), v20 + 88);
                    v17 += 160;
                    v21 += 160;
                  }
                  v19 += 160;
                  v20 += 160;
                }
                while ( (char *)v19 != v18 );
                v16 = (__int64)v47;
                v13 = v48;
              }
            }
            sub_1E5DCCCEDC0(v16, &v49, v17, v18);
          }
        }
        v14 += 64;
      }
      while ( v14 != v13 );
    }
    v24 = xmmword_1E5DD3D5F38;
    v25 = (char *)qword_1E5DD3D5F30;
    if ( qword_1E5DD3D5F30 != (LPVOID)xmmword_1E5DD3D5F38 )
    {
      do
      {
        if ( v25[69] )
          break;
        v25 += 104;
      }
      while ( v25 != (char *)xmmword_1E5DD3D5F38 );
      if ( v25 != (char *)xmmword_1E5DD3D5F38 )
      {
        v26 = (__int64)(v25 + 104);
        if ( v25 + 104 != (char *)xmmword_1E5DD3D5F38 )
        {
          do
          {
            if ( !*(_BYTE *)(v26 + 69) )
            {
              sub_1E5DCC1EB30((__int64)v25, v26);
              sub_1E5DCC1EB30((__int64)(v25 + 32), v26 + 32);
              *((_DWORD *)v25 + 16) = *(_DWORD *)(v26 + 64);
              v25[68] = *(_BYTE *)(v26 + 68);
              v25[69] = *(_BYTE *)(v26 + 69);
              sub_1E5DCC1EB30((__int64)(v25 + 72), v26 + 72);
              v25 += 104;
            }
            v26 += 104;
          }
          while ( v26 != v24 );
        }
      }
    }
    sub_1E5DCD90530(v8, &v47, (__int64)v25, v24);
  }
  v47 = (__int128 *)v45;
  v45[0] = ___7___Func_impl_no_alloc_V_lambda_5___2___R_lambda_30___8__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v46 = v45;
  v43 = 0;
  si128 = 0;
  *(_QWORD *)&v43 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v43, "executor_static_source");
  v27 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v40, &v43);
  sub_1E5DCE0A810(
    "static source",
    (bool *)(*(_QWORD *)v27 + 48LL),
    0,
    0,
    (__int64)v45,
    (__int64)"the source of the script will have a static name to avoid randomization. this should be paired with verbose"
             " when logging scripts.",
    0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v28 = (void *)v43;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v28 = *(void **)(v43 - 8);
      if ( (unsigned __int64)(v43 - (_QWORD)v28 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v28);
  }
  v47 = (__int128 *)v45;
  v45[0] = ___7___Func_impl_no_alloc_V_lambda_6___2___R_lambda_30___8__initialize_pages_ui__YAXXZ_QEBA_XZ_X__V_std__6B_;
  v46 = v45;
  v43 = 0;
  si128 = 0;
  *(_QWORD *)&v43 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v43, "exploits_script_dump");
  v29 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v40, &v43);
  sub_1E5DCE0A810(
    "dump scripts",
    (bool *)(*(_QWORD *)v29 + 48LL),
    0,
    0,
    (__int64)v45,
    (__int64)"dumps all loaded clientside lua scripts to secretservice/dumps.",
    0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v30 = (void *)v43;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v30 = *(void **)(v43 - 8);
      if ( (unsigned __int64)(v43 - (_QWORD)v30 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v30);
  }
  v47 = (__int128 *)v45;
  v46 = nullptr;
  v43 = 0;
  si128 = 0;
  *(_QWORD *)&v43 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v43, "misc_block_lua_errors");
  v31 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v40, &v43);
  sub_1E5DCE0A810("block lua errors", (bool *)(*(_QWORD *)v31 + 48LL), 0, 0, (__int64)v45, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v32 = (void *)v43;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v32 = *(void **)(v43 - 8);
      if ( (unsigned __int64)(v43 - (_QWORD)v32 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v32);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("prevents lua errors from being transmitted to the server.");
  v47 = &v43;
  si128.m128i_i64[0] = 8;
  si128.m128i_i64[1] = 15;
  v43 = 0x736C6F72746E6F63uLL;
  v40 = 0;
  v41 = 3;
  v42 = 15;
  LOWORD(v40) = *(_WORD *)"lua";
  WORD1(v40) = (unsigned __int8)aLua[2];
  sub_1E5DCE84800(&v40, &v43);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v34, v33, v35);
  return sub_1E5DCDCDC50(v37, v36, v38);
}

