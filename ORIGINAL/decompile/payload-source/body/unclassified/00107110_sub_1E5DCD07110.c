// RVA 0x107110  size 81 B  kind function
// class -
// symbol sub_1E5DCD07110  category unclassified
// body is Hex-Rays output, unmodified: 00107110.c
// RVA 0x107110  EA 0x1E5DCD07110  size 81
// name sub_1E5DCD07110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD07110(__int64 *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)(*a1 + 976) = 0;
  result = *a1;
  *(_BYTE *)(*a1 + 977) = 0;
  v3 = *a1;
  if ( *(_BYTE *)(*a1 + 978) )
  {
    *(_BYTE *)(v3 + 978) = 0;
    v6 = v3;
    sub_1E5DCD0EF20(a1, a2, &v6);
    v6 = v3;
    return sub_1E5DCD0EF60(v5, v4, &v6);
  }
  return result;
}

