// RVA 0x31de30  size 1582 B  kind function
// class -
// symbol sub_1E5DCF1DE30  category unclassified
// body is Hex-Rays output, unmodified: 0031de30.c
// RVA 0x31DE30  EA 0x1E5DCF1DE30  size 1582
// name sub_1E5DCF1DE30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF1DE30(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  _BYTE *v6; // rax
  size_t v7; // r8
  __int128 *v8; // rcx
  __int128 *v9; // rdx
  unsigned __int64 v10; // r8
  size_t v11; // r14
  __int128 *v12; // rcx
  __int128 *v13; // rax
  __int128 *v14; // rax
  size_t v15; // r13
  unsigned __int64 v16; // rdi
  __int128 *v17; // rsi
  size_t v18; // r14
  __int128 *v19; // rax
  __int64 v20; // r13
  unsigned __int64 v21; // rdi
  __int128 *v22; // rsi
  void *v23; // rcx
  char v25; // al
  __int128 *v26; // [rsp+40h] [rbp-B8h]
  __int128 *v27; // [rsp+40h] [rbp-B8h]
  __int128 v28; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A0h]
  __int64 v30; // [rsp+60h] [rbp-98h]
  __int128 v31; // [rsp+70h] [rbp-88h] BYREF
  __int64 v32; // [rsp+80h] [rbp-78h]
  __int64 v33; // [rsp+88h] [rbp-70h]
  __int128 v34; // [rsp+90h] [rbp-68h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-58h]
  __int64 v36; // [rsp+100h] [rbp+8h]

  v36 = a1;
  v3 = 0;
  if ( !byte_1E5DD3EA60C )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8C0 + 48LL))(qword_1E5DD3EA8C0, 0);
    if ( v4 )
    {
      v28 = 0;
      v29 = 6;
      v30 = 15;
      strcpy((char *)&v28, "client");
      sub_1E5DCC573D0(*(_QWORD *)(v4 + 8), &v28, 1);
      byte_1E5DD3EA60C = 1;
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 576LL))(qword_1E5DD3EA8A8);
      if ( v5 )
      {
        v6 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
        v34 = 0;
        si128 = 0;
        v7 = -1;
        do
          ++v7;
        while ( v6[v7] );
        std::string::string(&v34, v6, v7);
        v8 = &v34;
        v9 = (__int128 *)v34;
        v10 = si128.m128i_u64[1];
        if ( si128.m128i_i64[1] > 0xFuLL )
          v8 = (__int128 *)v34;
        v11 = si128.m128i_i64[0];
        v12 = (__int128 *)((char *)v8 + si128.m128i_i64[0]);
        v13 = &v34;
        if ( si128.m128i_i64[1] > 0xFuLL )
          v13 = (__int128 *)v34;
        if ( v13 != v12 )
        {
          do
          {
            if ( *(_BYTE *)v13 == 58 )
              *(_BYTE *)v13 = 95;
            v13 = (__int128 *)((char *)v13 + 1);
          }
          while ( v13 != v12 );
          v10 = si128.m128i_u64[1];
          v11 = si128.m128i_i64[0];
          v9 = (__int128 *)v34;
        }
        if ( 0x7FFFFFFFFFFFFFFFLL - v11 < 0x23 )
          std::_Xlength_error();
        v14 = &v34;
        if ( v10 > 0xF )
          v14 = v9;
        v26 = v14;
        v28 = 0;
        v29 = 0;
        v30 = 0;
        v15 = v11 + 35;
        v16 = 15;
        v17 = &v28;
        if ( v11 + 35 > 0xF )
        {
          v16 = v15 | 0xF;
          if ( (v15 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v16 < 0x16 )
              v16 = 22;
          }
          else
          {
            v16 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v17 = (__int128 *)operator_new(v16 + 1);
          *(_QWORD *)&v28 = v17;
        }
        v29 = v11 + 35;
        v30 = v16;
        qmemcpy(v17, "C:/secretservice/luas/autorun/menu/", 35);
        memmove((char *)v17 + 35, v26, v11);
        *((_BYTE *)v17 + v15) = 0;
        v31 = 0;
        v32 = 4;
        v33 = 15;
        strcpy((char *)&v31, "menu");
        sub_1E5DCF1CD70((const void **)&v31, &v28);
        v28 = 0;
        v29 = 0;
        v30 = 0;
        *(_QWORD *)&v28 = operator_new(0x20u);
        v29 = 30;
        v30 = 31;
        strcpy((char *)v28, "C:/secretservice/luas/autorun/");
        v31 = 0;
        v32 = 6;
        v33 = 15;
        strcpy((char *)&v31, "client");
        sub_1E5DCF1CD70((const void **)&v31, &v28);
        v28 = 0;
        v29 = 0;
        v30 = 0;
        *(_QWORD *)&v28 = operator_new(0x30u);
        v29 = 36;
        v30 = 47;
        strcpy((char *)v28, "C:/secretservice/luas/autorun/client");
        v31 = 0;
        v32 = 6;
        v33 = 15;
        strcpy((char *)&v31, "client");
        sub_1E5DCF1CD70((const void **)&v31, &v28);
        v18 = si128.m128i_i64[0];
        if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - si128.m128i_i64[0]) < 0x25 )
          std::_Xlength_error();
        v19 = &v34;
        if ( si128.m128i_i64[1] > 0xFuLL )
          v19 = (__int128 *)v34;
        v27 = v19;
        v28 = 0;
        v29 = 0;
        v30 = 0;
        v20 = si128.m128i_i64[0] + 37;
        v21 = 15;
        v22 = &v28;
        if ( (unsigned __int64)(si128.m128i_i64[0] + 37) > 0xF )
        {
          v21 = v20 | 0xF;
          if ( (v20 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v21 < 0x16 )
              v21 = 22;
          }
          else
          {
            v21 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v22 = (__int128 *)operator_new(v21 + 1);
          *(_QWORD *)&v28 = v22;
        }
        v29 = v18 + 37;
        v30 = v21;
        qmemcpy(v22, "C:/secretservice/luas/autorun/client/", 37);
        memmove((char *)v22 + 37, v27, v18);
        *((_BYTE *)v22 + v20) = 0;
        v31 = 0;
        v32 = 6;
        v33 = 15;
        strcpy((char *)&v31, "client");
        sub_1E5DCF1CD70((const void **)&v31, &v28);
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v23 = (void *)v34;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v23 = *(void **)(v34 - 8);
            if ( (unsigned __int64)(v34 - (_QWORD)v23 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v23);
        }
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        LOBYTE(v34) = 0;
      }
    }
    a1 = v36;
  }
  if ( byte_1E5DD3EA5AF )
  {
    if ( byte_1E5DD3EA656 )
      return 1;
    while ( 1 )
    {
      v25 = *(_BYTE *)(a2 + v3++);
      if ( v25 != aStartup[v3 - 1] )
        break;
      if ( v3 == 8 )
      {
        byte_1E5DD3EA656 = 1;
        return qword_1E5DD423868(a1, a2);
      }
    }
  }
  return qword_1E5DD423868(a1, a2);
}

