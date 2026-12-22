// RVA 0x414c90  size 74 B  kind function
// class -
// symbol sub_1E5DD014C90  category unclassified
// body is Hex-Rays output, unmodified: 00414c90.c
// RVA 0x414C90  EA 0x1E5DD014C90  size 74
// name sub_1E5DD014C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD014C90(__int64 a1)
{
  int v1; // eax
  __int64 result; // rax
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = -1;
  v1 = sub_1E5DD014D30(a1, &v3);
  if ( v1 )
  {
    if ( v1 == 1 )
      return v3;
    else
      return -1;
  }
  else
  {
    result = v3;
    if ( v3 == -1 )
      return 0;
  }
  return result;
}

