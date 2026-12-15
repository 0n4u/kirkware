// RVA 0xdfa60  size 249 B  kind function
// class -
// symbol sub_1E5DCCDFA60  category unclassified
// body is Hex-Rays output, unmodified: 000dfa60.c
// RVA 0xDFA60  EA 0x1E5DCCDFA60  size 249
// name sub_1E5DCCDFA60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCDFA60(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  _QWORD *v5; // rax
  _QWORD *v7; // rbx
  _QWORD *i; // rsi
  _QWORD *v9; // rcx

  v2 = a2[2];
  v3 = a2[1];
  v5 = (_QWORD *)*a2;
  a2[2] = 0;
  a2[1] = 0;
  *a2 = 0;
  *a1 = v5;
  a1[1] = v3;
  a1[2] = v2;
  a1[3] = 0;
  a1[11] = 0;
  v7 = (_QWORD *)*a2;
  if ( *a2 )
  {
    for ( i = (_QWORD *)a2[1]; v7 != i; v7 += 7 )
      (*(void (__fastcall **)(_QWORD *, _QWORD))v7[1])(v7 + 1, 0);
    v9 = (_QWORD *)*a2;
    if ( (unsigned __int64)(8 * ((__int64)(a2[2] - *a2) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v9 - *(v9 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v9 = (_QWORD *)*(v9 - 1);
    }
    operator_delete(v9);
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
  }
  return a1;
}

