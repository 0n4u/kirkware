// RVA 0x4b26c0  size 83 B  kind function
// class -
// symbol sub_1E5DD0B26C0  category unclassified
// body is Hex-Rays output, unmodified: 004b26c0.c
// RVA 0x4B26C0  EA 0x1E5DD0B26C0  size 83
// name sub_1E5DD0B26C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B26C0(_QWORD *a1)
{
  void *v1; // rbx
  __int64 result; // rax
  void *v4; // rbx

  v1 = (void *)a1[1];
  if ( v1 )
  {
    sub_1E5DD0B8F60(a1[1]);
    result = operator_delete(v1);
  }
  v4 = (void *)*a1;
  if ( *a1 )
  {
    sub_1E5DD0B8F50(*a1);
    return operator_delete(v4);
  }
  return result;
}

