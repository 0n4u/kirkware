// RVA 0x36210  EA 0x1E5DCC36210  size 156
// name sub_1E5DCC36210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 **__fastcall sub_1E5DCC36210(__int64 **a1, __int64 **a2, _QWORD *a3, __int64 a4)
{
  __int64 *v4; // rsi
  __int64 *v7; // rbx
  __int64 *v8; // rdi
  char v9; // al
  __int64 *v10; // rcx
  __int64 *v11; // rcx
  bool v12; // al
  bool v13; // zf
  __int64 **result; // rax

  v4 = *a1;
  v7 = *a1;
  v8 = (__int64 *)(*a1)[1];
  if ( !*((_BYTE *)v8 + 25) )
  {
    do
    {
      v9 = sub_1E5DCC2E140(v8 + 4, a3, (__int64)a3, a4);
      v10 = v8;
      if ( v9 < 0 )
        v10 = v7;
      v7 = v10;
      v11 = v8 + 2;
      if ( v9 >= 0 )
        v11 = v8;
      v8 = (__int64 *)*v11;
    }
    while ( !*(_BYTE *)(*v11 + 25) );
  }
  v12 = !*((_BYTE *)v7 + 25) && sub_1E5DCC2E140(a3, v7 + 4, (__int64)a3, a4) >= 0;
  v13 = !v12;
  result = a2;
  if ( v13 )
    v7 = v4;
  *a2 = v7;
  return result;
}

