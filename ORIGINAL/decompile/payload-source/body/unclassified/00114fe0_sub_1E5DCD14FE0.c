// RVA 0x114fe0  size 178 B  kind function
// class -
// symbol sub_1E5DCD14FE0  category unclassified
// body is Hex-Rays output, unmodified: 00114fe0.c
// RVA 0x114FE0  EA 0x1E5DCD14FE0  size 178
// name sub_1E5DCD14FE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD14FE0(__int64 *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 i; // rdi
  _QWORD *v5; // rcx

  v2 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v2 != i; v2 += 96 )
      sub_1E5DCCDFD10(v2, a2);
    v5 = (_QWORD *)*a1;
    if ( (unsigned __int64)(32 * ((a1[2] - *a1) >> 5)) >= 0x1000 )
    {
      if ( (unsigned __int64)v5 - *(v5 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v5 = (_QWORD *)*(v5 - 1);
    }
    operator_delete(v5);
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
}

