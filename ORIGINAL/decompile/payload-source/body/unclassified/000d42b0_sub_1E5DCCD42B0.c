// RVA 0xd42b0  size 57 B  kind function
// class -
// symbol sub_1E5DCCD42B0  category unclassified
// body is Hex-Rays output, unmodified: 000d42b0.c
// RVA 0xD42B0  EA 0x1E5DCCD42B0  size 57
// name sub_1E5DCCD42B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD42B0(__int64 *a1)
{
  LPVOID *v1; // rbx
  __int64 result; // rax

  v1 = (LPVOID *)a1[1];
  if ( v1 )
  {
    sub_1E5DCC630E0(a1[1], *a1, *((_QWORD *)*v1 + 1));
    return operator_delete(*v1);
  }
  return result;
}

