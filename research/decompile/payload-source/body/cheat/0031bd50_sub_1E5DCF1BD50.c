// RVA 0x31bd50  size 1749 B  kind function
// class -
// symbol sub_1E5DCF1BD50  category cheat
// body is Hex-Rays output, unmodified: 0031bd50.c
// RVA 0x31BD50  EA 0x1E5DCF1BD50  size 1749
// name sub_1E5DCF1BD50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF1BD50(unsigned __int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  char v6; // bl
  void *v7; // rcx
  char v8; // bl
  void *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // r14
  __int64 (__fastcall *v13)(__int64, _QWORD, _QWORD, __int64, _QWORD, _DWORD, _QWORD); // rsi
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rcx
  __int64 v19; // rcx
  _QWORD *v20; // rcx
  __int64 v21; // rcx
  _OWORD *v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // r15
  __int64 v25; // rsi
  __int128 v26; // [rsp+30h] [rbp-B8h] BYREF
  __m128i si128; // [rsp+40h] [rbp-A8h]
  __int128 v28; // [rsp+50h] [rbp-98h]
  void (__fastcall **v29)(__int128 *); // [rsp+60h] [rbp-88h]
  void **v30; // [rsp+68h] [rbp-80h]
  _QWORD v31[3]; // [rsp+70h] [rbp-78h] BYREF
  _OWORD v32[2]; // [rsp+88h] [rbp-60h] BYREF
  __int128 v33; // [rsp+A8h] [rbp-40h]
  void (__fastcall **v34)(_OWORD *); // [rsp+B8h] [rbp-30h]
  struct vrect_t **v35; // [rsp+C0h] [rbp-28h]
  int v36; // [rsp+100h] [rbp+18h] BYREF

  ((void (*)(void))qword_1E5DD40A9D0)();
  if ( qword_1E5DD76BC78 )
  {
    if ( sub_1E5DCC1D4B0() )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8) )
      {
        v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA818 + 816LL))(qword_1E5DD3EA818);
        v5 = v4;
        if ( v4 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 120LL))(v4, qword_1E5DD76BC78);
          (**(void (__fastcall ***)(__int64))v5)(v5);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, 0);
          byte_1E5DD3E8FAC = 1;
          byte_1E5DD76BC70 = 1;
          qword_1E5DD40A9D0(a1, a2);
          byte_1E5DD76BC70 = 0;
          byte_1E5DD3E8FAC = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, qword_1E5DD76BC78);
        }
      }
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 680LL))(qword_1E5DD3EA8A8) )
  {
    v26 = 0;
    *(_QWORD *)&v26 = operator_new(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
    strcpy((char *)v26, "misc_screengrab_notify");
    v6 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v31, &v26) + 48LL);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v7 = (void *)v26;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v7 = *(void **)(v26 - 8);
        if ( (unsigned __int64)(v26 - (_QWORD)v7 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v7);
    }
    if ( v6 )
      sub_1E5DCE826E0("TakingScreenshot has been called!", 1);
    v26 = 0;
    si128 = 0;
    *(_QWORD *)&v26 = operator_new(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
    strcpy((char *)v26, "misc_screengrab_log");
    v8 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v31, &v26) + 48LL);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v9 = (void *)v26;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v9 = *(void **)(v26 - 8);
        if ( (unsigned __int64)(v26 - (_QWORD)v9 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v9);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v26) = 0;
    if ( v8 )
    {
      if ( dword_1E5DD76E4C0 == 2 )
      {
        sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, "TakingScreenshot has been called!", 1);
      }
      else if ( !dword_1E5DD76E4C0 )
      {
        sub_1E5DCE7DD50((__int64)&unk_1E5DD76E380, "TakingScreenshot has been called!", 1);
        goto LABEL_21;
      }
      sub_1E5DCE7E380((__int64)&unk_1E5DD76E380, "TakingScreenshot has been called!", 1);
    }
  }
