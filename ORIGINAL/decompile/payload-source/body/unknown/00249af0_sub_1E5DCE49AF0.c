// RVA 0x249af0  size 360 B  kind function
// class -
// symbol sub_1E5DCE49AF0  category unknown
// body is Hex-Rays output, unmodified: 00249af0.c
// RVA 0x249AF0  EA 0x1E5DCE49AF0  size 360
// name sub_1E5DCE49AF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCE49AF0(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rbx
  __int64 i; // rbp
  _QWORD *v6; // rcx
  __int64 v7; // rbx
  __int64 j; // rbp
  _QWORD *v9; // rcx
  int v11; // [rsp+80h] [rbp+18h] BYREF

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v11 = 0;
  sub_1E5DCE67420(a1 + 3, &v11);
  if ( a1 != a2 )
  {
    v4 = *a1;
    if ( *a1 )
    {
      for ( i = a1[1]; v4 != i; v4 += 32 )
        std::string::_Tidy_deallocate(v4);
      v6 = (_QWORD *)*a1;
      if ( ((a1[2] - *a1) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
      {
        if ( (unsigned __int64)v6 - *(v6 - 1) - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
        v6 = (_QWORD *)*(v6 - 1);
      }
      operator_delete(v6);
      *a1 = 0;
      a1[1] = 0;
      a1[2] = 0;
    }
    *a1 = *a2;
    a1[1] = a2[1];
    a1[2] = a2[2];
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
  }
  v7 = *a2;
  if ( *a2 )
  {
    for ( j = a2[1]; v7 != j; v7 += 32 )
      std::string::_Tidy_deallocate(v7);
    v9 = (_QWORD *)*a2;
    if ( ((a2[2] - *a2) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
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

