// RVA 0x2f120  size 31 B  kind function
// class -
// symbol std::ctype_char_::vfunc9  category unclassified
// body is Hex-Rays output, unmodified: 0002f120.c
// RVA 0x2F120  EA 0x1E5DCC2F120  size 31
// name std::ctype_char_::vfunc9
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::ctype_char_::vfunc9(__int64 a1, const void *a2, __int64 a3, __int64 a4, void *a5)
{
  memmove(a5, a2, a3 - (_QWORD)a2);
  return a3;
}

