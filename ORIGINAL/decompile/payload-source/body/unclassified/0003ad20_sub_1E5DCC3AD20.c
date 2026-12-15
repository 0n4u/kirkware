// RVA 0x3ad20  size 36 B  kind function
// class -
// symbol sub_1E5DCC3AD20  category unclassified
// body is Hex-Rays output, unmodified: 0003ad20.c
// RVA 0x3AD20  EA 0x1E5DCC3AD20  size 36
// name sub_1E5DCC3AD20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC3AD20(__int64 **a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = **a1;
  v2 = *(__int64 *)((char *)*a1 + *(int *)(result + 4) + 72);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}

