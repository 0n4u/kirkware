// RVA 0x18bae0  size 92 B  kind function
// class -
// symbol sub_1E5DCD8BAE0  category unknown
// body is Hex-Rays output, unmodified: 0018bae0.c
// RVA 0x18BAE0  EA 0x1E5DCD8BAE0  size 92
// name sub_1E5DCD8BAE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD8BAE0(__int64 *a1, __int64 *a2, _QWORD *a3)
{
  _QWORD *result; // rax
  char *v5; // r10
  __int64 *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rdx

  result = a3;
  if ( a1 != a2 )
  {
    v5 = (char *)((char *)a3 - (char *)a1);
    v6 = a1 + 1;
    do
    {
      v7 = *(v6 - 1);
      v8 = v6[1];
      v9 = *v6;
      v6[1] = 0;
      *v6 = 0;
      *(v6 - 1) = 0;
      *result = v7;
      result += 3;
      *(__int64 *)((char *)v6 + (_QWORD)v5) = v9;
      *(__int64 *)((char *)v6 + (_QWORD)v5 + 8) = v8;
      v6 += 3;
    }
    while ( v6 - 1 != a2 );
  }
  return result;
}

