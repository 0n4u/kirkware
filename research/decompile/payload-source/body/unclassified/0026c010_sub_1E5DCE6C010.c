// RVA 0x26c010  size 46 B  kind function
// class -
// symbol sub_1E5DCE6C010  category unclassified
// body is Hex-Rays output, unmodified: 0026c010.c
// RVA 0x26C010  EA 0x1E5DCE6C010  size 46
// name sub_1E5DCE6C010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6C010(__int64 *a1)
{
  void *v1; // rbx
  __int64 result; // rax

  v1 = (void *)*a1;
  if ( *a1 )
  {
    sub_1E5DCE6AA70(*a1);
    return operator_delete(v1);
  }
  return result;
}

