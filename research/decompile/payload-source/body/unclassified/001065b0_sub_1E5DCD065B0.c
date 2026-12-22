// RVA 0x1065b0  size 147 B  kind function
// class -
// symbol sub_1E5DCD065B0  category unclassified
// body is Hex-Rays output, unmodified: 001065b0.c
// RVA 0x1065B0  EA 0x1E5DCD065B0  size 147
// name sub_1E5DCD065B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCD065B0(__int64 **a1, __int64 a2)
{
  __int64 *v2; // rbx
  __int64 *v5; // rdi
  char v6; // cl
  __int64 *v7; // rax
  __int64 *v8; // rax
  bool v9; // zf
  __int64 *result; // rax

  v2 = *a1;
  v5 = (__int64 *)(*a1)[1];
  if ( !*((_BYTE *)v5 + 25) )
  {
    do
    {
      v6 = sub_1E5DD0A6A20(a1, v5 + 4, a2);
      v7 = v5;
      if ( v6 )
        v7 = v2;
      v2 = v7;
      v8 = v5 + 2;
      if ( !v6 )
        v8 = v5;
      v5 = (__int64 *)*v8;
    }
    while ( !*(_BYTE *)(*v8 + 25) );
  }
  if ( *((_BYTE *)v2 + 25) )
    return *a1;
  v9 = (unsigned __int8)sub_1E5DD0A6A20(a1, a2, v2 + 4) == 0;
  result = v2;
  if ( !v9 )
    return *a1;
  return result;
}

