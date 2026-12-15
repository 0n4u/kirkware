// RVA 0x31f8c0  size 850 B  kind function
// class -
// symbol sub_1E5DCF1F8C0  category unclassified
// body is Hex-Rays output, unmodified: 0031f8c0.c
// RVA 0x31F8C0  EA 0x1E5DCF1F8C0  size 850
// name sub_1E5DCF1F8C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF1F8C0(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rsi
  __int64 v17; // rbx
  __int64 v18; // rcx
  char result; // al
  __int64 (__fastcall *v20)(__int64, _QWORD *, __int64); // rbx
  _QWORD *v21; // rax
  void *v22; // rcx
  _QWORD v23[3]; // [rsp+50h] [rbp-88h] BYREF
  __int128 v24; // [rsp+68h] [rbp-70h] BYREF
  __m128i si128; // [rsp+78h] [rbp-60h]
  _BYTE v26[32]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v27; // [rsp+A8h] [rbp-30h]

  if ( a2 == 5 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8) )
      sub_1E5DCC144F0();
    sub_1E5DCC57020(v23);
    v5 = v23[0];
    v6 = v23[1];
    while ( v5 != v6 )
    {
      sub_1E5DCC0F400((__int64)v26, v5);
      v27 = *(_QWORD *)(v5 + 32);
      v24 = 0;
      si128.m128i_i64[0] = 5;
      si128.m128i_i64[1] = 15;
      strcpy((char *)&v24, "think");
      sub_1E5DCD4CE20((_QWORD *)qword_1E5DD76B160, v27, (size_t *)&v24, 0);
      std::string::_Tidy_deallocate((__int64)v26);
      v5 += 40;
    }
    v7 = qword_1E5DD3D5FA0;
    v8 = qword_1E5DD3D5FA8;
    while ( v7 != v8 )
    {
      v9 = *(_QWORD *)(v7 + 56);
      if ( !v9 )
      {
        sub_1E5DD09D5FC(0, v4);
LABEL_40:
        sub_1E5DD09D5FC(v15, v4);
LABEL_41:
        invalid_parameter_noinfo_noreturn();
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      v7 += 64;
    }
    v10 = qword_1E5DD3D5FA8;
    v11 = qword_1E5DD3D5FA0;
    if ( qword_1E5DD3D5FA0 != qword_1E5DD3D5FA8 )
    {
      do
      {
        v12 = *(_QWORD *)(v11 + 56);
        if ( v12 )
        {
          LOBYTE(v4) = v12 != v11;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 32LL))(v12, v4);
          *(_QWORD *)(v11 + 56) = 0;
        }
        v11 += 64;
      }
      while ( v11 != v10 );
      qword_1E5DD3D5FA8 = qword_1E5DD3D5FA0;
    }
    v13 = qword_1E5DD76B7C8;
    v14 = qword_1E5DD76B7D0;
    while ( v13 != v14 )
    {
      v15 = *(_QWORD *)(v13 + 56);
      if ( !v15 )
        goto LABEL_40;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      v13 += 64;
    }
    v16 = qword_1E5DD76B7D0;
    v17 = qword_1E5DD76B7C8;
    if ( qword_1E5DD76B7C8 != qword_1E5DD76B7D0 )
    {
      do
      {
        v18 = *(_QWORD *)(v17 + 56);
        if ( v18 )
        {
          LOBYTE(v4) = v18 != v17;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 32LL))(v18, v4);
          *(_QWORD *)(v17 + 56) = 0;
        }
        v17 += 64;
      }
      while ( v17 != v16 );
      qword_1E5DD76B7D0 = qword_1E5DD76B7C8;
    }
    sub_1E5DCC0EAC0(v23);
  }
  sub_1E5DCCFAC00();
  sub_1E5DCC67850();
  sub_1E5DCD26770();
  sub_1E5DCCC6CF0();
  sub_1E5DCDA71F0();
  if ( a2 == 6 )
  {
    sub_1E5DCD3F9B0(dword_1E5DD3D4A5C, dword_1E5DD3D4A60);
    sub_1E5DCCB3D30((unsigned int)dword_1E5DD3D4A5C, (unsigned int)dword_1E5DD3D4A60);
  }
  result = qword_1E5DD40AA70(a1, a2);
  if ( a2 == 5 )
  {
    result = sub_1E5DCC1D4B0();
    if ( result )
    {
      if ( !qword_1E5DD76BC78 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA818 + 688LL))(qword_1E5DD3EA818);
        v20 = *(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)qword_1E5DD3EA818 + 712LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA818 + 288LL))(qword_1E5DD3EA818);
        v21 = sub_1E5DCEA5660(&v24);
        if ( v21[3] > 0xFu )
          v21 = (_QWORD *)*v21;
        qword_1E5DD76BC78 = v20(qword_1E5DD3EA818, v21, 1);
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v22 = (void *)v24;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v22 = *(void **)(v24 - 8);
            if ( (unsigned __int64)(v24 - (_QWORD)v22 - 8) > 0x1F )
              goto LABEL_41;
          }
          operator_delete(v22);
        }
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        LOBYTE(v24) = 0;
        return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA818 + 696LL))(qword_1E5DD3EA818);
      }
    }
  }
  return result;
}

