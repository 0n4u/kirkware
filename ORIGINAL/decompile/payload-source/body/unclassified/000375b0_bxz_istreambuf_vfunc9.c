// RVA 0x375b0  size 181 B  kind function
// class -
// symbol bxz::istreambuf::vfunc9  category unclassified
// body is Hex-Rays output, unmodified: 000375b0.c
// RVA 0x375B0  EA 0x1E5DCC375B0  size 181
// name bxz::istreambuf::vfunc9
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall bxz::istreambuf::vfunc9(_QWORD **a1, unsigned __int8 *a2, __int64 a3)
{
  __int64 v3; // rbx
  int **v7; // rsi
  void *v8; // rcx
  __int64 v9; // rdx
  size_t v10; // rbp

  v3 = a3;
  if ( a3 > 0 )
  {
    v7 = (int **)(a1 + 11);
    do
    {
      v8 = (void *)*a1[8];
      if ( v8 && (v9 = **v7, (int)v9 > 0) )
      {
        v10 = v3;
        if ( v3 >= v9 )
          v10 = **v7;
        memmove(v8, a2, v10);
        v3 -= v10;
        **v7 -= v10;
        *a1[8] += (int)v10;
      }
      else
      {
        if ( ((unsigned int (__fastcall *)(_QWORD **, _QWORD))(*a1)[3])(a1, *a2) == -1 )
          return a3 - v3;
        --v3;
        v7 = (int **)(a1 + 11);
        v10 = 1;
      }
      a2 += v10;
    }
    while ( v3 > 0 );
  }
  return a3 - v3;
}

