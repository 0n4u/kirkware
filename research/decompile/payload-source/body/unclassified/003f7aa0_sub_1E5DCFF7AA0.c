// RVA 0x3f7aa0  size 61 B  kind function
// class -
// symbol sub_1E5DCFF7AA0  category unclassified
// body is Hex-Rays output, unmodified: 003f7aa0.c
// RVA 0x3F7AA0  EA 0x1E5DCFF7AA0  size 61
// name sub_1E5DCFF7AA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCFF7AA0()
{
  __int64 result; // rax
  __int64 v1; // rbx

  result = off_1E5DD2F6DB8(1);
  v1 = result;
  if ( result )
  {
    sub_1E5DCFFDC70(result + 8, 0);
    *(_DWORD *)(v1 + 40) = 8;
    return v1;
  }
  return result;
}