LABEL_21:
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8C0 + 48LL))(qword_1E5DD3EA8C0, 0);
  if ( !v11 )
    return;
  LOBYTE(v10) = 2;
  if ( !(*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA8C0 + 48LL))(qword_1E5DD3EA8C0, v10)
    || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 680LL))(qword_1E5DD3EA8A8)
    || byte_1E5DD3CE9BC )
  {
    return;
  }
  *((float *)&qword_1E5DD769300 + 1) = (float)dword_1E5DD3D4A5C;
  *(float *)&dword_1E5DD769308 = (float)dword_1E5DD3D4A60;
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA818 + 816LL))(qword_1E5DD3EA818);
  if ( !qword_1E5DD40A9C8 )
  {
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD, _DWORD, _QWORD))(*(_QWORD *)qword_1E5DD3EA818
                                                                                             + 704LL);
    v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA818 + 288LL))(qword_1E5DD3EA818);
    qword_1E5DD40A9C8 = v13(
                          qword_1E5DD3EA818,
                          (unsigned int)dword_1E5DD3D4A5C,
                          (unsigned int)dword_1E5DD3D4A60,
                          1,
                          v14,
                          0,
                          v26);
  }
  if ( v12 && (!sub_1E5DCC1D4B0() || byte_1E5DD76BC70) )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 32LL))(v12, 0);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 120LL))(v12, qword_1E5DD40A9C8);
  }
  if ( !sub_1E5DCC1D4B0() || byte_1E5DD76BC70 )
    sub_1E5DCC1A4B0((__int64)&qword_1E5DD3EA0C0, v11);
  v36 = 1;
  v16 = sub_1E5DCDC1A00(v15, (__int64)v31, (unsigned __int8 *)&v36);
  sub_1E5DCC525A0((_QWORD *)(*(_QWORD *)v16 + 24LL));
  v18 = (_QWORD *)(*(_QWORD *)sub_1E5DCDC1A00(v17, (__int64)v31, (unsigned __int8 *)&v36) + 24LL);
  si128 = 0;
  v28 = 0;
  v29 = nullptr;
  v26 = a1;
  v30 = &void * `RTTI Type Descriptor';
  sub_1E5DCEF3560(v18, (__int64)&v26);
  v20 = (_QWORD *)(*(_QWORD *)sub_1E5DCDC1A00(v19, (__int64)v31, (unsigned __int8 *)&v36) + 24LL);
  v32[1] = 0;
  v33 = 0;
  v34 = nullptr;
  v32[0] = a2;
  v35 = &vrect_t * `RTTI Type Descriptor';
  sub_1E5DCEF3560(v20, (__int64)v32);
  if ( ((unsigned __int8)v35 & 3) == 1 )
  {
    v22 = *((_OWORD **)&v33 + 1);
    goto LABEL_40;
  }
  if ( ((unsigned __int8)v35 & 3) == 2 )
  {
    v22 = v32;
LABEL_40:
    (*v34)(v22);
  }
  v35 = nullptr;
  if ( ((unsigned __int8)v30 & 3) == 1 )
  {
    (*v29)(*((__int128 **)&v28 + 1));
  }
  else if ( ((unsigned __int8)v30 & 3) == 2 )
  {
    (*v29)(&v26);
  }
  sub_1E5DCC510A0(v21, 1);
  LODWORD(qword_1E5DD769300) = dword_1E5DD3D4A18;
  if ( !sub_1E5DCC1D4B0() || byte_1E5DD76BC70 )
  {
    sub_1E5DCC57020(v31);
    v23 = v31[0];
    v24 = v31[1];
    while ( v23 != v24 )
    {
      sub_1E5DCC0F400((__int64)v32, v23);
      *(_QWORD *)&v33 = *(_QWORD *)(v23 + 32);
      v25 = v33;
      v26 = 0;
      si128 = 0u;
      *(_QWORD *)&v26 = operator_new(0x20u);
      si128.m128i_i64[0] = 16;
      si128.m128i_i64[1] = 31;
      strcpy((char *)v26, "view_render_post");
      sub_1E5DCD4CE20((_QWORD *)qword_1E5DD76B160, v25, (size_t *)&v26, 0);
      std::string::_Tidy_deallocate((__int64)v32);
      v23 += 40;
    }
    sub_1E5DCC0EAC0(v31);
  }
  if ( v12 && (!sub_1E5DCC1D4B0() || byte_1E5DD76BC70) )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 32LL))(v12, qword_1E5DD40A9C8);
}

