// RVA 0x32df20  size 355 B  kind function
// class -
// symbol sub_1E5DCF2DF20  category unclassified
// body is Hex-Rays output, unmodified: 0032df20.c
// RVA 0x32DF20  EA 0x1E5DCF2DF20  size 355
// name sub_1E5DCF2DF20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DCF2DF20()
{
  _UNKNOWN **v0; // rax
  char v1; // bl
  char v2; // di
  void *v3; // rcx
  _BYTE v5[16]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v6; // [rsp+40h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-38h]
  __int64 v8; // [rsp+58h] [rbp-30h]
  __int128 v9; // [rsp+60h] [rbp-28h] BYREF
  __m128i si128; // [rsp+70h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  v0 = &retaddr;
  v1 = 0;
  if ( dword_1E5DD40A9AC )
    goto LABEL_6;
  if ( byte_1E5DD3EA657 )
    goto LABEL_6;
  v6 = 0;
  *(_QWORD *)&v6 = operator_new(0x20u);
  v7 = 20;
  v8 = 31;
  strcpy((char *)v6, "exploits_breaklc_key");
  LOBYTE(v0) = sub_1E5DCC065E0(&v6, 0);
  if ( !(_BYTE)v0 )
    goto LABEL_5;
  v9 = 0;
  si128 = 0;
  *(_QWORD *)&v9 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v9, "exploit_break_lc");
  v1 = 1;
  v0 = (_UNKNOWN **)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v5, &v9);
  if ( *((_BYTE *)*v0 + 48) )
LABEL_6:
    v2 = 1;
  else
LABEL_5:
    v2 = 0;
  if ( (v1 & 1) != 0 && si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v9;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v9 - 8);
      if ( (unsigned __int64)(v9 - (_QWORD)v3 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    LOBYTE(v0) = operator_delete(v3);
  }
  if ( !v2 )
    LOBYTE(v0) = qword_1E5DD423858();
  return (char)v0;
}

