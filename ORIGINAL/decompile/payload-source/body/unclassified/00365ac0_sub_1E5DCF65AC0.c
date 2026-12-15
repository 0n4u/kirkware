// RVA 0x365ac0  size 186 B  kind function
// class -
// symbol sub_1E5DCF65AC0  category unclassified
// body is Hex-Rays output, unmodified: 00365ac0.c
// RVA 0x365AC0  EA 0x1E5DCF65AC0  size 186
// name sub_1E5DCF65AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF65AC0(__int64 *a1, __int64 a2, __int64 a3, char *a4)
{
  __int64 v4; // rax
  __int64 v6; // rdi
  char v9; // bp
  __int64 v10; // rbp

  v4 = (unsigned __int8)a4[4];
  v6 = a3;
  if ( v4 != 1 )
  {
    if ( a3 )
    {
      v10 = (__int64)&a4[v4];
      do
      {
        sub_1E5DCF63E60(a2, (__int64)a4, v10);
        --v6;
      }
      while ( v6 );
      *a1 = a2;
      return a1;
    }
LABEL_11:
    *a1 = a2;
    return a1;
  }
  v9 = *a4;
  if ( !a3 )
    goto LABEL_11;
  do
  {
    if ( (unsigned __int64)(*(_QWORD *)(a2 + 8) + 1LL) > *(_QWORD *)(a2 + 16) )
      (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
    *(_BYTE *)(*(_QWORD *)a2 + (*(_QWORD *)(a2 + 8))++) = v9;
    --v6;
  }
  while ( v6 );
  *a1 = a2;
  return a1;
}

