// RVA 0x2f100  size 29 B  kind function
// class -
// symbol std::ctype_char_::vfunc7  category unclassified
// body is Hex-Rays output, unmodified: 0002f100.c
// RVA 0x2F100  EA 0x1E5DCC2F100  size 29
// name std::ctype_char_::vfunc7
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::ctype_char_::vfunc7(__int64 a1, const void *a2, __int64 a3, void *a4)
{
  memmove(a4, a2, a3 - (_QWORD)a2);
  return a3;
}

