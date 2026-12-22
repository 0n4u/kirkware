// RVA 0x501c90  size 87 B  kind function
// class -
// symbol sub_1E5DD101C90  category unclassified
// body is Hex-Rays output, unmodified: 00501c90.c
// RVA 0x501C90  EA 0x1E5DD101C90  size 87
// name sub_1E5DD101C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD101C90(_QWORD *a1)
{
  __int64 v2; // rdi
  __int64 result; // rax

  if ( !a1 )
    return 4294946560LL;
  if ( !*a1 )
    return 4294946560LL;
  v2 = a1[2];
  if ( !v2 )
    return 4294946560LL;
  result = sub_1E5DD1021D0(a1);
  if ( !(_DWORD)result )
    return sub_1E5DD1022E0(a1, v2, *(unsigned __int8 *)(*a1 + 5LL));
  return result;
}

