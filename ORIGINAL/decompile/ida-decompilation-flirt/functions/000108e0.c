// RVA 0x108E0  EA 0x1E5DCC108E0  size 107
// name sub_1E5DCC108E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC108E0(size_t a1)
{
  _QWORD *result; // rax
  void *v2; // rax
  void *v3; // rcx

  if ( !a1 )
    return nullptr;
  if ( a1 < 0x1000 )
    return operator new(a1);
  if ( a1 + 39 < a1 )
    __scrt_throw_std_bad_alloc();
  v2 = operator new(a1 + 39);
  v3 = v2;
  if ( !v2 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  result = (_QWORD *)(((unsigned __int64)v2 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(result - 1) = v3;
  return result;
}

