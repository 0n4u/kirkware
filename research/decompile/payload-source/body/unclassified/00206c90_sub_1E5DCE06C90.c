// RVA 0x206c90  size 85 B  kind function
// class -
// symbol sub_1E5DCE06C90  category unclassified
// body is Hex-Rays output, unmodified: 00206c90.c
// RVA 0x206C90  EA 0x1E5DCE06C90  size 85
// name sub_1E5DCE06C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCE06C90(int a1)
{
  _DWORD *result; // rax
  __int64 v2; // r8
  _DWORD *v3; // r8

  result = nullptr;
  v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 24400);
  if ( v2 )
    result = (_DWORD *)(v2 + 4);
  if ( !result )
    return nullptr;
  while ( *result != a1 )
  {
    v3 = (_DWORD *)((char *)result + (int)*(result - 1));
    result = nullptr;
    if ( v3 != (_DWORD *)(*(int *)(qword_1E5DD3EA8C8 + 24392) + *(_QWORD *)(qword_1E5DD3EA8C8 + 24400) + 4LL) )
      result = v3;
    if ( !result )
      return nullptr;
  }
  return result;
}

