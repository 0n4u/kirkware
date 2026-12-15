// RVA 0xe0e20  size 437 B  kind function
// class -
// symbol sub_1E5DCCE0E20  category unclassified
// body is Hex-Rays output, unmodified: 000e0e20.c
// RVA 0xE0E20  EA 0x1E5DCCE0E20  size 437
// name sub_1E5DCCE0E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCE0E20(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // r8
  _QWORD *v4; // rax
  __int64 v5; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 i; // rsi
  _QWORD *v12; // rcx
  _QWORD *v13; // rbx
  _QWORD *j; // rsi
  _QWORD *v15; // rcx

  v2 = a2[1];
  v4 = (_QWORD *)*a2;
  v5 = a2[2];
  a2[2] = 0;
  a2[1] = 0;
  *a2 = 0;
  a1[1] = v2;
  *a1 = v4;
  a1[2] = v5;
  a1[3] = &restinio::http_header_fields_t::vtable;
  v7 = a2[6];
  v8 = a2[5];
  v9 = a2[4];
  a2[6] = 0;
  a2[5] = 0;
  a2[4] = 0;
  a1[4] = v9;
  a1[5] = v8;
  a1[6] = v7;
  a2[3] = &restinio::http_header_fields_t::vtable;
  v10 = a2[4];
  if ( v10 )
  {
    for ( i = a2[5]; v10 != i; v10 += 72 )
    {
      std::string::_Tidy_deallocate(v10 + 32);
      std::string::_Tidy_deallocate(v10);
    }
    v12 = (_QWORD *)a2[4];
    if ( (unsigned __int64)(8 * ((__int64)(a2[6] - (_QWORD)v12) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v12 - *(v12 - 1) - 8 > 0x1F )
        goto LABEL_18;
      v12 = (_QWORD *)*(v12 - 1);
    }
    operator_delete(v12);
    a2[4] = 0;
    a2[5] = 0;
    a2[6] = 0;
  }
  v13 = (_QWORD *)*a2;
  if ( *a2 )
  {
    for ( j = (_QWORD *)a2[1]; v13 != j; v13 += 3 )
    {
      if ( v13[2] )
        sub_1E5DCD08680();
    }
    v15 = (_QWORD *)*a2;
    if ( (unsigned __int64)(8 * ((__int64)(a2[2] - *a2) >> 3)) < 0x1000 )
      goto LABEL_16;
    if ( (unsigned __int64)v15 - *(v15 - 1) - 8 <= 0x1F )
    {
      v15 = (_QWORD *)*(v15 - 1);
LABEL_16:
      operator_delete(v15);
      *a2 = 0;
      a2[1] = 0;
      a2[2] = 0;
      return a1;
    }
LABEL_18:
    invalid_parameter_noinfo_noreturn();
  }
  return a1;
}

