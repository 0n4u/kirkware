// RVA 0x37670  size 179 B  kind function
// class -
// symbol bxz::istreambuf::vfunc8  category unclassified
// body is Hex-Rays output, unmodified: 00037670.c
// RVA 0x37670  EA 0x1E5DCC37670  size 179
// name bxz::istreambuf::vfunc8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall bxz::istreambuf::vfunc8(_QWORD **a1, _BYTE *a2, __int64 a3)
{
  __int64 v3; // rbx
  int **v7; // rsi
  const void *v8; // rdx
  __int64 v9; // rcx
  size_t v10; // rbp
  int v11; // eax

  v3 = a3;
  if ( a3 > 0 )
  {
    v7 = (int **)(a1 + 10);
    do
    {
      v8 = (const void *)*a1[7];
      if ( v8 && (v9 = **v7, (int)v9 > 0) )
      {
        v10 = v3;
        if ( v3 >= v9 )
          v10 = **v7;
        memmove(a2, v8, v10);
        v3 -= v10;
        **v7 -= v10;
        *a1[7] += (int)v10;
      }
      else
      {
        v11 = ((__int64 (__fastcall *)(_QWORD **))(*a1)[7])(a1);
        if ( v11 == -1 )
          return a3 - v3;
        *a2 = v11;
        v7 = (int **)(a1 + 10);
        --v3;
        v10 = 1;
      }
      a2 += v10;
    }
    while ( v3 > 0 );
  }
  return a3 - v3;
}

