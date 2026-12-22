// RVA 0x22c4e0  size 237 B  kind function
// class -
// symbol sub_1E5DCE2C4E0  category unclassified
// body is Hex-Rays output, unmodified: 0022c4e0.c
// RVA 0x22C4E0  EA 0x1E5DCE2C4E0  size 237
// name sub_1E5DCE2C4E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE2C4E0(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // rbx
  _QWORD *i; // rdi
  _QWORD *v10; // rcx

  v8 = (_QWORD *)*a1;
  if ( *a1 )
  {
    for ( i = (_QWORD *)a1[1]; v8 != i; v8 += 5 )
      sub_1E5DCE28510((LPVOID *)v8, *((_DWORD *)v8 + 8));
    v10 = (_QWORD *)*a1;
    if ( (unsigned __int64)(8 * ((__int64)(a1[2] - *a1) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v10 - *(v10 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v10 = (_QWORD *)*(v10 - 1);
    }
    operator_delete(v10);
  }
  *a1 = a2;
  a1[1] = a2 + 40 * a3;
  a1[2] = a2 + 40 * a4;
  return 5 * a4;
}

