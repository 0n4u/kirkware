// RVA 0x4a6dc0  size 60 B  kind function
// class -
// symbol std::ctype_unsigned_char_::vfunc4  category unclassified
// body is Hex-Rays output, unmodified: 004a6dc0.c
// RVA 0x4A6DC0  EA 0x1E5DD0A6DC0  size 60
// name std::ctype_unsigned_char_::vfunc4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall std::ctype_unsigned_char_::vfunc4(_QWORD *a1, unsigned __int16 a2, unsigned __int8 a3)
{
  return (a2
        & *(_WORD *)(a1[3] + 2LL
                           * (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*a1 + 112LL))(a1, a3, 0))) != 0;
}

