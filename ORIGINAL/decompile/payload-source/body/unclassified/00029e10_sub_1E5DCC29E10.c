// RVA 0x29e10  size 31 B  kind function
// class -
// symbol sub_1E5DCC29E10  category unclassified
// body is Hex-Rays output, unmodified: 00029e10.c
// RVA 0x29E10  EA 0x1E5DCC29E10  size 31
// name sub_1E5DCC29E10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC29E10(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = a1[2] - 1LL;
  a1[2] = v1;
  if ( a1[3] <= 0xFu )
  {
    *((_BYTE *)a1 + v1) = 0;
  }
  else
  {
    result = *a1;
    *(_BYTE *)(*a1 + v1) = 0;
  }
  return result;
}

