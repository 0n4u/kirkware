// RVA 0x498610  size 101 B  kind function
// class -
// symbol sub_1E5DD098610  category unclassified
// body is Hex-Rays output, unmodified: 00498610.c
// RVA 0x498610  EA 0x1E5DD098610  size 101
// name sub_1E5DD098610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD098610(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v4)(_QWORD, __int64); // rax
  __int64 result; // rax

  v4 = (__int64 (__fastcall *)(_QWORD, __int64))a1[3];
  if ( !v4 )
    return 11;
  result = v4(*a1, a4);
  if ( !(_DWORD)result )
    return sub_1E5DD087BC0((__int64)(a1 + 20), a2, (_QWORD *)(a4 + 16));
  return result;
}

