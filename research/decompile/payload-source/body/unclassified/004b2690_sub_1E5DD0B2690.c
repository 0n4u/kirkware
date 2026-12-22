// RVA 0x4b2690  size 46 B  kind function
// class -
// symbol sub_1E5DD0B2690  category unclassified
// body is Hex-Rays output, unmodified: 004b2690.c
// RVA 0x4B2690  EA 0x1E5DD0B2690  size 46
// name sub_1E5DD0B2690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B2690(_QWORD *a1)
{
  void *v1; // rbx
  __int64 result; // rax

  v1 = (void *)*a1;
  if ( *a1 )
  {
    sub_1E5DD0B8F50(*a1);
    return operator_delete(v1);
  }
  return result;
}

