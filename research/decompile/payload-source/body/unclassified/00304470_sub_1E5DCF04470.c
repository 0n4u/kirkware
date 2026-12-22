// RVA 0x304470  size 463 B  kind function
// class -
// symbol sub_1E5DCF04470  category unclassified
// body is Hex-Rays output, unmodified: 00304470.c
// RVA 0x304470  EA 0x1E5DCF04470  size 463
// name sub_1E5DCF04470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF04470(__int64 a1, __int64 a2)
{
  const void **v2; // rdi
  const void **i; // rsi
  _BYTE *v4; // rbx
  size_t v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned __int64 v8; // rax
  void *v9; // rcx
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  __int128 v12; // [rsp+40h] [rbp-38h]
  __int64 v13; // [rsp+50h] [rbp-28h]
  __int64 v14; // [rsp+88h] [rbp+10h] BYREF

  v14 = a2;
  v2 = (const void **)qword_1E5DD77F310;
  for ( i = (const void **)xmmword_1E5DD77F318; v2 != i; ++v2 )
  {
    v4 = *v2;
    if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD3C1D00) )
      sub_1E5DD0A0268(5);
    if ( dword_1E5DD3C1D4C == 0x7FFFFFFF )
    {
      dword_1E5DD3C1D4C = 2147483646;
      sub_1E5DD0A0268(6);
    }
    v11 = 0;
    v12 = 0;
    v5 = -1;
    do
      ++v5;
    while ( v4[v5] );
    std::string::string(&v11, v4, v5);
    v13 = 0;
    v7 = xmmword_1E5DD76C950;
    if ( (_QWORD)xmmword_1E5DD76C950 == *((_QWORD *)&xmmword_1E5DD76C950 + 1) )
    {
      sub_1E5DCF19DD0(v6, xmmword_1E5DD76C950, &v11);
      v8 = *((_QWORD *)&v12 + 1);
    }
    else
    {
      *(_OWORD *)xmmword_1E5DD76C950 = v11;
      *(_OWORD *)(v7 + 16) = v12;
      v8 = 15;
      LOBYTE(v11) = 0;
      *(_QWORD *)(v7 + 32) = 0;
      *(_QWORD *)&xmmword_1E5DD76C950 = xmmword_1E5DD76C950 + 40;
    }
    if ( v8 > 0xF )
    {
      v9 = (void *)v11;
      if ( v8 + 1 >= 0x1000 )
      {
        v9 = *(void **)(v11 - 8);
        if ( (unsigned __int64)(v11 - (_QWORD)v9 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v9);
    }
    sub_1E5DD0A02D0(&unk_1E5DD3C1D00);
    v14 = 1400;
    sub_1E5DCD2BDA0(&v14);
    if ( !byte_1E5DD3D4A64 )
    {
      v14 = 500;
      do
        sub_1E5DCD2BDA0(&v14);
      while ( !byte_1E5DD3D4A64 );
    }
  }
  return 0;
}

