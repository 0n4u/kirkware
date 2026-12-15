// RVA 0x487eb0  size 16 B  kind function
// class -
// symbol sub_1E5DD087EB0  category unclassified
// body is Hex-Rays output, unmodified: 00487eb0.c
// RVA 0x487EB0  EA 0x1E5DD087EB0  size 16
// name sub_1E5DD087EB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (__fastcall *__fastcall sub_1E5DD087EB0(_QWORD *a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = (__int64 (__fastcall *)(_QWORD))a1[6];
  if ( result )
    return (__int64 (__fastcall *)(_QWORD))result(*a1);
  return result;
}

