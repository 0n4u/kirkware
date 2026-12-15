// RVA 0x234a80  size 89 B  kind function
// class -
// symbol sub_1E5DCE34A80  category unclassified
// body is Hex-Rays output, unmodified: 00234a80.c
// RVA 0x234A80  EA 0x1E5DCE34A80  size 89
// name sub_1E5DCE34A80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE34A80(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 *v4; // r9
  __int64 *i; // rax
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 + 696;
  v4 = *(__int64 **)(a1 + 704);
  for ( i = *(__int64 **)(a1 + 696); i != v4; *(_BYTE *)(v6 + 17) = 0 )
    v6 = *i++;
  if ( *(_QWORD *)v2 != *(_QWORD *)(v2 + 8) )
    *(_QWORD *)(v2 + 8) = *(_QWORD *)v2;
  v8 = a2;
  result = std::vector_unsigned___int64_::push_back((const void **)v2, &v8);
  *(_BYTE *)(a2 + 17) = 1;
  return result;
}

