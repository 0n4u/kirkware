// RVA 0x12bab0  size 358 B  kind function
// class -
// symbol sub_1E5DCD2BAB0  category unknown
// body is Hex-Rays output, unmodified: 0012bab0.c
// RVA 0x12BAB0  EA 0x1E5DCD2BAB0  size 358
// name sub_1E5DCD2BAB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2BAB0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __m128i si128; // xmm6
  __m128i *v8; // rax
  __m128i *v9; // rax
  void *v10; // rcx
  __int128 v12; // [rsp+38h] [rbp-79h] BYREF
  __int128 v13; // [rsp+48h] [rbp-69h] BYREF
  __m128i v14; // [rsp+58h] [rbp-59h]
  __m128i v15[2]; // [rsp+70h] [rbp-41h] BYREF
  __m128i v16[2]; // [rsp+90h] [rbp-21h] BYREF
  __m128i v17[2]; // [rsp+B0h] [rbp-1h] BYREF
  __m128i v18[3]; // [rsp+D0h] [rbp+1Fh] BYREF

  v5 = a3[2];
  if ( a3[3] > 0xFu )
    a3 = (_QWORD *)*a3;
  *(_QWORD *)&v12 = a3;
  *((_QWORD *)&v12 + 1) = v5;
  sub_1E5DCC881C0(v16, &v12);
  v6 = a2[2];
  if ( a2[3] > 0xFu )
    a2 = (_QWORD *)*a2;
  *(_QWORD *)&v12 = a2;
  *((_QWORD *)&v12 + 1) = v6;
  sub_1E5DCC881C0(v15, &v12);
  v13 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283870);
  v14 = si128;
  LOWORD(v13) = 0;
  v8 = sub_1E5DCC7B790(v18, &v13, v15);
  v9 = sub_1E5DCC7B790(v17, v8, v16);
  sub_1E5DCC7AA90((const WCHAR *)v9, a1);
  sub_1E5DCC877E0((__int64)v17);
  sub_1E5DCC877E0((__int64)v18);
  if ( v14.m128i_i64[1] > 7uLL )
  {
    v10 = (void *)v13;
    if ( (unsigned __int64)(2 * v14.m128i_i64[1] + 2) >= 0x1000 )
    {
      v10 = *(void **)(v13 - 8);
      if ( (unsigned __int64)(v13 - (_QWORD)v10 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v10);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283870);
  }
  v14 = si128;
  LOWORD(v13) = 0;
  sub_1E5DCC877E0((__int64)v15);
  sub_1E5DCC877E0((__int64)v16);
  return a1;
}

