// RVA 0x364400  size 486 B  kind function
// class -
// symbol sub_1E5DCF64400  category unclassified
// body is Hex-Rays output, unmodified: 00364400.c
// RVA 0x364400  EA 0x1E5DCF64400  size 486
// name sub_1E5DCF64400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCF64400(char *a1, char *a2, __int64 *a3)
{
  unsigned __int64 v6; // rcx
  int v7; // ebx
  char *v8; // rdi
  __int64 v10; // rax
  char *v12; // rbx
  char v13; // al
  __int64 v14; // rcx
  int v15; // eax
  __int128 v16; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v17[24]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v18[32]; // [rsp+50h] [rbp-20h] BYREF
  char *v19; // [rsp+90h] [rbp+20h] BYREF
  char v20; // [rsp+A8h] [rbp+38h]

  v19 = a1;
  v6 = (unsigned __int8)*a1;
  if ( (unsigned __int8)(v6 - 48) > 9u )
  {
    LOBYTE(v6) = v6 - 65;
    if ( (unsigned __int8)v6 > 0x39u )
      goto LABEL_28;
    v10 = 0x3FFFFFF43FFFFFFLL;
    if ( !_bittest64(&v10, v6) )
      goto LABEL_28;
    v12 = a1;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( ++v12 == a2 )
        {
LABEL_25:
          *(_QWORD *)&v16 = a1;
          *((_QWORD *)&v16 + 1) = v12 - a1;
          v14 = *a3;
          *(_DWORD *)(v14 + 16) = -1;
          *(_OWORD *)v17 = v16;
          v15 = sub_1E5DCF673A0(v14 + 32, v17);
          if ( v15 >= 0 )
          {
            *((_DWORD *)a3 + 2) = v15;
            return v12;
          }
          *(_QWORD *)v17 = &std::exception::vtable;
          *(_OWORD *)&v17[8] = 0;
          *(_QWORD *)&v16 = "argument not found";
          BYTE8(v16) = 1;
          sub_1E5DD0BD930(&v16);
          *(_QWORD *)v17 = &fmt::v11::format_error::vtable;
          LOBYTE(v19) = 1;
          sub_1E5DCF6EDC0(v18, v17);
          sub_1E5DD0BE040(v18, &_TI3_AVformat_error_v11_fmt__);
LABEL_28:
          *(_QWORD *)v17 = &std::exception::vtable;
          *(_OWORD *)&v17[8] = 0;
          *(_QWORD *)&v16 = "invalid format string";
          BYTE8(v16) = 1;
          sub_1E5DD0BD930(&v16);
          *(_QWORD *)v17 = &fmt::v11::format_error::vtable;
          v20 = 1;
          sub_1E5DCF6EDC0(v18, v17);
          sub_1E5DD0BE040(v18, &_TI3_AVformat_error_v11_fmt__);
          JUMPOUT(0x1E5DCF645E5LL);
        }
        v13 = *v12;
        if ( *v12 >= 97 )
          break;
        if ( (v13 < 65 || v13 > 90) && v13 != 95 )
          goto LABEL_23;
      }
      if ( v13 > 122 )
      {
LABEL_23:
        if ( v13 < 48 || v13 > 57 )
          goto LABEL_25;
      }
    }
  }
  v7 = 0;
  if ( (_BYTE)v6 == 48 )
  {
    v8 = a1 + 1;
  }
  else
  {
    v7 = sub_1E5DCF684F0(&v19, a2, 0x7FFFFFFF);
    v8 = v19;
  }
  if ( v8 == a2 || *v8 != 125 && *v8 != 58 )
    sub_1E5DCF73D10("invalid format string", a2);
  sub_1E5DCF713E0(*a3);
  *((_DWORD *)a3 + 2) = v7;
  return v8;
}

