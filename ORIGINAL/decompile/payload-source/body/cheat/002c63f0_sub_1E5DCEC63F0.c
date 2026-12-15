// RVA 0x2c63f0  size 2016 B  kind function
// class -
// symbol sub_1E5DCEC63F0  category cheat
// body is Hex-Rays output, unmodified: 002c63f0.c
// RVA 0x2C63F0  EA 0x1E5DCEC63F0  size 2016
// name sub_1E5DCEC63F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEC63F0(unsigned __int64 a1)
{
  __m128 v1; // xmm2
  __m128 v2; // xmm1
  HANDLE Thread; // rax
  HANDLE v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdi
  char *v7; // rbx
  __int64 v8; // rdi
  char *v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // r13
  unsigned __int128 v12; // kr00_16
  __int64 v13; // rax
  char *v14; // rsi
  char *v15; // r12
  __int64 v16; // r14
  __int64 v17; // rbx
  char *v18; // rdi
  __int64 v19; // rdx
  char *v20; // rcx
  __int64 v21; // rsi
  char *v22; // rbx
  __int64 v23; // rdi
  __int64 v24; // rax
  void *v25; // rcx
  __int64 v26; // rax
  void *v27; // rcx
  __int64 v28; // rax
  void *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int128 v37; // [rsp+40h] [rbp-59h] BYREF
  __int64 v38; // [rsp+50h] [rbp-49h]
  __int64 v39; // [rsp+58h] [rbp-41h]
  __int128 v40; // [rsp+60h] [rbp-39h] BYREF
  __m128i si128; // [rsp+70h] [rbp-29h]
  _QWORD v42[7]; // [rsp+80h] [rbp-19h] BYREF
  _QWORD *v43; // [rsp+B8h] [rbp+1Fh]
  __int128 *v44; // [rsp+100h] [rbp+67h] BYREF
  __int64 v45; // [rsp+108h] [rbp+6Fh]
  char *v46; // [rsp+110h] [rbp+77h] BYREF

  v44 = (__int128 *)a1;
  v37 = 0;
  v38 = 4;
  v39 = 15;
  strcpy((char *)&v37, "none");
  v1 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v2 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v2.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 185.0;
  sub_1E5DCE93ED0("controls", _mm_unpacklo_ps(v1, v2).m128_i64[0], 0, (const void **)&v37);
  LODWORD(v44) = sub_1E5DCDD6D20();
  *((float *)&v44 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("execute in client state", (unsigned __int64 *)&v44, 0) )
  {
    v37 = 0;
    v38 = 6;
    v39 = 15;
    strcpy((char *)&v37, "client");
    if ( LookupStringKeyedValue(&v37) )
    {
      dword_1E5DD3EA92C = 0;
      Thread = CreateThread(nullptr, 0, sub_1E5DCEC6BD0, nullptr, 0, nullptr);
      if ( Thread )
        CloseHandle(Thread);
    }
    else
    {
      sub_1E5DCE826E0("cannot execute in client state: cstate not available.", 2);
    }
  }
  LODWORD(v44) = sub_1E5DCDD6D20();
  *((float *)&v44 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("execute in menu state", (unsigned __int64 *)&v44, 0) )
  {
    dword_1E5DD3EA92C = 2;
    v4 = CreateThread(nullptr, 0, sub_1E5DCEC6BD0, nullptr, 0, nullptr);
    if ( v4 )
      CloseHandle(v4);
  }
  LODWORD(v44) = sub_1E5DCDD6D20();
  *((float *)&v44 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("clear elements", (unsigned __int64 *)&v44, 0) )
  {
    v6 = qword_1E5DD3D5FC0;
    v7 = (char *)qword_1E5DD3D5FB8;
    if ( qword_1E5DD3D5FB8 != (LPVOID)qword_1E5DD3D5FC0 )
    {
      do
      {
        sub_1E5DCCD32C0((__int64)v7);
        v7 += 304;
      }
      while ( v7 != (char *)v6 );
      qword_1E5DD3D5FC0 = (__int64)qword_1E5DD3D5FB8;
    }
    v8 = qword_1E5DD3D5F90;
    v9 = (char *)qword_1E5DD3D5F88;
    if ( qword_1E5DD3D5F88 != (LPVOID)qword_1E5DD3D5F90 )
    {
      do
      {
        sub_1E5DCC9D6F0((__int64)v9);
        v9 += 136;
      }
      while ( v9 != (char *)v8 );
      qword_1E5DD3D5F90 = (__int64)qword_1E5DD3D5F88;
    }
    v10 = *((_QWORD *)&xmmword_1E5DD76E4D0 + 1);
    v12 = xmmword_1E5DD76E4D0;
    v45 = v12 >> 64;
    v11 = v12;
    if ( (_QWORD)xmmword_1E5DD76E4D0 != *((_QWORD *)&xmmword_1E5DD76E4D0 + 1) )
    {
      do
      {
        v13 = *(_QWORD *)(v11 + 40);
        v44 = (__int128 *)v13;
        if ( v13 != *(_QWORD *)(v11 + 48) )
        {
          v14 = *(char **)v13;
          v15 = *(char **)(v13 + 8);
          if ( *(char **)v13 != v15 )
          {
            do
            {
              if ( v14[126] )
                break;
              v14 += 160;
            }
            while ( v14 != v15 );
            if ( v14 != v15 )
            {
              v16 = (__int64)(v14 + 160);
              if ( v14 + 160 != v15 )
              {
                v17 = (__int64)(v14 + 200);
                v18 = v14 + 96;
                do
                {
                  if ( !*(_BYTE *)(v17 + 86) )
                  {
                    sub_1E5DCC1EB30((__int64)v14, v16);
                    *((_DWORD *)v18 - 16) = *(_DWORD *)(v17 - 8);
                    *((_DWORD *)v18 - 15) = *(_DWORD *)(v17 - 4);
                    if ( v18 - 56 != (char *)v17 )
                    {
                      v20 = *(char **)v18;
                      if ( *(_QWORD *)v18 )
                      {
                        LOBYTE(v19) = v20 != v18 - 56;
                        (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v20 + 32LL))(v20, v19);
                        *(_QWORD *)v18 = 0;
                      }
                      sub_1E5DCCD4630((__int64)(v18 - 56), v17);
                    }
                    v18[8] = *(_BYTE *)(v17 + 64);
                    v18[9] = *(_BYTE *)(v17 + 65);
                    *(_OWORD *)(v18 + 12) = *(_OWORD *)(v17 + 68);
                    v18[28] = *(_BYTE *)(v17 + 84);
                    v18[29] = *(_BYTE *)(v17 + 85);
                    v18[30] = *(_BYTE *)(v17 + 86);
                    sub_1E5DCC1EB30((__int64)(v18 + 32), v17 + 88);
                    v14 += 160;
                    v18 += 160;
                  }
                  v16 += 160;
                  v17 += 160;
                }
                while ( (char *)v16 != v15 );
                v13 = (__int64)v44;
                v10 = v45;
              }
            }
            sub_1E5DCCCEDC0(v13, &v46, v14, v15);
          }
        }
        v11 += 64;
      }
      while ( v11 != v10 );
    }
    v21 = xmmword_1E5DD3D5F38;
    v22 = (char *)qword_1E5DD3D5F30;
    if ( qword_1E5DD3D5F30 != (LPVOID)xmmword_1E5DD3D5F38 )
    {
      do
      {
        if ( v22[69] )
          break;
        v22 += 104;
      }
      while ( v22 != (char *)xmmword_1E5DD3D5F38 );
      if ( v22 != (char *)xmmword_1E5DD3D5F38 )
      {
        v23 = (__int64)(v22 + 104);
        if ( v22 + 104 != (char *)xmmword_1E5DD3D5F38 )
        {
          do
          {
            if ( !*(_BYTE *)(v23 + 69) )
            {
              sub_1E5DCC1EB30((__int64)v22, v23);
              sub_1E5DCC1EB30((__int64)(v22 + 32), v23 + 32);
              *((_DWORD *)v22 + 16) = *(_DWORD *)(v23 + 64);
              v22[68] = *(_BYTE *)(v23 + 68);
              v22[69] = *(_BYTE *)(v23 + 69);
              sub_1E5DCC1EB30((__int64)(v22 + 72), v23 + 72);
              v22 += 104;
            }
            v23 += 104;
          }
          while ( v23 != v21 );
        }
      }
    }
    sub_1E5DCD90530(v5, &v44, (__int64)v22, v21);
  }
  v44 = (__int128 *)v42;
  v42[0] = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_9_::_lambda_30_::operator()_void_const_::_3_::_lambda_5__void__::vtable;
  v43 = v42;
  v40 = 0;
  si128 = 0;
  *(_QWORD *)&v40 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v40, "executor_static_source");
  v24 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v37, &v40);
  sub_1E5DCE0A810(
    "static source",
    (bool *)(*(_QWORD *)v24 + 48LL),
    0,
    0,
    (__int64)v42,
    (__int64)"the source of the script will have a static name to avoid randomization. this should be paired with verbose"
             " when logging scripts.",
    0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v25 = (void *)v40;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v25 = *(void **)(v40 - 8);
      if ( (unsigned __int64)(v40 - (_QWORD)v25 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v25);
  }
  v44 = (__int128 *)v42;
  v42[0] = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_9_::_lambda_30_::operator()_void_const_::_3_::_lambda_6__void__::vtable;
  v43 = v42;
  v40 = 0;
  si128 = 0;
  *(_QWORD *)&v40 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v40, "exploits_script_dump");
  v26 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v37, &v40);
  sub_1E5DCE0A810(
    "dump scripts",
    (bool *)(*(_QWORD *)v26 + 48LL),
    0,
    0,
    (__int64)v42,
    (__int64)"dumps all loaded clientside lua scripts to secretservice/dumps.",
    0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v27 = (void *)v40;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v27 = *(void **)(v40 - 8);
      if ( (unsigned __int64)(v40 - (_QWORD)v27 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v27);
  }
  v44 = (__int128 *)v42;
  v43 = nullptr;
  v40 = 0;
  si128 = 0;
  *(_QWORD *)&v40 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v40, "misc_block_lua_errors");
  v28 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v37, &v40);
  sub_1E5DCE0A810("block lua errors", (bool *)(*(_QWORD *)v28 + 48LL), 0, 0, (__int64)v42, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v29 = (void *)v40;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v29 = *(void **)(v40 - 8);
      if ( (unsigned __int64)(v40 - (_QWORD)v29 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v29);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("prevents lua errors from being transmitted to the server.");
  v44 = &v40;
  si128.m128i_i64[0] = 8;
  si128.m128i_i64[1] = 15;
  v40 = 0x736C6F72746E6F63uLL;
  v37 = 0;
  v38 = 3;
  v39 = 15;
  LOWORD(v37) = *(_WORD *)"lua";
  WORD1(v37) = (unsigned __int8)aLua[2];
  sub_1E5DCE84800((const void **)&v37, (const void **)&v40);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v31, v30, v32);
  return sub_1E5DCDCDC50(v34, v33, v35);
}

