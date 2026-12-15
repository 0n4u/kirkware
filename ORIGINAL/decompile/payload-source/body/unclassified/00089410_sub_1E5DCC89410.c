// RVA 0x89410  size 95 B  kind function
// class -
// symbol sub_1E5DCC89410  category unclassified
// body is Hex-Rays output, unmodified: 00089410.c
// RVA 0x89410  EA 0x1E5DCC89410  size 95
// name sub_1E5DCC89410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC89410(__int64 **a1)
{
  __int64 *v1; // rdi
  __int64 i; // rbx
  _QWORD *v3; // rax
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    for ( i = *v1; i; result = (**v4)(v4, 1) )
    {
      v3 = (_QWORD *)(i + 16);
      v4 = (__int64 (__fastcall ***)(_QWORD, __int64))i;
      i = *(_QWORD *)(i + 16);
      *v3 = 0;
    }
    *v1 = 0;
  }
  return result;
}

