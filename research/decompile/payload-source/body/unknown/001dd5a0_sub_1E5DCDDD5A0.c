// RVA 0x1dd5a0  size 61 B  kind function
// class -
// symbol sub_1E5DCDDD5A0  category unknown
// body is Hex-Rays output, unmodified: 001dd5a0.c
// RVA 0x1DD5A0  EA 0x1E5DCDDD5A0  size 61
// name sub_1E5DCDDD5A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDDD5A0(const char *a1, ...)
{
  __int64 result; // rax
  va_list va; // [rsp+38h] [rbp+10h] BYREF

  va_start(va, a1);
  result = qword_1E5DD3EA8C8;
  if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 24496) )
    return sub_1E5DCDDD4D0(qword_1E5DD3EA8C8, (int)a1, (__int64)va);
  return result;
}

