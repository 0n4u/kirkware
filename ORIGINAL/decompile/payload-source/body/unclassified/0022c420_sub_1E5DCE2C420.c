// RVA 0x22c420  size 182 B  kind function
// class -
// symbol sub_1E5DCE2C420  category unclassified
// body is Hex-Rays output, unmodified: 0022c420.c
// RVA 0x22C420  EA 0x1E5DCE2C420  size 182
// name sub_1E5DCE2C420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE2C420(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *i; // rsi
  _QWORD *v4; // rcx

  v2 = (_QWORD *)*a1;
  if ( *a1 )
  {
    for ( i = (_QWORD *)a1[1]; v2 != i; v2 += 5 )
      sub_1E5DCE28510((LPVOID *)v2, *((_DWORD *)v2 + 8));
    v4 = (_QWORD *)*a1;
    if ( (unsigned __int64)(8 * ((__int64)(a1[2] - *a1) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v4 - *(v4 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v4 = (_QWORD *)*(v4 - 1);
    }
    operator_delete(v4);
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
}

