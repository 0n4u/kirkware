// RVA 0x10e030  size 230 B  kind function
// class -
// symbol sub_1E5DCD0E030  category unclassified
// body is Hex-Rays output, unmodified: 0010e030.c
// RVA 0x10E030  EA 0x1E5DCD0E030  size 230
// name sub_1E5DCD0E030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0E030(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rbx
  _QWORD *i; // rsi
  _QWORD *v10; // rcx
  __int64 result; // rax

  v4 = (_QWORD *)*a1;
  if ( *a1 )
  {
    for ( i = (_QWORD *)a1[1]; v4 != i; v4 += 7 )
      (*(void (__fastcall **)(_QWORD *, _QWORD))v4[1])(v4 + 1, 0);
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
  a1[1] = a2 + 56 * a3;
  result = a2 + 56 * a4;
  a1[2] = result;
  return result;
}

