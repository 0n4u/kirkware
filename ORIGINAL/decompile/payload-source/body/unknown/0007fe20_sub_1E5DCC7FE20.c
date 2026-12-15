// RVA 0x7fe20  size 282 B  kind function
// class -
// symbol sub_1E5DCC7FE20  category unknown
// body is Hex-Rays output, unmodified: 0007fe20.c
// RVA 0x7FE20  EA 0x1E5DCC7FE20  size 282
// name sub_1E5DCC7FE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC7FE20(_QWORD *a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // rax
  void *v7; // rcx
  __int128 v9; // [rsp+38h] [rbp-130h] BYREF
  __m128i si128; // [rsp+48h] [rbp-120h]
  _BYTE v11[264]; // [rsp+60h] [rbp-108h] BYREF

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  sub_1E5DCC866F0(v11, a2, 3, 1);
  v9 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v9) = 0;
  LOBYTE(v3) = 47;
  v4 = sub_1E5DCC86AB0(v11, &v9, v3);
  if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v4 + 4LL) + v4 + 16) & 6) == 0 )
  {
    do
    {
      sub_1E5DCC2A090(a1, (__int64)&v9);
      LOBYTE(v5) = 47;
      v6 = sub_1E5DCC86AB0(v11, &v9, v5);
    }
    while ( (*(_BYTE *)(*(int *)(*(_QWORD *)v6 + 4LL) + v6 + 16) & 6) == 0 );
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v9;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v9 - 8);
      if ( (unsigned __int64)(v9 - (_QWORD)v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v7);
  }
  sub_1E5DCC734C0((__int64)v11);
  return a1;
}

