// RVA 0x4dd1dc  size 333 B  kind function
// class -
// symbol sub_1E5DD0DD1DC  category unclassified
// body is Hex-Rays output, unmodified: 004dd1dc.c
// RVA 0x4DD1DC  EA 0x1E5DD0DD1DC  size 333
// name sub_1E5DD0DD1DC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD0DD1DC(int a1, int a2, __int16 **a3, unsigned __int64 *a4, __int16 a5)
{
  unsigned __int64 result; // rax
  __int16 *v7; // r11
  __int16 *v8; // r10
  __int16 *v9; // rdx
  __int16 v10; // cx
  int v11; // r10d
  int v12; // ecx
  __int64 v13; // rdi
  int v14; // esi
  __int16 v15; // ax
  _UNKNOWN *retaddr; // [rsp+8h] [rbp+0h] BYREF

  result = (unsigned __int64)&retaddr;
  if ( !a5 )
  {
    v7 = *a3;
    if ( *a4 > 1 )
    {
      do
      {
        v8 = v7;
        *v7++ = a1 % 10 + 48;
        a1 /= 10;
        result = *a4 - 1;
        *a4 = result;
      }
      while ( a1 > 0 && result > 1 );
      v9 = *a3;
      *a3 = v7;
      while ( v9 < v8 )
      {
        result = (unsigned __int16)*v9;
        v10 = *v8;
        *v8-- = result;
        *v9++ = v10;
      }
      return result;
    }
    result = 2 * *a4;
    *a3 = (__int16 *)((char *)v7 - result);
LABEL_10:
    *a4 = 0;
    return result;
  }
  if ( a2 >= *a4 )
    goto LABEL_10;
  v11 = a2 - 1;
  v12 = 0;
  if ( a2 )
  {
    v13 = v11;
    do
    {
      v14 = v11;
      if ( a1 )
        v15 = a1 % 10 + 48;
      else
        v15 = a5;
      (*a3)[v13] = v15;
      ++v12;
      --v11;
      --v13;
      a1 /= 10;
    }
    while ( v14 );
  }
  result = 2LL * v12;
  *a3 = (__int16 *)((char *)*a3 + result);
  *a4 -= v12;
  return result;
}

