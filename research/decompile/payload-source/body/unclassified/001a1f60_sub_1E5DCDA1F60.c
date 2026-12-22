// RVA 0x1a1f60  size 577 B  kind function
// class -
// symbol sub_1E5DCDA1F60  category unclassified
// body is Hex-Rays output, unmodified: 001a1f60.c
// RVA 0x1A1F60  EA 0x1E5DCDA1F60  size 577
// name sub_1E5DCDA1F60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCDA1F60(unsigned __int64 a1)
{
  __int64 v2; // rbp
  unsigned __int64 result; // rax
  __int64 v4; // rdi
  __int64 v5; // rbx
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbx
  char *v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rdi
  void *v11; // rcx
  __m128i v12; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF
  __int128 v14; // [rsp+50h] [rbp-28h] BYREF
  char *v15; // [rsp+60h] [rbp-18h]
  __int64 v16; // [rsp+68h] [rbp-10h]

  sub_1E5DCD975B0();
  v2 = qword_1E5DD76B658;
  result = 0x4EC4EC4EC4EC4EC5LL * ((qword_1E5DD76B658 - qword_1E5DD76B650) >> 5);
  if ( a1 < result )
  {
    v4 = qword_1E5DD76B650 + 416 * a1;
    v5 = v4 + 416;
    if ( v4 + 416 != qword_1E5DD76B658 )
    {
      do
      {
        sub_1E5DCDAED90(v4, v5);
        v4 += 416;
        v5 += 416;
      }
      while ( v5 != v2 );
      v2 = qword_1E5DD76B658;
    }
    sub_1E5DCCC1570(v2 - 416);
    qword_1E5DD76B658 -= 416;
    v14 = 0;
    v15 = nullptr;
    v6 = (qword_1E5DD76B748 - qword_1E5DD76B740) >> 2;
    if ( v6 )
    {
      if ( v6 > 0x3FFFFFFFFFFFFFFFLL )
        sub_1E5DCC21F50();
      v7 = 4 * v6;
      v8 = (char *)operator_new(v7);
      *(_QWORD *)&v14 = v8;
      v15 = &v8[v7];
      v9 = qword_1E5DD76B748 - qword_1E5DD76B740;
      memmove(v8, (const void *)qword_1E5DD76B740, qword_1E5DD76B748 - qword_1E5DD76B740);
      *((_QWORD *)&v14 + 1) = &v8[4 * (v9 >> 2)];
    }
    else
    {
      v8 = (char *)v14;
    }
    v16 = qword_1E5DD76B758;
    if ( a1 < qword_1E5DD76B758 )
    {
      if ( (a1 & 0x8000000000000000uLL) == 0LL )
        v10 = (__int64)&v8[4 * (a1 >> 5)];
      else
        v10 = (__int64)&v8[-4 * (~a1 >> 5) - 4];
      v12.m128i_i64[0] = v10;
      v12.m128i_i64[1] = a1 & 0x1F;
      sub_1E5DCC4EA90((unsigned __int64 *)&v14, &v13, &v12);
    }
    sub_1E5DCC8D9B0((unsigned __int64 *)&qword_1E5DD76B740, (const void **)&v14);
    qword_1E5DD76B758 = v16;
    sub_1E5DCC8D9B0((unsigned __int64 *)&qword_1E5DD76B700, (const void **)&v14);
    qword_1E5DD76B718 = v16;
    result = sub_1E5DCDA19E0();
    v11 = (void *)v14;
    if ( (_QWORD)v14 )
    {
      if ( ((unsigned __int64)&v15[-v14] & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
      {
        v11 = *(void **)(v14 - 8);
        if ( (unsigned __int64)(v14 - (_QWORD)v11 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      return operator_delete(v11);
    }
  }
  return result;
}

