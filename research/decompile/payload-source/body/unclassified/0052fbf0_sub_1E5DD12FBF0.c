// RVA 0x52fbf0  size 50 B  kind function
// class -
// symbol sub_1E5DD12FBF0  category unclassified
// body is Hex-Rays output, unmodified: 0052fbf0.c
// RVA 0x52FBF0  EA 0x1E5DD12FBF0  size 50
// name sub_1E5DD12FBF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12FBF0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v3; // ebx
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  result = sub_1E5DD12FC30(a1, a2, &v4);
  v3 = result;
  if ( v4 )
  {
    sub_1E5DD0CBCA8(v4);
    return v3;
  }
  return result;
}

