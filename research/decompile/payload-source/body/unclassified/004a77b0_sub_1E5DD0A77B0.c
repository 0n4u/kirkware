// RVA 0x4a77b0  size 68 B  kind function
// class -
// symbol sub_1E5DD0A77B0  category unclassified
// body is Hex-Rays output, unmodified: 004a77b0.c
// RVA 0x4A77B0  EA 0x1E5DD0A77B0  size 68
// name sub_1E5DD0A77B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A77B0(void **a1)
{
  char *v1; // rbx
  __int64 result; // rax

  v1 = (char *)*a1;
  if ( *a1 )
  {
    sub_1E5DD0A7BE0(v1 + 168);
    sub_1E5DD0A7DD0(v1 + 88);
    sub_1E5DD0A7C40(v1 + 24);
    return operator_delete(v1);
  }
  return result;
}

