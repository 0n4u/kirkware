// RVA 0x243e90  size 85 B  kind function
// class -
// symbol sub_1E5DCE43E90  category unclassified
// body is Hex-Rays output, unmodified: 00243e90.c
// RVA 0x243E90  EA 0x1E5DCE43E90  size 85
// name sub_1E5DCE43E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCE43E90()
{
  void *v0; // rbx
  __int64 v1; // rdi
  __int64 result; // rax

  v0 = qword_1E5DD76B9B0;
  v1 = qword_1E5DD76B7C0;
  if ( (LPVOID)qword_1E5DD76B7C0 != qword_1E5DD76B9B0 )
    qword_1E5DD76B7C0 = (__int64)qword_1E5DD76B9B0;
  if ( qword_1E5DD76B9B0 )
  {
    sub_1E5DCE31E80((__int64)qword_1E5DD76B9B0);
    result = operator_delete(v0);
  }
  if ( (void *)v1 != v0 )
    qword_1E5DD76B7C0 = v1;
  return result;
}

