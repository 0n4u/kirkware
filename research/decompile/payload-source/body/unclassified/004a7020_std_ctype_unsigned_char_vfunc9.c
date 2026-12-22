// RVA 0x4a7020  size 105 B  kind function
// class -
// symbol std::ctype_unsigned_char_::vfunc9  category unclassified
// body is Hex-Rays output, unmodified: 004a7020.c
// RVA 0x4A7020  EA 0x1E5DD0A7020  size 105
// name std::ctype_unsigned_char_::vfunc9
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall std::ctype_unsigned_char_::vfunc9(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  _BYTE *i; // rbx
  unsigned __int8 v6; // al
  unsigned __int8 v7; // al

  for ( i = a2; i != a3; ++i )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 112LL))(a1, (unsigned __int8)*i, 0);
    if ( v6 )
    {
      v7 = sub_1E5DD0A0B08(v6, a1 + 16);
      *i = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 96LL))(a1, v7);
    }
  }
  return i;
}

