// RVA 0x37c740  size 30 B  kind function
// class -
// symbol sub_1E5DCF7C740  category unclassified
// body is Hex-Rays output, unmodified: 0037c740.c
// RVA 0x37C740  EA 0x1E5DCF7C740  size 30
// name sub_1E5DCF7C740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7C740(__int64 a1)
{
  _QWORD *v1; // rax
  bool v2; // zf
  __int64 result; // rax

  v1 = (_QWORD *)sub_1E5DCF7DD30(a1);
  v2 = *v1 == 0;
  result = *v1 + 8LL;
  if ( v2 )
    return 0;
  return result;
}

