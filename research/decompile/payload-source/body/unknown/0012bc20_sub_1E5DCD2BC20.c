// RVA 0x12bc20  size 355 B  kind function
// class -
// symbol sub_1E5DCD2BC20  category unknown
// body is Hex-Rays output, unmodified: 0012bc20.c
// RVA 0x12BC20  EA 0x1E5DCD2BC20  size 355
// name sub_1E5DCD2BC20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2BC20(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  __m128i si128; // xmm6
  __m128i *v6; // rax
  __m128i *v7; // rax
  void *v8; // rcx
  __int128 v10; // [rsp+38h] [rbp-79h] BYREF
  __int128 v11; // [rsp+48h] [rbp-69h] BYREF
  __m128i v12; // [rsp+58h] [rbp-59h]
  __m128i v13[2]; // [rsp+70h] [rbp-41h] BYREF
  __m128i v14[2]; // [rsp+90h] [rbp-21h] BYREF
  __m128i v15[2]; // [rsp+B0h] [rbp-1h] BYREF
  __m128i v16[3]; // [rsp+D0h] [rbp+1Fh] BYREF

  *(_QWORD *)&v10 = "structure.txt";
  *((_QWORD *)&v10 + 1) = 13;
  sub_1E5DCC881C0(v14, &v10);
  v4 = a2[2];
  if ( a2[3] > 0xFu )
    a2 = (_QWORD *)*a2;
  *(_QWORD *)&v10 = a2;
  *((_QWORD *)&v10 + 1) = v4;
  sub_1E5DCC881C0(v13, &v10);
  v11 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283870);
  v12 = si128;
  LOWORD(v11) = 0;
  v6 = sub_1E5DCC7B790(v16, &v11, v13);
  v7 = sub_1E5DCC7B790(v15, v6, v14);
  sub_1E5DCC7AA90((const WCHAR *)v7, a1);
  sub_1E5DCC877E0((__int64)v15);
  sub_1E5DCC877E0((__int64)v16);
  if ( v12.m128i_i64[1] > 7uLL )
  {
    v8 = (void *)v11;
    if ( (unsigned __int64)(2 * v12.m128i_i64[1] + 2) >= 0x1000 )
    {
      v8 = *(void **)(v11 - 8);
      if ( (unsigned __int64)(v11 - (_QWORD)v8 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v8);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283870);
  }
  v12 = si128;
  LOWORD(v11) = 0;
  sub_1E5DCC877E0((__int64)v13);
  sub_1E5DCC877E0((__int64)v14);
  return a1;
}

