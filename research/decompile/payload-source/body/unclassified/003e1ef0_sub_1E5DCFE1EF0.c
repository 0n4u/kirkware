// RVA 0x3e1ef0  size 110 B  kind function
// class -
// symbol sub_1E5DCFE1EF0  category unclassified
// body is Hex-Rays output, unmodified: 003e1ef0.c
// RVA 0x3E1EF0  EA 0x1E5DCFE1EF0  size 110
// name sub_1E5DCFE1EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCFE1EF0(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  _QWORD *v5; // r8
  __int64 v6; // rax
  __int64 i; // rcx

  result = (_QWORD *)off_1E5DD2F6D98(16);
  v5 = result;
  if ( result )
  {
    result[1] = 0;
    *result = a2;
    if ( a1 )
    {
      v6 = *(_QWORD *)(a1 + 8);
      for ( i = a1; v6; v6 = *(_QWORD *)(v6 + 8) )
        i = v6;
      *(_QWORD *)(i + 8) = v5;
      return (_QWORD *)a1;
    }
  }
  return result;
}

