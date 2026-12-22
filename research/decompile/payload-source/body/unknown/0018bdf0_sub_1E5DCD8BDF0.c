// RVA 0x18bdf0  size 223 B  kind function
// class -
// symbol sub_1E5DCD8BDF0  category unknown
// body is Hex-Rays output, unmodified: 0018bdf0.c
// RVA 0x18BDF0  EA 0x1E5DCD8BDF0  size 223
// name sub_1E5DCD8BDF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD8BDF0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rbx
  __int64 *i; // rdi
  __int64 *v10; // rcx

  v4 = *(__int64 **)a1;
  if ( *(_QWORD *)a1 )
  {
    for ( i = *(__int64 **)(a1 + 8); v4 != i; v4 += 3 )
      sub_1E5DCC2A450(v4);
    v10 = *(__int64 **)a1;
    if ( (unsigned __int64)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v10 - *(v10 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v10 = (__int64 *)*(v10 - 1);
    }
    operator_delete(v10);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 24 * a3;
  *(_QWORD *)(a1 + 16) = a2 + 24 * a4;
  return 3 * a4;
}

