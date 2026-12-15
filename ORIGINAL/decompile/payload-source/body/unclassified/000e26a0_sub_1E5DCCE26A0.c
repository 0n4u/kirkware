// RVA 0xe26a0  size 312 B  kind function
// class -
// symbol sub_1E5DCCE26A0  category unclassified
// body is Hex-Rays output, unmodified: 000e26a0.c
// RVA 0xE26A0  EA 0x1E5DCCE26A0  size 312
// name sub_1E5DCCE26A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCE26A0(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  _QWORD v13[7]; // [rsp+28h] [rbp-40h] BYREF
  _QWORD *v14; // [rsp+78h] [rbp+10h]

  *a2 = 0;
  if ( a1[25] != a1[26] || a1[30] != a1[29] )
  {
    v14 = (_QWORD *)sub_1E5DD09BEE4(56);
    v4 = a1[27];
    a1[27] = 0;
    v5 = a1[26];
    a1[26] = 0;
    v6 = a1[25];
    a1[25] = 0;
    v13[0] = v6;
    v13[1] = v5;
    v13[2] = v4;
    v13[3] = &restinio::http_header_fields_t::vtable;
    v7 = a1[31];
    a1[31] = 0;
    v8 = a1[30];
    a1[30] = 0;
    v9 = a1[29];
    a1[29] = 0;
    v13[4] = v9;
    v13[5] = v8;
    v13[6] = v7;
    v10 = sub_1E5DCCE0E20(v14, v13);
    v11 = (_QWORD *)*a2;
    *a2 = v10;
    if ( v11 )
    {
      v11[3] = &restinio::http_header_fields_t::vtable;
      sub_1E5DCD08740(v11 + 4);
      sub_1E5DCD03C50(v11);
      operator_delete(v11);
    }
  }
  return a2;
}

