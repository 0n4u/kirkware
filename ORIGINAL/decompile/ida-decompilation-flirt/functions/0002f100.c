// RVA 0x2F100  EA 0x1E5DCC2F100  size 29
// name ?do_widen@?$ctype@D@std@@MEBAPEBDPEBD0PEAD@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::ctype<char>::do_widen(__int64 a1, const void *a2, __int64 a3, void *a4)
{
  memcpy(a4, a2, a3 - (_QWORD)a2);
  return a3;
}

