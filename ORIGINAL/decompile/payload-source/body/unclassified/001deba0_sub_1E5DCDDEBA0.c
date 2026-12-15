// RVA 0x1deba0  size 51 B  kind function
// class -
// symbol sub_1E5DCDDEBA0  category unclassified
// body is Hex-Rays output, unmodified: 001deba0.c
// RVA 0x1DEBA0  EA 0x1E5DCDDEBA0  size 51
// name sub_1E5DCDDEBA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDEBA0(__int64 a1)
{
  __int64 result; // rax
  void *v3; // rcx
  void *v4; // rcx

  result = sub_1E5DCDDEAD0(a1);
  v3 = *(void **)(a1 + 24);
  if ( v3 )
    result = sub_1E5DCDCA910(v3);
  v4 = *(void **)(a1 + 8);
  if ( v4 )
    return sub_1E5DCDCA910(v4);
  return result;
}

