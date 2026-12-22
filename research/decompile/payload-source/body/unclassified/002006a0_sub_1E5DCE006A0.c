// RVA 0x2006a0  size 81 B  kind function
// class -
// symbol sub_1E5DCE006A0  category unclassified
// body is Hex-Rays output, unmodified: 002006a0.c
// RVA 0x2006A0  EA 0x1E5DCE006A0  size 81
// name sub_1E5DCE006A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCE006A0(const void *a1, unsigned int a2)
{
  void *result; // rax
  unsigned __int64 v3; // rbx

  result = (void *)qword_1E5DD76B798;
  v3 = a2 + qword_1E5DD76B7A8;
  if ( v3 <= qword_1E5DD76B798 )
  {
    if ( (unsigned __int64)a1 < qword_1E5DD76B790 )
    {
      qword_1E5DD76B7A8 = qword_1E5DD76B798 + 1;
      return (void *)(qword_1E5DD76B798 + 1);
    }
    result = memmove((void *)qword_1E5DD76B7A8, a1, a2);
  }
  qword_1E5DD76B7A8 = v3;
  return result;
}

