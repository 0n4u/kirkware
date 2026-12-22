// RVA 0x4a6f10  size 79 B  kind function
// class -
// symbol std::ctype_unsigned_char_::vfunc8  category unclassified
// body is Hex-Rays output, unmodified: 004a6f10.c
// RVA 0x4A6F10  EA 0x1E5DD0A6F10  size 79
// name std::ctype_unsigned_char_::vfunc8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::ctype_unsigned_char_::vfunc8(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // di
  unsigned __int8 v4; // al
  unsigned __int8 v6; // al

  v2 = a2;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 112LL))(a1, a2, 0);
  if ( !v4 )
    return v2;
  v6 = sub_1E5DD0A09D8(v4, a1 + 16);
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 96LL))(a1, v6);
}

