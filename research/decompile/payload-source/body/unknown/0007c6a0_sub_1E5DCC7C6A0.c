// RVA 0x7c6a0  size 231 B  kind function
// class -
// symbol sub_1E5DCC7C6A0  category unknown
// body is Hex-Rays output, unmodified: 0007c6a0.c
// RVA 0x7C6A0  EA 0x1E5DCC7C6A0  size 231
// name sub_1E5DCC7C6A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128i *__fastcall sub_1E5DCC7C6A0(__m128i *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __m128i *result; // rax
  void *v6; // rcx
  __m128i v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]
  unsigned __int64 v9; // [rsp+48h] [rbp-10h]

  a1[1].m128i_i32[0] = *(_DWORD *)a2;
  a1[1].m128i_i32[1] = *(_DWORD *)(a2 + 36);
  a1[1].m128i_i32[3] = 6;
  if ( (*(_DWORD *)a2 & 0x400) == 0 )
  {
    a1->m128i_i64[1] = *(unsigned int *)(a2 + 32) + ((unsigned __int64)*(unsigned int *)(a2 + 28) << 32);
    a1->m128i_i64[0] = *(_QWORD *)(a2 + 20);
    a1[1].m128i_i32[3] = 46;
  }
  v3 = a2 + 44;
  v4 = -1;
  do
    ++v4;
  while ( *(_WORD *)(v3 + 2 * v4) );
  v7 = 0;
  v8 = 0;
  v9 = 0;
  sub_1E5DCC86CD0(&v7, v3, v4);
  result = sub_1E5DCC7A840(a1 + 2, &v7);
  if ( v9 > 7 )
  {
    v6 = (void *)v7.m128i_i64[0];
    if ( 2 * v9 + 2 >= 0x1000 )
    {
      v6 = *(void **)(v7.m128i_i64[0] - 8);
      if ( (unsigned __int64)(v7.m128i_i64[0] - (_QWORD)v6 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return (__m128i *)operator_delete(v6);
  }
  return result;
}

