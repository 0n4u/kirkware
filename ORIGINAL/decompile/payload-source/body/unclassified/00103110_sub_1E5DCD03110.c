// RVA 0x103110  size 158 B  kind function
// class -
// symbol sub_1E5DCD03110  category unclassified
// body is Hex-Rays output, unmodified: 00103110.c
// RVA 0x103110  EA 0x1E5DCD03110  size 158
// name sub_1E5DCD03110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 **__fastcall sub_1E5DCD03110(__int64 **a1, __int64 **a2, __int64 a3)
{
  __int64 *v3; // rbx
  __int64 *v7; // rdi
  char v8; // al
  __int64 *v9; // rcx
  __int64 *v10; // rcx

  v3 = *a1;
  v7 = (__int64 *)(*a1)[1];
  if ( !*((_BYTE *)v7 + 25) )
  {
    do
    {
      v8 = sub_1E5DD0A6A20(a1, v7 + 4, a3);
      v9 = v7;
      if ( v8 )
        v9 = v3;
      v3 = v9;
      v10 = v7 + 2;
      if ( !v8 )
        v10 = v7;
      v7 = (__int64 *)*v10;
    }
    while ( !*(_BYTE *)(*v10 + 25) );
  }
  if ( *((_BYTE *)v3 + 25) || (unsigned __int8)sub_1E5DD0A6A20(a1, a3, v3 + 4) )
    *a2 = *a1;
  else
    *a2 = v3;
  return a2;
}

