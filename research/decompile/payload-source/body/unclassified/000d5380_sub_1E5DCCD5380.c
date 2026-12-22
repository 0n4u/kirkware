// RVA 0xd5380  size 227 B  kind function
// class -
// symbol sub_1E5DCCD5380  category unclassified
// body is Hex-Rays output, unmodified: 000d5380.c
// RVA 0xD5380  EA 0x1E5DCCD5380  size 227
// name sub_1E5DCCD5380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD5380(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 i; // rdi
  _QWORD *v10; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v4 != i; v4 += 416 )
      sub_1E5DCCC1570(v4);
    v10 = (_QWORD *)*a1;
    if ( (unsigned __int64)(32 * ((a1[2] - *a1) >> 5)) >= 0x1000 )
    {
      if ( (unsigned __int64)v10 - *(v10 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v10 = (_QWORD *)*(v10 - 1);
    }
    operator_delete(v10);
  }
  *a1 = a2;
  a1[1] = a2 + 416 * a3;
  result = a2 + 416 * a4;
  a1[2] = result;
  return result;
}

