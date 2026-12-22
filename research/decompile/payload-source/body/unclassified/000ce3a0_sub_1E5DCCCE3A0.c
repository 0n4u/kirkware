// RVA 0xce3a0  size 51 B  kind function
// class -
// symbol sub_1E5DCCCE3A0  category unclassified
// body is Hex-Rays output, unmodified: 000ce3a0.c
// RVA 0xCE3A0  EA 0x1E5DCCCE3A0  size 51
// name sub_1E5DCCCE3A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCE3A0(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 == *(_QWORD *)(a1 + 16) )
    return sub_1E5DCCD3140(a1, v4, a2);
  result = sub_1E5DCCD4E20(a1, v4, a2);
  *(_QWORD *)(a1 + 8) += 272LL;
  return result;
}

