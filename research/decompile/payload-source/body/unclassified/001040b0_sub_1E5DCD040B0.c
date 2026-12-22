// RVA 0x1040b0  size 178 B  kind function
// class -
// symbol sub_1E5DCD040B0  category unclassified
// body is Hex-Rays output, unmodified: 001040b0.c
// RVA 0x1040B0  EA 0x1E5DCD040B0  size 178
// name sub_1E5DCD040B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD040B0(_QWORD *a1)
{
  _QWORD *v1; // rbx
  _QWORD *i; // rsi
  _QWORD *v4; // rcx

  v1 = (_QWORD *)*a1;
  if ( *a1 )
  {
    for ( i = (_QWORD *)a1[1]; v1 != i; v1 += 7 )
      (*(void (__fastcall **)(_QWORD *, _QWORD))v1[1])(v1 + 1, 0);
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

