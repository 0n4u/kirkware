// RVA 0x4874b0  size 107 B  kind function
// class -
// symbol sub_1E5DD0874B0  category unclassified
// body is Hex-Rays output, unmodified: 004874b0.c
// RVA 0x4874B0  EA 0x1E5DD0874B0  size 107
// name sub_1E5DD0874B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD0874B0(size_t a1, _QWORD *a2)
{
  size_t v2; // rdi
  void *result; // rax
  void *v4; // rbx

  v2 = 1;
  if ( a1 )
    v2 = a1;
  if ( !a2 || !*a2 )
    return (void *)sub_1E5DD0C5850(1);
  result = (void *)((__int64 (__fastcall *)(_QWORD, __int64, size_t))*a2)(a2[2], 1, v2);
  v4 = result;
  if ( result )
  {
    memset(result, 0, v2);
    return v4;
  }
  return result;
}

