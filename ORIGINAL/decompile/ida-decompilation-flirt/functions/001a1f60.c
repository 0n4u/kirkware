// RVA 0x1A1F60  EA 0x1E5DCDA1F60  size 577
// name sub_1E5DCDA1F60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCDA1F60(unsigned __int64 a1)
{
  __int64 v2; // rbp
  unsigned __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rbx
  unsigned __int64 v6; // rbx
  size_t v7; // rbx
  _QWORD *v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rdi
  void *v11; // rcx
  __m128i v13; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h] BYREF
  __int128 v15; // [rsp+50h] [rbp-28h] BYREF
  char *v16; // [rsp+60h] [rbp-18h]
  __int64 v17; // [rsp+68h] [rbp-10h]

  sub_1E5DCD975B0();
  v2 = qword_1E5DD76B658;
  v3 = 0x4EC4EC4EC4EC4EC5LL * ((qword_1E5DD76B658 - qword_1E5DD76B650) >> 5);
  if ( a1 < v3 )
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
    v15 = 0;
    v16 = nullptr;
    v6 = (qword_1E5DD76B748 - (__int64)qword_1E5DD76B740) >> 2;
    if ( v6 )
    {
      if ( v6 > 0x3FFFFFFFFFFFFFFFLL )
        unknown_libname_69();
      v7 = 4 * v6;
      v8 = sub_1E5DCC108E0(v7);
      *(_QWORD *)&v15 = v8;
      v16 = (char *)v8 + v7;
      v9 = qword_1E5DD76B748 - (_QWORD)qword_1E5DD76B740;
      memcpy(v8, qword_1E5DD76B740, qword_1E5DD76B748 - (_QWORD)qword_1E5DD76B740);
      *((_QWORD *)&v15 + 1) = (char *)v8 + 4 * (v9 >> 2);
    }
    else
    {
      v8 = (_QWORD *)v15;
    }
    v17 = qword_1E5DD76B758;
    if ( a1 < qword_1E5DD76B758 )
    {
      if ( (a1 & 0x8000000000000000uLL) == 0LL )
        v10 = (__int64)v8 + 4 * (a1 >> 5);
      else
        v10 = (__int64)v8 - 4 * (~a1 >> 5) - 4;
      v13.m128i_i64[0] = v10;
      v13.m128i_i64[1] = a1 & 0x1F;
      sub_1E5DCC4EA90((unsigned __int64 *)&v15, &v14, &v13);
    }
    sub_1E5DCC8D9B0(&qword_1E5DD76B740, (const void **)&v15);
    qword_1E5DD76B758 = v17;
    sub_1E5DCC8D9B0((void **)&qword_1E5DD76B700, (const void **)&v15);
    qword_1E5DD76B718 = v17;
    LODWORD(v3) = sub_1E5DCDA19E0();
    v11 = (void *)v15;
    if ( (_QWORD)v15 )
    {
      if ( ((unsigned __int64)&v16[-v15] & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
      {
        v11 = *(void **)(v15 - 8);
        if ( (unsigned __int64)(v15 - (_QWORD)v11 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      LODWORD(v3) = j_j_j__free_base(v11);
    }
  }
  return v3;
}

