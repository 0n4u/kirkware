// RVA 0x36210  size 156 B  kind function
// class -
// symbol sub_1E5DCC36210  category unknown
// body is Hex-Rays output, unmodified: 00036210.c
// RVA 0x36210  EA 0x1E5DCC36210  size 156
// name sub_1E5DCC36210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 **__fastcall sub_1E5DCC36210(__int64 **a1, __int64 **a2, _QWORD *a3)
{
  __int64 *v3; // rsi
  __int64 *v6; // rbx
  __int64 *v7; // rdi
  char v8; // al
  __int64 *v9; // rcx
  __int64 *v10; // rcx
  bool v11; // al
  bool v12; // zf
  __int64 **result; // rax

  v3 = *a1;
  v6 = *a1;
  v7 = (__int64 *)(*a1)[1];
  if ( !*((_BYTE *)v7 + 25) )
  {
    do
    {
      v8 = sub_1E5DCC2E140(v7 + 4, a3);
      v9 = v7;
      if ( v8 < 0 )
        v9 = v6;
      v6 = v9;
      v10 = v7 + 2;
      if ( v8 >= 0 )
        v10 = v7;
      v7 = (__int64 *)*v10;
    }
    while ( !*(_BYTE *)(*v10 + 25) );
  }
  v11 = !*((_BYTE *)v6 + 25) && sub_1E5DCC2E140(a3, v6 + 4) >= 0;
  v12 = !v11;
  result = a2;
  if ( v12 )
    v6 = v3;
  *a2 = v6;
  return result;
}

