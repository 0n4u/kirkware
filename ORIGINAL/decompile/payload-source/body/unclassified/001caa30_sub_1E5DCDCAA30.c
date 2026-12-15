// RVA 0x1caa30  size 33 B  kind function
// class -
// symbol sub_1E5DCDCAA30  category unclassified
// body is Hex-Rays output, unmodified: 001caa30.c
// RVA 0x1CAA30  EA 0x1E5DCDCAA30  size 33
// name sub_1E5DCDCAA30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (__fastcall *__fastcall sub_1E5DCDCAA30(__int64 a1))(_QWORD, __int64)
{
  __int64 (__fastcall *result)(_QWORD, __int64); // rax

  result = *(__int64 (__fastcall **)(_QWORD, __int64))(qword_1E5DD3EA8C8 + 176);
  if ( result )
    return (__int64 (__fastcall *)(_QWORD, __int64))result(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), a1);
  return result;
}

