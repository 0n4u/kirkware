// RVA 0x367680  size 412 B  kind function
// class -
// symbol sub_1E5DCF67680  category unclassified
// body is Hex-Rays output, unmodified: 00367680.c
// RVA 0x367680  EA 0x1E5DCF67680  size 412
// name sub_1E5DCF67680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCF67680(char *a1, char *a2, unsigned int *a3, __int64 a4, const char *a5)
{
  char *v8; // rbx
  char v9; // r10
  unsigned int v10; // r9d
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rax
  char *v15; // rbx
  char *v16; // rax
  const char *v17; // [rsp+20h] [rbp-48h] BYREF
  __int64 v18; // [rsp+28h] [rbp-40h]
  _BYTE v19[24]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v20[32]; // [rsp+48h] [rbp-20h] BYREF

  v8 = a1;
  v9 = *a1;
  if ( (unsigned __int8)(*a1 - 48) <= 9u )
  {
    v10 = 0;
    do
    {
      v11 = v10;
      v12 = (unsigned int)v9;
      v10 = v12 + 2 * (5 * v10 - 24);
      if ( ++a1 == a2 )
        break;
      v9 = *a1;
      if ( *a1 < 48 )
        break;
    }
    while ( v9 <= 57 );
    v13 = a1 - v8;
    v8 = a1;
    if ( v13 > 9 && (v13 != 10 || (unsigned __int64)(unsigned int)(v12 - 48) + 10 * v11 > 0x7FFFFFFF) || v10 == -1 )
      sub_1E5DCF73D10("number is too big", v12);
    *a3 = v10;
    return v8;
  }
  if ( v9 != 123 )
    return v8;
  v15 = a1 + 1;
  v17 = a5;
  v18 = a4;
  if ( a1 + 1 == a2 )
    goto LABEL_22;
  if ( *v15 == 125 || *v15 == 58 )
  {
    *(_DWORD *)v19 = 1;
    *(_DWORD *)&v19[8] = sub_1E5DCF73490(a5, a2);
    *(_OWORD *)a4 = *(_OWORD *)v19;
    *(_QWORD *)(a4 + 16) = *(_QWORD *)&v19[16];
    v16 = v15;
    goto LABEL_20;
  }
  v16 = sub_1E5DCF64240(v15, a2, &v17);
  if ( v16 == a2 )
  {
LABEL_22:
    *(_QWORD *)v19 = &std::exception::vtable;
    *(_OWORD *)&v19[8] = 0;
    v17 = "invalid format string";
    LOBYTE(v18) = 1;
    sub_1E5DD0BD930(&v17);
    *(_QWORD *)v19 = &fmt::v11::format_error::vtable;
    sub_1E5DCF6EDC0(v20, v19);
    sub_1E5DD0BE040(v20, &_TI3_AVformat_error_v11_fmt__);
    JUMPOUT(0x1E5DCF6781BLL);
  }
LABEL_20:
  if ( *v16 != 125 )
    goto LABEL_22;
  return v16 + 1;
}

