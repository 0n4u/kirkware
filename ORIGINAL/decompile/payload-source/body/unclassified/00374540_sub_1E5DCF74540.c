// RVA 0x374540  size 67 B  kind function
// class -
// symbol sub_1E5DCF74540  category unclassified
// body is Hex-Rays output, unmodified: 00374540.c
// RVA 0x374540  EA 0x1E5DCF74540  size 67
// name sub_1E5DCF74540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCF74540(__int64 a1)
{
  void *result; // rax
  _UNKNOWN **i; // rbx

  result = &unk_1E5DD194768;
  for ( i = &off_1E5DD192630; result; ++i )
  {
    sub_1E5DCF74EE0(a1, result);
    result = i[1];
  }
  return result;
}

