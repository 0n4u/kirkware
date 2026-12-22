// RVA 0x35f840  size 1234 B  kind function
// class -
// symbol sub_1E5DCF5F840  category unclassified
// body is Hex-Rays output, unmodified: 0035f840.c
// RVA 0x35F840  EA 0x1E5DCF5F840  size 1234
// name sub_1E5DCF5F840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5F840(__int64 *a1)
{
  const void **v2; // rdi
  size_t v3; // rcx
  const void *v4; // r9
  __int128 *v5; // r9
  char *v6; // rax
  void *v7; // rcx
  __int64 v8; // rdx
  __int128 *v9; // r8
  __int64 *v10; // r8
  unsigned __int64 v11; // rsi
  __int64 *v12; // r14
  __int64 v13; // rax
  size_t v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // r8
  __int64 v17; // rax
  __int64 v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // r8
  void *v21; // rcx
  void **v22; // rcx
  _BYTE *v23; // rax
  unsigned __int64 v24; // rdx
  __int64 result; // rax
  void *v26; // rcx
  void *v27; // rcx
  unsigned __int8 v28; // [rsp+40h] [rbp-C0h]
  __int128 v29; // [rsp+50h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A0h]
  __int128 v31; // [rsp+70h] [rbp-90h] BYREF
  __int128 v32; // [rsp+80h] [rbp-80h]
  char v33[16]; // [rsp+90h] [rbp-70h] BYREF
  size_t v34; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v35; // [rsp+A8h] [rbp-58h]
  __int64 (__fastcall **v36)(LPVOID); // [rsp+B0h] [rbp-50h]
  __int128 v37; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v38; // [rsp+C8h] [rbp-38h]
  __int64 (__fastcall **v39)(LPVOID); // [rsp+D8h] [rbp-28h]
  __int128 v40; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v41; // [rsp+F0h] [rbp-10h]

  sub_1E5DCF5FD20();
  sub_1E5DCF5CF20((__int64)(a1 + 16), v33, a1[9]);
  v2 = (const void **)(a1 + 12);
  if ( v34 )
  {
    v3 = a1[14];
    if ( v3 == 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    v4 = a1 + 12;
    if ( (unsigned __int64)a1[15] > 0xF )
      v4 = *v2;
    sub_1E5DCC10D60((char *)&v31, v28, (__int64)(a1 + 12), v4, v3, "?", 1u);
    v37 = v31;
    v38 = v32;
    v36 = &cpr::Url::vtable;
    if ( 0x7FFFFFFFFFFFFFFFLL - (__int64)v32 < v34 )
      std::_Xlength_error();
    v5 = &v37;
    if ( *((_QWORD *)&v38 + 1) > 0xFu )
      v5 = (__int128 *)v37;
    v6 = v33;
    if ( v35 > 0xF )
      v6 = *(char **)v33;
    sub_1E5DCC10D60((char *)&v31, v28, (__int64)&v37, v5, v32, v6, v34);
    v40 = v31;
    v41 = v32;
    v39 = &cpr::Url::vtable;
    if ( *((_QWORD *)&v38 + 1) > 0xFu )
    {
      v7 = (void *)v37;
      if ( (unsigned __int64)(*((_QWORD *)&v38 + 1) + 1LL) >= 0x1000 )
      {
        v8 = *((_QWORD *)&v38 + 1) + 40LL;
        v7 = *(void **)(v37 - 8);
        if ( (unsigned __int64)(v37 - (_QWORD)v7 - 8) > 0x1F )
          goto LABEL_64;
      }
      operator_delete(v7);
    }
    v9 = &v40;
    if ( *((_QWORD *)&v41 + 1) > 0xFu )
      v9 = (__int128 *)v40;
    sub_1E5DCFE2A90(*(_QWORD *)a1[9], 10002, v9);
    if ( *((_QWORD *)&v41 + 1) > 0xFu )
    {
      v7 = (void *)v40;
      if ( (unsigned __int64)(*((_QWORD *)&v41 + 1) + 1LL) < 0x1000
        || (v8 = *((_QWORD *)&v41 + 1) + 40LL, v7 = *(void **)(v40 - 8),
                                               (unsigned __int64)(v40 - (_QWORD)v7 - 8) <= 0x1F) )
      {
        operator_delete(v7);
        goto LABEL_23;
      }
LABEL_64:
      sub_1E5DD0C1FF4(v7, v8);
    }
  }
  else
  {
    v10 = a1 + 12;
    if ( (unsigned __int64)a1[15] > 0xF )
      v10 = (__int64 *)*v2;
    sub_1E5DCFE2A90(*(_QWORD *)a1[9], 10002, v10);
  }
LABEL_23:
  v11 = a1[14];
  v12 = a1 + 12;
  if ( (unsigned __int64)a1[15] > 0xF )
    v12 = (__int64 *)*v2;
  if ( v11 && (v13 = sub_1E5DD16BB50(v12, 58)) != 0 )
    v14 = v13 - (_QWORD)v12;
  else
    v14 = -1;
  v29 = 0;
  si128 = 0;
  if ( v11 < v14 )
    v14 = v11;
  if ( (unsigned __int64)a1[15] > 0xF )
    v2 = (const void **)*v2;
  std::string::string(&v29, v2, v14);
  if ( (unsigned __int8)sub_1E5DCF63C60(a1 + 20, &v29) )
  {
    v15 = (_QWORD *)sub_1E5DCF63B60(a1 + 20, &v29);
    v16 = v15;
    if ( v15[3] > 0xFu )
      v16 = (_QWORD *)*v15;
    sub_1E5DCFE2A90(*(_QWORD *)a1[9], 10004, v16);
    if ( (unsigned __int8)sub_1E5DCF60880(a1 + 22, &v29) )
    {
      v17 = sub_1E5DCF60600(a1 + 22, &v29);
      sub_1E5DCFE2A90(*(_QWORD *)a1[9], 10175, v17);
      v18 = sub_1E5DCF605E0(a1 + 22, &v29);
      sub_1E5DCFE2A90(*(_QWORD *)a1[9], 10176, v18);
    }
  }
  if ( asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc1((__int64)(a1 + 26)) )
  {
    sub_1E5DCFE2A90(*(_QWORD *)a1[9], 10102, byte_1E5DD243C45);
  }
  else if ( (unsigned __int8)sub_1E5DCF61090(a1 + 26) )
  {
    sub_1E5DCFE2A90(*(_QWORD *)a1[9], 10102, 0);
  }
  else
  {
    v19 = (_QWORD *)sub_1E5DCF611D0(a1 + 26, &v31);
    v20 = v19;
    if ( v19[3] > 0xFu )
      v20 = (_QWORD *)*v19;
    sub_1E5DCFE2A90(*(_QWORD *)a1[9], 10102, v20);
    if ( *((_QWORD *)&v32 + 1) > 0xFu )
    {
      v21 = (void *)v31;
      if ( (unsigned __int64)(*((_QWORD *)&v32 + 1) + 1LL) >= 0x1000 )
      {
        v21 = *(void **)(v31 - 8);
        if ( (unsigned __int64)(v31 - (_QWORD)v21 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v21, *((_QWORD *)&v32 + 1) + 40LL);
      }
      operator_delete(v21);
    }
  }
  *(_BYTE *)(a1[9] + 32) = 0;
  v22 = (void **)(a1 + 36);
  a1[38] = 0;
  v23 = a1 + 36;
  if ( (unsigned __int64)a1[39] > 0xF )
    v23 = *v22;
  *v23 = 0;
  v24 = a1[35];
  if ( v24 )
    sub_1E5DCC1E9F0(v22, v24);
  result = sub_1E5DCFE2A90(*(_QWORD *)a1[9], 172, 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v26 = (void *)v29;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v26 = *(void **)(v29 - 8);
      if ( (unsigned __int64)(v29 - (_QWORD)v26 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v26, si128.m128i_i64[1] + 40);
    }
    result = operator_delete(v26);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v29) = 0;
  if ( v35 > 0xF )
  {
    v27 = *(void **)v33;
    if ( v35 + 1 >= 0x1000 )
    {
      v27 = *(void **)(*(_QWORD *)v33 - 8LL);
      if ( (unsigned __int64)(*(_QWORD *)v33 - (_QWORD)v27 - 8LL) > 0x1F )
        sub_1E5DD0C1FF4(v27, v35 + 40);
    }
    return operator_delete(v27);
  }
  return result;
}

