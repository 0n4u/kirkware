// RVA 0x10cd10  size 61 B  kind function
// class -
// symbol sub_1E5DCD0CD10  category unclassified
// body is Hex-Rays output, unmodified: 0010cd10.c
// RVA 0x10CD10  EA 0x1E5DCD0CD10  size 61
// name sub_1E5DCD0CD10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0CD10(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 978) )
  {
    *(_BYTE *)(a1 + 978) = 0;
    v6 = a1;
    sub_1E5DCD0EF20(a1, a2, &v6);
    v6 = a1;
    return sub_1E5DCD0EF60(v4, v3, &v6);
  }
  return result;
}

