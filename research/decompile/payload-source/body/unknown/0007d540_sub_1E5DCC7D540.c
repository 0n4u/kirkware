// RVA 0x7d540  size 642 B  kind function
// class -
// symbol sub_1E5DCC7D540  category unknown
// body is Hex-Rays output, unmodified: 0007d540.c
// RVA 0x7D540  EA 0x1E5DCC7D540  size 642
// name sub_1E5DCC7D540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7D540(_QWORD *a1)
{
  _QWORD *v1; // rdi
  int v2; // r14d
  __int64 v3; // rax
  __int64 v4; // rsi
  unsigned __int32 v5; // ecx
  _QWORD *v6; // rbx
  __int64 v7; // rax
  unsigned __int32 v8; // ecx
  unsigned __int32 v9; // ecx
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v12; // rbx
  _QWORD *v13; // rcx
  __int64 v14; // rax
  int v15; // [rsp+20h] [rbp-60h] BYREF
  __int32 v16; // [rsp+28h] [rbp-58h]
  __m128i v17; // [rsp+30h] [rbp-50h] BYREF
  __m128i v18; // [rsp+40h] [rbp-40h] BYREF
  __m128i v19; // [rsp+50h] [rbp-30h]
  __m128i v20; // [rsp+60h] [rbp-20h]
  __m128i v21; // [rsp+70h] [rbp-10h]
  __int64 v22; // [rsp+B0h] [rbp+30h] BYREF

  v1 = a1;
  v2 = 0;
  v17.m128i_i32[0] = 0;
  v17.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  if ( a1[3] > 7u )
    a1 = (_QWORD *)*a1;
  v3 = sub_1E5DD0A14B0(a1);
  v4 = (unsigned __int8)v3;
  v22 = (unsigned __int8)v3;
  v18.m128i_i32[0] = HIDWORD(v3);
  v18.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  v17 = v18;
  if ( HIDWORD(v3) == 145 )
  {
    v18 = 0;
    v5 = sub_1E5DCC84BB0(&v18, v1);
    v17.m128i_i32[0] = v5;
    v17.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
    if ( !v5 )
    {
      while ( v18.m128i_i64[0] )
      {
        v6 = (_QWORD *)(v18.m128i_i64[0] + 32);
        sub_1E5DCC7C280(v18.m128i_i64[0], &v15, 6);
        v19.m128i_i32[0] = v16;
        v19.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
        v17 = v19;
        if ( v16 )
          goto LABEL_19;
        if ( v15 == 3 )
        {
          sub_1E5DCC7D330(v6, (__int64)&v17, &v22);
          v4 = v22;
        }
        else
        {
          if ( v6[3] > 7u )
            v6 = (_QWORD *)*v6;
          v7 = sub_1E5DD0A14B0(v6);
          v20.m128i_i32[0] = HIDWORD(v7);
          v20.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
          v17 = v20;
          v4 += (unsigned __int8)v7;
          v22 = v4;
        }
        if ( v17.m128i_i32[0] )
          goto LABEL_19;
        v5 = sub_1E5DCC7C410(v18.m128i_i64);
        v21.m128i_i32[0] = v5;
        v21.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
        v17 = v21;
        if ( v5 )
          goto LABEL_14;
      }
      goto LABEL_28;
    }
LABEL_14:
    if ( v5 > 0x40 )
    {
      if ( v5 != 123 && v5 != 267 )
      {
LABEL_19:
        v10 = (volatile signed __int32 *)v18.m128i_i64[1];
        if ( v18.m128i_i64[1] )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
            if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
          }
        }
        goto LABEL_23;
      }
    }
    else if ( v5 != 64 )
    {
      v8 = v5 - 2;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 != 50 )
            goto LABEL_19;
        }
      }
    }
LABEL_28:
    v12 = (volatile signed __int32 *)v18.m128i_i64[1];
    if ( v18.m128i_i64[1] )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
        if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
      }
    }
    do
    {
      v13 = v1;
      if ( v1[3] > 7u )
        v13 = (_QWORD *)*v1;
      v14 = sub_1E5DD0A14B0(v13);
      v4 += (unsigned __int8)v14;
      v21.m128i_i32[0] = HIDWORD(v14);
      v21.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
      v17 = v21;
      if ( HIDWORD(v14) != 145 && HIDWORD(v14) != 5 )
        break;
      ++v2;
    }
    while ( v2 < 10 );
  }
LABEL_23:
  if ( v17.m128i_i32[0] )
    sub_1E5DCC7C220((__int64)"remove_all", &v17, (__int64)v1);
  return v4;
}

