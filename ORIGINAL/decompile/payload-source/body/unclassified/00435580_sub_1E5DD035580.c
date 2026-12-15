// RVA 0x435580  size 104 B  kind function
// class -
// symbol sub_1E5DD035580  category unclassified
// body is Hex-Rays output, unmodified: 00435580.c
// RVA 0x435580  EA 0x1E5DD035580  size 104
// name sub_1E5DD035580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD035580(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  void *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = nullptr;
  v2 = sub_1E5DCFE72E0(&v4, a1, (__int64)&off_1E5DD1BC410, 1);
  if ( v2 || (result = sub_1E5DCFE7240(a1, (__int64)v4), (v2 = result) != 0) )
  {
    if ( v4 )
      sub_1E5DCFE73F0(a1, v4);
    return v2;
  }
  return result;
}

