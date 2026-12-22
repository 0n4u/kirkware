// RVA 0x501bb0  size 210 B  kind function
// class -
// symbol sub_1E5DD101BB0  category unclassified
// body is Hex-Rays output, unmodified: 00501bb0.c
// RVA 0x501BB0  EA 0x1E5DD101BB0  size 210
// name sub_1E5DD101BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD101BB0(__int64 *a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 result; // rax
  _BYTE v8[64]; // [rsp+20h] [rbp-58h] BYREF

  if ( !a1 )
    return 4294946560LL;
  v4 = *a1;
  if ( !*a1 )
    return 4294946560LL;
  v5 = a1[2];
  if ( !v5 )
    return 4294946560LL;
  v6 = v5 + *(unsigned __int8 *)(v4 + 5);
  result = sub_1E5DD1019E0(a1, (__int64)v8);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DD1021D0(a1);
    if ( !(_DWORD)result )
    {
      result = sub_1E5DD1022E0(a1, v6, *(unsigned __int8 *)(*a1 + 5));
      if ( !(_DWORD)result )
      {
        result = sub_1E5DD1022E0(a1, v8, *(unsigned __int8 *)(*a1 + 4));
        if ( !(_DWORD)result )
          return sub_1E5DD1019E0(a1, a2);
      }
    }
  }
  return result;
}

