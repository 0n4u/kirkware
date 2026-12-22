// RVA 0xdd950  size 372 B  kind function
// class -
// symbol sub_1E5DCCDD950  category unclassified
// body is Hex-Rays output, unmodified: 000dd950.c
// RVA 0xDD950  EA 0x1E5DCCDD950  size 372
// name sub_1E5DCCDD950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCDD950(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbp
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 i; // rsi
  _QWORD *v9; // rcx

  *a1 = &restinio::http_header_fields_t::vtable;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  v2 = sub_1E5DD09BEE4(288);
  v3 = v2;
  v4 = a1[2];
  v5 = a1[1];
  if ( v5 != v4 )
  {
    v6 = v2 + 32;
    do
    {
      *(_OWORD *)(v6 - 32) = 0;
      *(_QWORD *)(v6 - 16) = 0;
      *(_QWORD *)(v6 - 8) = 0;
      *(_OWORD *)(v6 - 32) = *(_OWORD *)v5;
      *(_OWORD *)(v6 - 16) = *(_OWORD *)(v5 + 16);
      *(_QWORD *)(v5 + 24) = 15;
      *(_BYTE *)v5 = 0;
      *(_QWORD *)(v5 + 16) = 0;
      *(_OWORD *)v6 = 0;
      *(_QWORD *)(v6 + 16) = 0;
      *(_QWORD *)(v6 + 24) = 0;
      *(_OWORD *)v6 = *(_OWORD *)(v5 + 32);
      *(_OWORD *)(v6 + 16) = *(_OWORD *)(v5 + 48);
      *(_BYTE *)(v5 + 32) = 0;
      *(_QWORD *)(v5 + 48) = 0;
      *(_QWORD *)(v5 + 56) = 15;
      *(_BYTE *)(v6 + 32) = *(_BYTE *)(v5 + 64);
      v6 += 72;
      v5 += 72;
    }
    while ( v5 != v4 );
  }
  v7 = a1[1];
  if ( v7 )
  {
    for ( i = a1[2]; v7 != i; v7 += 72 )
    {
      std::string::_Tidy_deallocate(v7 + 32);
      std::string::_Tidy_deallocate(v7);
    }
    v9 = (_QWORD *)a1[1];
    if ( (unsigned __int64)(8 * ((__int64)(a1[3] - (_QWORD)v9) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v9 - *(v9 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v9 = (_QWORD *)*(v9 - 1);
    }
    operator_delete(v9);
  }
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3 + 288;
  return a1;
}

